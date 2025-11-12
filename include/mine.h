#include <stm32f031x6.h>
void putImageTest(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image);
void putImageX2test(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image);
void putImageX2(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, int hOrientation, int vOrientation);
void putImageScaled(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image, uint8_t scale);