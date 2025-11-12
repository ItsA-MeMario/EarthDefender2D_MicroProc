#include "display.h"
#include "additional.h"

void credits()
{
    printText("LEFT to exit", 20, 140, RGBToWord(0xf,0xf,0x0), 0);
    printText("DESIGN LEAD:", 5, 10, RGBToWord(0xff,0xff,0xff), 0);
    printText("MR. MARIO", 5, 20, RGBToWord(0xff,0xff,0xff), 0);
    printText("ART LEAD:", 5, 35, RGBToWord(0xff,0xff,0xff), 0);
    printText("MR. MARIO", 5, 45, RGBToWord(0xff,0xff,0xff), 0);
    printText("MUSIC LEAD:", 5, 60, RGBToWord(0xff,0xff,0xff), 0);
    printText("MR. MARIO", 5, 70, RGBToWord(0xff,0xff,0xff), 0);
    printText("PROGRAMMING LEAD:", 5, 85, RGBToWord(0xff,0xff,0xff), 0);
    printText("MR. MARIO", 5, 95, RGBToWord(0xff,0xff,0xff), 0);
    printText("EVERYTHING ELSE:", 5, 110, RGBToWord(0xff,0xff,0xff), 0);
    printText("MR. MARIO", 5, 120, RGBToWord(0xff,0xff,0xff), 0);    
}

void opening(int openingSpeed) //, int *earthX,int *earthY, int *earthOldx, int *earthOldy,int *earthYlingth)
{
    printText("THE ALIENS....", 5, 5, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    printText("THEY ARE COMING", 5, 15, RGBToWord(0xff,0xff,0xff), 0);
    printText("TO KILL US ALL!!", 5, 25, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    printText("YOU ARE OUR ONLY", 5, 35, RGBToWord(0xff,0xff,0xff), 0);
    printText("HOPE...", 5, 45, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    printText("RIP AND", 5+(7*8), 45, RGBToWord(0xff,0xff,0xff), 0);
    printText("TEAR...", 5, 55, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    printText("AS THE ", 5+(7*8), 55, RGBToWord(0xff,0xff,0xff), 0);
    printText("ONLY THING THEY", 5, 65, RGBToWord(0xff,0xff,0xff), 0);
    printText("FEAR...", 5, 75, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    printText("IS...", 5+(7*8), 75, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    printTextX2("YOU", 45, 85, RGBToWord(0xff,0x08,0x00), 0);
    delay(15 * openingSpeed);
    printTextX2("DEFENDER", 15, 103, RGBToWord(0xff,0x08,0x00), 0);
    printTextX2("OF", 53, 121, RGBToWord(0xff,0x77,0x00), 0);
    printTextX2("E", 32, 139, RGBToWord(0x00,0xE8,0x08), 0);
    printTextX2("A", 32+14, 139, RGBToWord(0x00,0x5D,0xE8), 0);
    printTextX2("R", 32+28, 139, RGBToWord(0x00,0x59,0xB8), 0);
    printTextX2("T", 32+42, 139, RGBToWord(0x9E,0x4F,0x09), 0);
    printTextX2("H", 32+56, 139, RGBToWord(0x82,0x9B,0xff), 0);
    delay(30 * openingSpeed);
    clear();
}