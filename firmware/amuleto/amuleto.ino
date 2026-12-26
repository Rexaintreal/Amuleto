// Draft version of the firmware not tested yet so might have some errors T_T

#include <WiFi.h>
#include <WebServer.h>
#include <LittleFS.h>
#include <SPI.h>
#include <Adafruit_ST7789.h>
#include <JPEGDEC.h>
#include "page.h"

Adafruit_ST7789 tft(&SPI, -1, 3, 10);
JPEGDEC jpeg;
WebServer server(80);
File f;
uint8_t buf[30000];
bool uploadMode, ok;
int frame = 0, ms = 100;

int draw(JPEGDRAW *d) {
  tft.drawRGBBitmap(d->x, d->y, d->pPixels, d->iWidth, d->iHeight);
  return 1;
}

void text(const char *s) {
  tft.fillScreen(ST77XX_BLACK);
  tft.setCursor(10, 110);
  tft.setTextSize(2);
  tft.print(s);
}

void receive() {
  HTTPUpload &u = server.upload();
  if (u.status == UPLOAD_FILE_START) {
    f = LittleFS.open("/" + u.filename, "w");
    ok = f;
  } else if (u.status == UPLOAD_FILE_WRITE) {
    if (f.write(u.buf, u.currentSize) != u.currentSize) ok = false;
  } else if (u.status == UPLOAD_FILE_END) {
    f.close();
  }
}

void setup() {
  pinMode(1, INPUT_PULLUP);
  SPI.begin(4, -1, 6, -1);
  tft.init(240, 240, SPI_MODE3);
  LittleFS.begin(true);

  File s = LittleFS.open("/ms", "r");
  if (s) ms = s.parseInt();

  uploadMode = digitalRead(1) == LOW;
  if (uploadMode) {
    WiFi.softAP("Amuleto", "amuleto123");
    server.on("/", []() { server.send(200, "text/html", PAGE); });

    server.on("/clear", HTTP_POST, []() {
      LittleFS.format();
      File s = LittleFS.open("/ms", "w");
      s.print(server.arg("ms"));
      s.close();
      server.send(200);
    });

    server.on("/upload", HTTP_POST, []() { server.send(ok ? 200 : 500); }, receive);

    server.begin();
    text("192.168.4.1");
  } else if (!LittleFS.exists("/0.jpg")) {
    text("No pictures");
  }
}

void loop() {
  if (uploadMode) {
    server.handleClient();
    return;
  }
  File p = LittleFS.open("/" + String(frame) + ".jpg", "r");
  if (!p) {
    frame = 0;
    delay(10);
    return;
  }
  int len = p.read(buf, sizeof(buf));
  p.close();
  if (jpeg.openRAM(buf, len, draw)) {
    jpeg.decode(0, 0, 0);
    jpeg.close();
  }
  frame++;
  delay(ms);
}