#ifndef display_h
#define display_h

#include <stm32f031x6.h>

void display_begin(void);
void delay(uint32_t dly);
void fillRectangle(uint16_t x,uint16_t y,uint16_t width, uint16_t height, uint16_t colour);
void putPixel(uint16_t x, uint16_t y, uint16_t colour);
void putImage(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, int hOrientation,int vOrientation);
void drawLine(uint16_t x0, uint16_t y0, uint16_t x1, uint16_t y1, uint16_t Colour);
void drawRectangle(uint16_t x, uint16_t y, uint16_t w, uint16_t h, uint16_t Colour);
void drawCircle(uint16_t x0, uint16_t y0, uint16_t radius, uint16_t Colour);
void fillCircle(uint16_t x0, uint16_t y0, uint16_t radius, uint16_t Colour);
void printTextNoBG(const char *Text,uint16_t x, uint16_t y, uint16_t ForeColour);
void printText(const char *Text,uint16_t x, uint16_t y, uint16_t ForeColour, uint16_t BackColour);
void printTextX2(const char *Text, uint16_t x, uint16_t y, uint16_t ForeColour, uint16_t BackColour);
void printNumber(uint16_t Number, uint16_t x, uint16_t y, uint16_t ForeColour, uint16_t BackColour);
void printNumberX2(uint16_t Number, uint16_t x, uint16_t y, uint16_t ForeColour, uint16_t BackColour);
uint16_t RGBToWord(uint16_t R, uint16_t G, uint16_t B);

void putImageScaled(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, uint16_t scale);
void putEnemyImage(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, uint16_t index);
/*
void putImageScaled2(int16_t x, int16_t y, uint16_t w, uint16_t h, const uint16_t *Image, uint8_t scale);
void putImageX2test(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, int hOrientation, int vOrientation);
void putImageTest(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image);
*/
#endif