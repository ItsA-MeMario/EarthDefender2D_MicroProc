/*#include <stm32f031x6.h>
#include "font5x7.h"
#include "mine.h"


void putImageTest(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image)
{
    uint16_t Colour;
	uint32_t offset = 0;

    uint32_t inframeX = x_start * (-1);
    uint32_t inframeY = y_start * (-1);
    width = width + x_start;
    height = height + y_start;
    // Use the starting coordinates and dimensions to set the display aperture (window)
    openAperture(x_start, y_start, x_start + width - 1, y_start + height - 1);
    DCHigh(); // Assume this sets a Data/Command line high

    // Standard drawing loop (equivalent to hOrientation=0, vOrientation=0)
    for (uint16_t y = 0; y < height; y++)
    {
        offset = y * width;
        if(y_start < 0)
        {
            for (uint16_t x = 0; x < width; x++)
            {
                Colour = Image[offset + x];
                //transferSPI16(Colour); // Assume this transfers the 16-bit color data
            }
        }
        else
        {
            if(x_start < 0)
            {

            }
            else
            {
                for (uint16_t x = 0; x < width; x++)
                {
                    Colour = Image[offset + x];
                    transferSPI16(Colour); // Assume this transfers the 16-bit color data
                }
            }
        }
    }
}

void putImageX2test(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image)
{
    uint16_t Colour;
    uint32_t inframeX = x_start * (-1);
    uint32_t inframeY = y_start * (-1);
    width = width + x_start;
    height = height + y_start;
    // Adjust aperture to double width and height
    openAperture(0, 0, x_start + (width * 2) - 1, y_start + (height * 2) - 1);
    DCHigh();

    // Standard drawing loop (equivalent to hOrientation=0, vOrientation=0)
    for (uint16_t row = 0; row < height; row++)
    {
        for (uint16_t repeatY = 0; repeatY < 2; repeatY++) // Vertical scaling (draw each row twice)
        {
            for (uint16_t col = 0; col < width; col++)
            {
                // Calculate the index for the non-flipped image
                uint16_t pixelIndex = row * width + col; 
                Colour = Image[pixelIndex];

                for (uint16_t repeatX = 0; repeatX < 2; repeatX++) // Horizontal scaling (draw each pixel twice)
                {
                    transferSPI16(Colour);
                }
            }
        }
    }
}




void putImageX2(uint16_t x, uint16_t y, uint16_t width, uint16_t height, const uint16_t *Image, int hOrientation, int vOrientation)
{
    uint16_t Colour;
    uint32_t offset = 0;
    // Adjust aperture to double width and height
    openAperture(x, y, x + (width * 2) - 1, y + (height * 2) - 1);
    DCHigh();

    for (uint16_t row = 0; row < height; row++)
    {
        for (uint16_t repeatY = 0; repeatY < 2; repeatY++) // Vertical scaling
        {
            for (uint16_t col = 0; col < width; col++)
            {
                for (uint16_t repeatX = 0; repeatX < 2; repeatX++) // Horizontal scaling
                {
                    uint16_t pixelIndex;

                    if (hOrientation == 0)
                    {
                        if (vOrientation == 0)
                            pixelIndex = row * width + col;
                        else
                            pixelIndex = (height - row - 1) * width + col;
                    }
                    else
                    {
                        if (vOrientation == 0)
                            pixelIndex = row * width + (width - col - 1);
                        else
                            pixelIndex = (height - row - 1) * width + (width - col - 1);
                    }

                    Colour = Image[pixelIndex];
                    transferSPI16(Colour);
                }
            }
        }
    }
}

void putImageScaled(uint16_t x_start, uint16_t y_start, uint16_t width, uint16_t height, const uint16_t *Image, uint8_t scale)
{
    // The destination width/height are now scaled
    uint16_t destWidth = width * scale;
    uint16_t destHeight = height * scale;

    // Open the drawing window on the display hardware
    openAperture(x_start, y_start, x_start + destWidth - 1, y_start + destHeight - 1);
    DCHigh();

    // These variables will track the coordinates within the original, small image
    uint16_t srcX, srcY; 
    uint32_t offset;
    uint16_t Colour;

    // We loop over the destination coordinates (the large area)
    for (uint16_t dy = 0; dy < destHeight; dy++) // dy is destination y
    {
        // Calculate the source Y coordinate by dividing the destination Y by the scale factor
        // (Integer division ensures we repeat source rows 'scale' times)
        srcY = dy / scale; 
        
        offset = srcY * width; // Calculate the starting offset for the source row

        for (uint16_t dx = 0; dx < destWidth; dx++) // dx is destination x
        {
            // Calculate the source X coordinate by dividing the destination X by the scale factor
            // (Integer division ensures we repeat source pixels 'scale' times horizontally)
            srcX = dx / scale;

            // Get the color from the original image at the calculated source coordinates
            Colour = Image[offset + srcX];
            
            // Transfer the color to the display buffer (drawing a big pixel)
            transferSPI16(Colour);
        }
    }
}
*/