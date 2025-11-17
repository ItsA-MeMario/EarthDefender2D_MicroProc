#include "display.h"
#include "startingTheGame.h"
#include "variables.h"

//This function handels the main menu of the game
void startMenu()
{
    //This if statement prevents the system from loading the main screen over and over
    if(shouldRender)
    {
        putImageScaled(15,-40,earthXSize,earthYSize,earthPointer,earthScale);
        drawRectangle(9, 29, 109, 35, 0x9E4F09);
        fillRectangle(10, 30, 108, 34, 0x3a0070);
        printTextX2("DEFENDER", 15, 48, RGBToWord(0xff,0x08,0x00), 0x3a0070);
        printTextX2("E", 32, 32, RGBToWord(0x00,0xE8,0x08), 0x3a0070);
        printTextX2("A", 32+14, 32, RGBToWord(0x00,0x5D,0xE8), 0x3a0070);
        printTextX2("R", 32+28, 32, RGBToWord(0x00,0x59,0xB8), 0x3a0070);
        printTextX2("T", 32+42, 32, RGBToWord(0x9E,0x4F,0x09), 0x3a0070);
        printTextX2("H", 32+56, 32, RGBToWord(0x82,0x9B,0xff), 0x3a0070);
    }
    
    if ( (GPIOA->IDR & (1 << 11)) == 0) // down pressed
    {
        if(menuOption <= 3)
        {
            menuOption++;
            shouldRender = 1;
        }
        else
        {
            menuOption = 1;
            shouldRender = 1;
        }
        delay(menuPause);
    }
    if ( (GPIOA->IDR & (1 << 8)) == 0) // up pressed
    {			
        if(menuOption >= 2)
        {
            menuOption--;
            shouldRender = 1;
        }
        else
        {
            menuOption = 4;
            shouldRender = 1;
        }
        delay(menuPause);
    }
    
    switch (menuOption)
    {
    case 0:

        if(shouldRender)
        {
            printText("RIGHT to enter", 5, 90, RGBToWord(0xff,0xff,0xff), 0);
            printText("LEFT to exit", 5, 100, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Continue ", 10, 120, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Level up ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Credits  ", 10, 140, RGBToWord(0xff,0xff,0xff), 0);
            printText(" New Game ", 10, 150, RGBToWord(0xff,0xff,0xff), 0);
            shouldRender = 0;
        }
        break;
    case 1:
        if(shouldRender)
        {
            printText("RIGHT to enter", 5, 90, RGBToWord(0xff,0xff,0xff), 0);
            printText("LEFT to exit", 5, 100, RGBToWord(0xff,0xff,0xff), 0);
            printText(">Continue<", 10, 120, RGBToWord(0xff,0xff,0), 0);
            printText(" Level up ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Credits  ", 10, 140, RGBToWord(0xff,0xff,0xff), 0);
            printText(" New Game ", 10, 150, RGBToWord(0xff,0xff,0xff), 0);
            shouldRender = 0;
        }
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            setNewMusic = 1;		
            game = 1;  
            shouldRender = 1;  
            clear();
            delay(800);
            
        }
        break;
    case 2:
        if(shouldRender)
        {
            printText("RIGHT to enter", 5, 90, RGBToWord(0xff,0xff,0xff), 0);
            printText("LEFT to exit", 5, 100, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Continue ", 10, 120, RGBToWord(0xff,0xff,0xff), 0);
            printText(">Level up<", 10, 130, RGBToWord(0xff,0xff,0), 0);
            printText(" Credits  ", 10, 140, RGBToWord(0xff,0xff,0xff), 0);
            printText(" New Game ", 10, 150, RGBToWord(0xff,0xff,0xff), 0);
            shouldRender = 0;
        }
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {					
            game = 2;    
            shouldRender = 1; 
            clear();
            delay(800);
        }
        break;
    case 3:
        if(shouldRender)
        {
            printText("RIGHT to enter", 5, 90, RGBToWord(0xff,0xff,0xff), 0);
            printText("LEFT to exit", 5, 100, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Continue ", 10, 120, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Level up ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
            printText(">Credits< ", 10, 140, RGBToWord(0xff,0xff,0), 0);
            printText(" New Game ", 10, 150, RGBToWord(0xff,0xff,0xff), 0);
            shouldRender = 0;
        }
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {					
            game = 3;  
            shouldRender = 1; 
            clear();
            delay(800);  
        }

        break;  

    case 4:
        if(shouldRender)
        {
            printText("RIGHT to enter", 5, 90, RGBToWord(0xff,0xff,0xff), 0);
            printText("LEFT to exit", 5, 100, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Continue ", 10, 120, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Level up ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
            printText(" Credits  ", 10, 140, RGBToWord(0xff,0xff,0xff), 0);
            printText(">New Game<", 10, 150, RGBToWord(0xff,0xff,0), 0);
            shouldRender = 0;
        }
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {		
            setNewMusic = 1;			
            game = 4;  
            shouldRender = 1; 
            clear();
            delay(800);  
        }

        break;  
    
    default:
        break;
    }
}

void gameNotCreated()
{
    if(shouldRender)
    {
        printText("YOU DO NOT HAVE A", 5, 35, RGBToWord(0xff,0xff,0xff), 0);
        printText("A SAVE FILE, GO", 5, 45, RGBToWord(0xff,0xff,0xff), 0);
        printText("BACK TO THE START", 5, 55, RGBToWord(0xff,0xff,0xff), 0);
        printText("MENU AND CHOOSE:", 5, 65, RGBToWord(0xff,0xff,0xff), 0);
        printText("NEW GAME", 5, 75, RGBToWord(0xff,0xff,0xff), 0);
        shouldRender = 0;
        
    }
    if ((GPIOB->IDR & (1 << 5))==0) // left pressed
    {	
        game = 0;  
        shouldRender = 1;
        clear();
        delay(100); 
    }
}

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

void opening()
{
    if(exitOpening()) return;
    printText("HOLD RIGHT TO", 18, 15, RGBToWord(0xff,0xff,0xff), 0);
    printText("SKIP THE OPENING", 7, 25, RGBToWord(0xff,0xff,0xff), 0);
    delay(30 * openingSpeed);

    if(exitOpening()) return;
    printText("  PRESS DOWN", 14, 40, RGBToWord(0xff,0xff,0xff), 0);
    printText(" INGAME TO GO TO", 5, 50, RGBToWord(0xff,0xff,0xff), 0);
    printText("THE MAIN MENU", 18, 60, RGBToWord(0xff,0xff,0xff), 0);
    delay(10 * openingSpeed);
    int loading = 0;
    for(i = 0; i < 5; i++)
    {
        if(exitOpening()) return;
        printText(".", 22 + loading, 70, RGBToWord(0xff,0xff,0xff), 0);
        loading+=20;
        delay(10 * openingSpeed);
    }
    clear();
    
    printTextX2("I HOPE YOU", 3, 85, RGBToWord(0xff,0xff,0xff), 0);
    printTextX2("ENJOY", 35, 105, RGBToWord(0xff,0xff,0xff), 0);
    printTextX2("MY GAME", 22, 125, RGBToWord(0xff,0xff,0xff), 0);
    for(i = 0; i < 4; i++)
    {
        if(exitOpening()) return;
        delay(10 * openingSpeed);
    }
    clear();
    if(exitOpening()) return;
    printText("THE ALIENS....", 5, 5, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    if(exitOpening()) return;
    printText("THEY ARE COMING", 5, 15, RGBToWord(0xff,0xff,0xff), 0);
    printText("TO KILL US ALL!!", 5, 25, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    if(exitOpening()) return;
    printText("YOU ARE OUR ONLY", 5, 35, RGBToWord(0xff,0xff,0xff), 0);
    printText("HOPE...", 5, 45, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    if(exitOpening()) return;
    printText("RIP AND", 5+(7*8), 45, RGBToWord(0xff,0xff,0xff), 0);
    printText("TEAR...", 5, 55, RGBToWord(0xff,0xff,0xff), 0);
    delay(20 * openingSpeed);
    if(exitOpening()) return;
    printText("AS THE ", 5+(7*8), 55, RGBToWord(0xff,0xff,0xff), 0);
    printText("ONLY THING THEY", 5, 65, RGBToWord(0xff,0xff,0xff), 0);
    printText("FEAR...", 5, 75, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    if(exitOpening()) return;
    printText("IS...", 5+(7*8), 75, RGBToWord(0xff,0xff,0xff), 0);
    delay(15 * openingSpeed);
    if(exitOpening()) return;
    printTextX2("YOU", 45, 85, RGBToWord(0xff,0x08,0x00), 0);
    delay(15 * openingSpeed);
    if(exitOpening()) return;
    printTextX2("DEFENDER", 15, 103, RGBToWord(0xff,0x08,0x00), 0);
    printTextX2("OF", 53, 121, RGBToWord(0xff,0x77,0x00), 0);
    printTextX2("E", 32, 139, RGBToWord(0x00,0xE8,0x08), 0);
    printTextX2("A", 32+14, 139, RGBToWord(0x00,0x5D,0xE8), 0);
    printTextX2("R", 32+28, 139, RGBToWord(0x00,0x59,0xB8), 0);
    printTextX2("T", 32+42, 139, RGBToWord(0x9E,0x4F,0x09), 0);
    printTextX2("H", 32+56, 139, RGBToWord(0x82,0x9B,0xff), 0);
    delay(30 * openingSpeed);
    if(exitOpening()) return;
    clear();
}

void resetGameNewGame()
{
    //Allow game to start
    game = 1;
    gameCreated = 1;

    //Enemies speed
    enemySLowdown = 3;

    //Stats and buy price
    nukesAvailable = 0;
    nukePrice = 10000;
    speed = 1;
    fireRate = 1;
    bulletPower = 1;
    money = 0;
    maxShipHP = 100;
    currentShipHP = maxShipHP;
    earthHP = 100;

    gameCreated = 1;
    
    buyPrice[0] = 1000;
    buyPrice[1] = 10000;
    buyPrice[2] = 1000;
    buyPrice[3] = 1000;

    //Ship starting postion
    x = 33;
    y = 114;

    //Earth Starting location for animation
    earthX = 15;
    earthY = -40;

    //Enemy location reset
    for (i = 0; i < numberOfEnemies; i++)
    {
        enemyX[i] = originalEnemyX[i];
        enemyY[i] = originalEnemyY[i];
    }

    for(i = 0; i < numberOfEnemies; i++)
    {
        oldEnemyX[i] = enemyX[i];
        oldEnemyY[i] = enemyY[i];
    }


    bulletSpawnSpeed = bulletStartingPosition;
    //Setting up the bullets
    for(i = 0; i < maxBullets; i++)
    {
        bulletX[i] = x + 17;
        bulletY[i] = bulletSpawnSpeed;
        bulletSpawnSpeed += (30 - (fireRate*2));
    }
    for(i = 0; i < maxBullets; i++)
    {
        oldBulletX[i] = bulletY[i];
        oldBulletY[i] = bulletY[i];
    }

    enemySpawnSpeed = 30;
    currentEnemyStartingPositions = enemyStartingPositions;
    //17 lowest for for X, making the explostion not clip through the screen
    for(i = 0; i < numberOfEnemies; i++)
    {
        enemyX[i] = ((randomBetween(17, 99)+randomBetween(17, 99))/2);
        enemyY[i] = currentEnemyStartingPositions;
        currentEnemyStartingPositions -= enemySpawnSpeed;
    }
    for(i = 0; i < numberOfEnemies; i++)
    {
        oldEnemyX[i] = enemyX[i];
        oldEnemyY[i] = enemyY[i];
    }
    enemiesLevelingUpSpeed = 10;

    //Enemy starting HP
    for(i = 0; i < numberOfEnemies; i++)
    {
        originalEnemyHP[i] = 1;
    }
    for(i = 0; i < numberOfEnemies; i++)
    {
        currentEnemyHP[i] = 1;
    }

    //Starting Enemy Colour currentEnemyStartingPositions
    for(i = 0; i < numberOfEnemies; i++)
    {
        currentEnemyColour[i] = 0;
    }
    //Keeping the enemies location information
    for(i = 0; i < numberOfEnemies; i++)
    {
        originalEnemyX[i] = enemyX[i];
        originalEnemyY[i] = enemyY[i];
    }
}

void resetGameGameOver()
{
    eneymiesKilled = 0;
    eneymiesUpgradeHP = 0;

    //Ship starting postion
    x = 33;
    y = 114;

    //Earth Starting location for animation
    earthX = 15;
    earthY = -40;

    bulletSpawnSpeed = bulletStartingPosition;
    //Setting up the bullets
    for(i = 0; i < maxBullets; i++)
    {
        bulletX[i] = x + 17;
        bulletY[i] = bulletSpawnSpeed;
        bulletSpawnSpeed += (30 - (fireRate*2));
    }
    for(i = 0; i < maxBullets; i++)
    {
        oldBulletX[i] = bulletY[i];
        oldBulletY[i] = bulletY[i];
    }

    enemySpawnSpeed = 30;
    currentEnemyStartingPositions = enemyStartingPositions;
    //17 lowest for for X, making the explostion not clip through the screen
    for(i = 0; i < numberOfEnemies; i++)
    {
        enemyX[i] = ((randomBetween(17, 99)+randomBetween(17, 99))/2);
        enemyY[i] = currentEnemyStartingPositions;
        currentEnemyStartingPositions -= enemySpawnSpeed;
    }
    for(i = 0; i < numberOfEnemies; i++)
    {
        oldEnemyX[i] = enemyX[i];
        oldEnemyY[i] = enemyY[i];
    }
    enemiesLevelingUpSpeed = 10;

    //Enemy starting HP
    for(i = 0; i < numberOfEnemies; i++)
    {
        originalEnemyHP[i] = 1;
    }
    for(i = 0; i < numberOfEnemies; i++)
    {
        currentEnemyHP[i] = 1;
    }

    //Starting Enemy Colour currentEnemyStartingPositions
    for(i = 0; i < numberOfEnemies; i++)
    {
        currentEnemyColour[i] = 0;
    }
    //Keeping the enemies location information
    for(i = 0; i < numberOfEnemies; i++)
    {
        originalEnemyX[i] = enemyX[i];
        originalEnemyY[i] = enemyY[i];
    }

    //Refill HPs
    currentShipHP = maxShipHP;
    earthHP = 100;
}

// Earth animation
void animation()
{
    temp_y = earthY;
    do
    {
        if(exitOpening()) return;
        earthY = earthY + 6;
        fillRectangle(earthOldx,earthOldy,earthXSize*earthScale,earthYSize*earthScale,0);
        earthOldx = earthX;
        earthOldy = earthY;
        putImageScaled(earthX, earthY,earthXSize,earthYSize,earthPointer,3);
        delay(80);
    }while(earthY > 160);

    earthYlingth = 3;
    while(earthY < 150)
    {
        if(exitOpening()) return;
        earthY = earthY + 6;
        if(earthY >= 63)
        {
            fillRectangle(earthOldx,earthOldy,earthXSize*earthScale,((earthXSize*earthScale)-earthYlingth),0);
            earthOldx = earthX;
            earthOldy = earthY;
            putImageScaled(earthX,earthY,earthXSize,(earthYSize - (earthYlingth/earthScale)-1),earthPointer,earthScale);
            earthYlingth+= 6;
            delay(60);
        }
        else
        {
            fillRectangle(earthOldx,earthOldy,earthXSize*earthScale,((earthXSize*earthScale)-earthYlingth),0);
            earthOldx = earthX;
            earthOldy = earthY;
            putImageScaled(earthX, earthY,earthXSize,earthYSize,earthPointer,earthScale);
            delay(60);
        }
    }
    putImageScaled(earthX,150,earthXSize,3,earthPointer,earthScale);
}

int exitOpening()
{
    if ((GPIOB->IDR & (1 << 4))==0) // Right pressed
    {	
        //game = 1;  
        shouldRender = 1;
        clear();
        delay(100); 
        return 1;
    }
    else
    {
        return 0;
    }
}