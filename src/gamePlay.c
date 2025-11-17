#include "display.h"
#include "gamePlay.h"
#include "variables.h"
#include "sound.h"


void cycleSprites(int recycle, short thisIsEnemy)
{
    int lowestY;
    int highestY;
    if(thisIsEnemy == 1)
    {
        lowestY = enemyY[0];
        for (int j = 1; j < numberOfEnemies; j++) {
            if (enemyY[j] < lowestY) lowestY = enemyY[j];
        }
        enemyY[recycle] = lowestY - 30;
        enemyX[recycle] = ((randomBetween(17, 99)+randomBetween(17, 99))/2);

        // assign HP and colour only at spawn
        if(eneymiesUpgradeHP >= enemiesLevelingUpSpeed-1) {
            originalEnemyHP[recycle]++;
            if(eneymiesUpgradeHP >= enemiesLevelingUpSpeed*2)
            {
                eneymiesUpgradeHP = 0;
            }
        }
        currentEnemyHP[recycle] = originalEnemyHP[recycle];
        
        // pick colour based on HP
        if(currentEnemyHP[recycle] == 1) currentEnemyColour[recycle] = 0;
        else if(currentEnemyHP[recycle] == 2) currentEnemyColour[recycle] = 2;
        else if(currentEnemyHP[recycle] == 3) currentEnemyColour[recycle] = 4;
        else if(currentEnemyHP[recycle] == 4) currentEnemyColour[recycle] = 6;
        else 
        {
            enemySpawnSpeed-=2;
            //Enemy starting HP
            for(i = 0; i < numberOfEnemies; i++)
            {
                originalEnemyHP[i] = 0;
            }
            for(i = 0; i < numberOfEnemies; i++)
            {
                currentEnemyHP[i] = 0;
            }
        }
    }
    else if (thisIsEnemy == 0)
    {
        //bulletX[recycle] = x + 17;

        highestY = bulletY[0];
        for (int j = 1; j < maxBullets; j++) {
            if (bulletY[j] > highestY) highestY = bulletY[j];
        }
        bulletY[recycle] = highestY + (30 - (fireRate*2));
    }
}


void drawBullets()
{
    for(i = 0; i < maxBullets; i++)
    {
        if(bulletY[i] < bulletStartingPosition && bulletY[i] > 30)
        {
            fillRectangle(oldBulletX[i],oldBulletY[i],5,8,0);
            putImage(bulletX[i],bulletY[i],5,6,bulletPointer,0,0);
        }
        else if (bulletY[i] <= 30)
        {
            fillRectangle(oldBulletX[i],oldBulletY[i],5,8,0);
            cycleSprites(i, 0);
            shouldRender = 1;
        }
        oldBulletX[i] = bulletX[i];
        oldBulletY[i] = bulletY[i];
        bulletY[i]-= 3;
    }
}


/*void drawEnemies()
{
    for(i = 0; i < numberOfEnemies; i++)
    {
        //printNumber(randomBetween(10, 20), 80, 25, 0xffff, 0);
        if(alternate == 1 && enemyY[i] < enemyXearthContact)
        {
            if(enemyY[i] > 25)
            {
                fillRectangle(oldEnemyX[i],oldEnemyY[i],10,15,0);
                putImage(enemyX[i],enemyY[i],10,15,EnemiesPointer[currentEnemyColour[i]],0,0);
            }
            oldEnemyX[i] = enemyX[i];
            oldEnemyY[i] = enemyY[i];
            enemyY[i]+= 3;
            delay(10);
        }
        else if(alternate == 0 && enemyY[i] < enemyXearthContact)
        {
            if(enemyY[i] > 25)
            {
                fillRectangle(oldEnemyX[i],oldEnemyY[i],10,15,0);
                putImage(enemyX[i],enemyY[i],10,15,EnemiesPointer[currentEnemyColour[i]+1],0,0);
            }
            oldEnemyX[i] = enemyX[i];
            oldEnemyY[i] = enemyY[i];
            enemyY[i]+= 3;
            delay(10);
        }
    }
   
    if(alternate == 1) 
    {
        alternate = 0;
    }
    else 
    {
        alternate = 1;
    }
}*/

void explostionSound()
{
    playNote(988);
    delay(10);
    playNote(0);
    delay(10);
    playNote(784);
    delay(10);
    playNote(0);
    delay(10);
    playNote(659);
    delay(10);
    playNote(0);
    delay(10);
    playNote(262);
    delay(10);
    playNote(0);
    delay(10);
}

void drawEnemies()
{
    for(i = 0; i < numberOfEnemies; i++)
    {
        //printNumber(randomBetween(10, 20), 80, 25, 0xffff, 0);
        if(alternate == 1 && enemyY[i] < enemyXearthContact)
        {
            if(enemyY[i] > 25)
            {
                fillRectangle(oldEnemyX[i],oldEnemyY[i],10,15,0);
                putEnemyImage(enemyX[i],enemyY[i],10,15,EnemiesPointer[0],currentEnemyColour[i]);
            }
            oldEnemyX[i] = enemyX[i];
            oldEnemyY[i] = enemyY[i];
            enemyY[i]+= 3;
            delay(10);
        }
        else if(alternate == 0 && enemyY[i] < enemyXearthContact)
        {
            if(enemyY[i] > 25)
            {
                fillRectangle(oldEnemyX[i],oldEnemyY[i],10,15,0);
                putEnemyImage(enemyX[i],enemyY[i],10,15,EnemiesPointer[1],currentEnemyColour[i]);
            }
            oldEnemyX[i] = enemyX[i];
            oldEnemyY[i] = enemyY[i];
            enemyY[i]+= 3;
            delay(10);
        }
    }
   
    if(alternate == 1) 
    {
        alternate = 0;
    }
    else 
    {
        alternate = 1;
    }
}

void gamePlay()
{
    if(shouldRender)
    {
        putImageScaled(earthX,151,earthXSize,3,earthPointer,earthScale);
        drawLine(0, 15, 128, 15, 0x829Bff);
        putImage(x,y,40,32,SpaceShipPointer,0,0);

        sprintf(inGameMoneyString+1, "%d", money);
        sprintf(inGameShipHP+2, "%d", currentShipHP);
        sprintf(inGameEnemiesKilled, "%d", eneymiesKilled);
        sprintf(inGameNumberOfNukes, "%d", nukesAvailable);
        sprintf(inEarthHP, "%d", earthHP);

        printText(inGameMoneyString, 0, 2, RGBToWord(0xff,0xff,0xff), 0);
        printText(inGameEnemiesKilled, 66, 2, RGBToWord(0xff,0xff,0xff), 0);
        printText("      ", 87, 2, RGBToWord(0xff,0xff,0xff), 0);
        printText(inGameShipHP, 87, 2, RGBToWord(0xff,0xff,0xff), 0);

        drawRectangle(1, 149, 36, 10, 0xffff);
        fillRectangle(2, 150, 35, 9, 0);
        printText("HP", 3, 151, RGBToWord(0xff,0xff,0xff), 0);
        printText(inEarthHP, 17, 151, RGBToWord(0xff,0xff,0xff), 0);

        putImage(93,149,12,12,nukePointer,0,0);
        printText(inGameNumberOfNukes, 107, 152, RGBToWord(0xff,0xff,0xff), 0);


        shouldRender = 0;

    }

    drawEnemies();
    drawBullets();

    hmoved = 0;
    hinverted = 0;
    if ((GPIOB->IDR & (1 << 4))==0) // right pressed
    {					
        if (x < 84)
        {
            x = x + speed;
            hmoved = 1;
            hinverted=1;
        }
        if (x >= 84)
        {
            x = 84;
        }
        for(i = 0; i < maxBullets; i++)
        {
            if(bulletY[i] >= bulletStartingPosition)
            {
                bulletX[i] = x + 17;	
            }
        }							
    }
    if ((GPIOB->IDR & (1 << 5))==0) // left pressed
    {			
        
        if (x > speed+1)
        {
            x = x - speed;
            hmoved = 1;
            hinverted=0;
        }	
        if (x <= speed+1)
        {
            x = 1;
        }
        for(i = 0; i < maxBullets; i++)
        {
            if(bulletY[i] >= bulletStartingPosition)
            {
                bulletX[i] = x + 17;	
            }
        }	
    }
    if ( (GPIOA->IDR & (1 << 8)) == 0) // up pressed
    {			
        if(nukesAvailable > 0)
        {
            nukeEveryThing();
            nukesAvailable--;
            shouldRender = 1;
            delay(500);
        }
    }
    if ( (GPIOA->IDR & (1 << 0)) == 0 && money > nukePrice) // Extra button
    {
        money-= nukePrice;
        nukesAvailable++;
        shouldRender = 1;
        delay(500);
    }
    if (hmoved)
    {
        // only redraw if there has been some movement (reduces flicker)
        fillRectangle(oldx-1,oldy,41,32,0);
        oldx = x;
        oldy = y;
        putImage(x,y,33,32,SpaceShipSteeringPointer,hinverted,0);
        reseted = 0;
        
        // Now check for an overlap by checking to see if ANY of the 4 corners of deco are within the target area
    }
    else
    {
        // only redraw if there has been some movement (reduces flicker)
        if (reseted == 0)
        {
            fillRectangle(oldx-1,oldy,41,32,0);
            oldx = x;
            oldy = y;
            putImage(x,y,40,32,SpaceShipPointer,0,0);
            reseted = 1;

        }
    }

    isShipHit();
    isEarthHit();
    isGameOver();
    isBulletHit();


    //Go back to earth, AKA to main menu
    if ( (GPIOA->IDR & (1 << 11)) == 0) // down pressed
    {
        setNewMusic = 1;
        game = 0;
        shouldRender = 1;
        clear();
    }
}


void nukeEveryThing()
{
    {
    for (i = 0; i < numberOfEnemies; i++)
    {
        if (
            isInside(0, 25, 127, 160, enemyX[i], enemyY[i]) ||
            isInside(0, 25, 127, 160, enemyX[i] + 10, enemyY[i]) ||
            isInside(0, 25, 127, 160, enemyX[i], enemyY[i] + 15) ||
            isInside(0, 25, 127, 160, enemyX[i] + 10, enemyY[i] + 15)
        )
        {
            // explosion graphics
            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);

            //If the ship HP gets below 40%, play the bigger explostion
            if(((float)currentShipHP/(float)maxShipHP) < 0.4)
            {
                putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
                delay(explostionsSpeed);
                putImageX2(enemyX[i]+5-24, enemyY[i]+7-22, 24, 22, explostionBigPointer, 0, 0);
                delay(explostionsSpeed);
                fillRectangle(enemyX[i]+5-24,enemyY[i]+7-22,48,44,0);
                putImage(x,y,40,32,SpaceShipPointer,0,0);
            }

            putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,29,0);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,26,0);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-6,enemyY[i]+7-6,13,13,0);
            shouldRender = 1;

            currentEnemyHP[i] -= 10;

            //Kill the enemy, get reward, and "respawn" it at the que
            if(currentEnemyHP[i] <= 0)
            {
                money+= 250 * originalEnemyHP[i];
                eneymiesKilled++;
                eneymiesUpgradeHP++;

                //when collision happens, reset postion of the sprite to the end of the que, 0 for bullet, 1 for enemy
                cycleSprites(i, 1);
            }
        }
    }
}
}

void isBulletHit()
{
    for (int i = 0; i < maxBullets; i++)          // loop over bullets
    {
        for (int j = 0; j < numberOfEnemies; j++) // loop over enemies
        {
            if (
                isInside(enemyX[j], enemyY[j], 10, 15, bulletX[i], bulletY[i]) ||
                isInside(enemyX[j], enemyY[j], 10, 15, bulletX[i] + 5, bulletY[i]) ||
                isInside(enemyX[j], enemyY[j], 10, 15, bulletX[i], bulletY[i] + 6) ||
                isInside(enemyX[j], enemyY[j], 10, 15, bulletX[i] + 5, bulletY[i] + 6)
            )
            {
                // explosion graphics
                putImage(enemyX[j]+5-6, enemyY[j]+7-6, 13, 13, explostionSmallPointer, 0, 0);
                delay(explostionsSpeed);
                putImage(enemyX[j]+5-12, enemyY[j]+7-11, 24, 22, explostionBigPointer, 0, 0);
                delay(explostionsSpeed);

                putImageX2(enemyX[j]+5-12, enemyY[j]+5-12, 13, 13, explostionSmallPointer, 0, 0);
                delay(explostionsSpeed);
                fillRectangle(enemyX[j]+5-14, enemyY[j]+7-14, 29, 29, 0);

                explostionSound();

                putImage(enemyX[j]+5-12, enemyY[j]+7-11, 24, 22, explostionBigPointer, 0, 0);
                delay(explostionsSpeed);
                fillRectangle(enemyX[j]+5-14, enemyY[j]+7-14, 29, 29, 0);

                putImage(enemyX[j]+5-6, enemyY[j]+7-6, 13, 13, explostionSmallPointer, 0, 0);
                delay(explostionsSpeed);
                fillRectangle(enemyX[j]+5-6, enemyY[j]+7-6, 15, 15, 0);

                shouldRender = 1;
                currentEnemyHP[j] -= bulletPower;

                //Kill the enemy, get reward, and "respawn" it at the que
                if(currentEnemyHP[j] <= 0)
                {
                    money+= 250 * originalEnemyHP[j];
                    eneymiesKilled++;
                    eneymiesUpgradeHP++;

                    //when collision happens, reset postion of the sprite to the end of the que, 0 for bullet, 1 for enemy
                    cycleSprites(j, 1);
                }
                //when collision happens, reset postion of the sprite to the end of the que, 0 for bullet, 1 for enemy
                cycleSprites(i, 0); 
            }
        }
    }
}


void isGameOver()
{
    //If Ship or earth HP drops to 0, GAME OVER
    if(currentShipHP <= 0 || earthHP <= 0)
    {
        clear();
        //Animates the GAME OVER text a bit
        for (i = 0; i < 15*15; i+=2)
        {
            printTextX2("GAME OVER", 10, 10, RGBToWord((i),0,0), 0);
            delay(20);
        }
        while(1)
        {
            printTextX2("YOU KILLED", 5, 37, RGBToWord(0xff,0xff,0), 0);
            printTextX2(inGameEnemiesKilled, 48, 60, RGBToWord(0xff,0xff,0), 0);
            printTextX2("!!!", 5, 60, RGBToWord(0xff,0xff,0), 0);
            printTextX2("!!!", 90, 60, RGBToWord(0xff,0xff,0), 0);
            if(highestScore < eneymiesKilled && shouldRender)
            {
                highestScore = eneymiesKilled;
                sprintf(inGameHighestScore, "%d", highestScore);
                printText("   YOU BEAT THE", 1, 90, RGBToWord(0,0xff,0), 0);
                printText("  HIGHEST SCORE", 5, 105, RGBToWord(0,0xff,0), 0);
                printTextX2(inGameHighestScore, 55, 120, RGBToWord(0,0xff,0), 0);
                shouldRender = 0;
            }
            else if (highestScore >= eneymiesKilled && shouldRender)
            {
                sprintf(inGameHighestScore, "%d", highestScore);
                printText("  HIGHEST SCORE:  ", 0, 100, RGBToWord(0,0xff,0), 0);
                printTextX2(inGameHighestScore, 55, 120, RGBToWord(0,0xff,0), 0);
                shouldRender = 0;
            }

            printText("  PRESS DOWN TO", 5, 138, RGBToWord(0xff,0xff,0xff), 0);
            printText("     CONTINU", 5, 149, RGBToWord(0xff,0xff,0xff), 0);

            if ( (GPIOA->IDR & (1 << 11)) == 0) // down pressed
            {
                clear();
                shouldRender = 1;
                delay(300);
                break;
            }
        }
        while(1)
        {
            if((currentShipHP <= 0 || earthHP <= 0) && shouldRender)
            {
                printTextX2("GAME OVER", 10, 10, RGBToWord(0xff,0,0), 0);
                printText("PRESS DOWN TO GO", 8, 30, RGBToWord(0xff,0xff,0xff), 0);
                printText("TO MAIN MENU", 22, 40, RGBToWord(0xff,0xff,0xff), 0);
                printText("AND CHOOSE:", 28, 50, RGBToWord(0xff,0xff,0xff), 0);
                printTextX2("CONTINUE", 16, 70, RGBToWord(0xff,0xff,0), 0);
                printText("(KEEP UPGRADES)", 12, 88, RGBToWord(0,0xff,0xff), 0);
                printText("OR", 55, 101, RGBToWord(0xff,0xff,0xff), 0);
                printTextX2("NEW GAME", 16, 115, RGBToWord(0xff,0xff,0), 0);
                printText("(RESTART GAME)", 16, 135, RGBToWord(0,0xff,0xff), 0);
                shouldRender = 0;
            }
            if ( (GPIOA->IDR & (1 << 11)) == 0) // down pressed
            {
                setNewMusic = 1;
                game = 0;
                shouldRender = 1;
                clear();
                resetGameGameOver();
                return;
            }
        }
    }
}


//Checking to see if there is a collision between ship and enemies
void isShipHit()
{
    for (i = 0; i < numberOfEnemies; i++)
    {
        if (
            isInside(x, y, 40, 32, enemyX[i], enemyY[i]) ||
            isInside(x, y, 40, 32, enemyX[i] + 10, enemyY[i]) ||
            isInside(x, y, 40, 32, enemyX[i], enemyY[i] + 15) ||
            isInside(x, y, 40, 32, enemyX[i] + 10, enemyY[i] + 15)
        )
        {
            // explosion graphics
            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);

            //If the ship HP gets below 40%, play the bigger explostion
            if(((float)currentShipHP/(float)maxShipHP) < 0.4)
            {
                putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
                delay(explostionsSpeed);
                putImageX2(enemyX[i]+5-24, enemyY[i]+7-22, 24, 22, explostionBigPointer, 0, 0);
                delay(explostionsSpeed);
                fillRectangle(enemyX[i]+5-24,enemyY[i]+7-22,48,44,0);
                putImage(x,y,40,32,SpaceShipPointer,0,0);
            }
            explostionSound();
            putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,29,0);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,26,0);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-6,enemyY[i]+7-6,13,13,0);
            shouldRender = 1;

            //damage the ship by 20 * the HP of the emeny (1, 2, 3, 4)
            currentShipHP -= 20 * currentEnemyHP[i];

            //when collision happens, reset postion of the sprite to the end of the que, 0 for bullet, 1 for enemy
            cycleSprites(i, 1);
        }
    }
}

void isEarthHit()
{
    for (i = 0; i < numberOfEnemies; i++)
    {
        if (
            isInside(0, 150, 127, 10, enemyX[i], enemyY[i]) ||
            isInside(0, 150, 127, 10, enemyX[i] + 10, enemyY[i]) ||
            isInside(0, 150, 127, 10, enemyX[i], enemyY[i] + 15) ||
            isInside(0, 150, 127, 10, enemyX[i] + 10, enemyY[i] + 15)
        )
        {
            // explosion graphics
            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);
            putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            /*
            putImageX2(enemyX[i]+5-24, enemyY[i]+7-22, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-24,enemyY[i]+7-22,48,44,0);
            putImageX2(earthX,150,49, 5,earthPointer,0,0);
            putImage(x,y,40,32,SpaceShipPointer,0,0);
            */
            putImageX2(enemyX[i]+5-12, enemyY[i]+5-12, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,29,0);
            putImageScaled(earthX,151,earthXSize,3,earthPointer,earthScale);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            explostionSound();

            putImage(enemyX[i]+5-12, enemyY[i]+7-11, 24, 22, explostionBigPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-14,enemyY[i]+7-14,29,26,0);
            putImageScaled(earthX,151,earthXSize,3,earthPointer,earthScale);
            putImage(x,y,40,32,SpaceShipPointer,0,0);

            putImage(enemyX[i]+5-6, enemyY[i]+7-6, 13, 13, explostionSmallPointer, 0, 0);
            delay(explostionsSpeed);
            fillRectangle(enemyX[i]+5-6,enemyY[i]+7-6,13,13,0);
            shouldRender = 1;

            //damage earth by 20 * the HP of the emeny (1, 2, 3, 4), a red would do 80 damge
            earthHP-= 20 * currentEnemyHP[i];
            //when collision happens, reset postion of the sprite to the end of the que, 0 for bullet, 1 for enemy
            cycleSprites(i, 1);
        }
    }
}

uint32_t shift_register=0;
/*
void randomize(void)
{
    // uses ADC noise values to seed the shift_register
    while(shift_register==0)
    {
        for (int i=0;i<10;i++)
        {
            shift_register+=(readADC()<<i);
        }
    }
}*/
uint32_t prbs()
{
	// This is an unverified 31 bit PRBS generator
	// It should be maximum length but this has not been verified 
	unsigned long new_bit=0;	

    new_bit= ((shift_register & (1<<27))>>27) ^ ((shift_register & (1<<30))>>30);
    new_bit= ~new_bit;
    new_bit = new_bit & 1;
    shift_register=shift_register << 1;
    shift_register=shift_register | (new_bit);
		
	return shift_register & 0x7fffffff; // return 31 LSB's 
}

// Function to generate a random number within a range
int randomBetween2() 
{
    return prbs() + (((((prbs()%99)+(prbs()%75))*(prbs()%67))%prbs()) % (prbs() - prbs() + 1));
}

int randomBetween(int min, int max) 
{
    return min + (((((prbs()%randomBetween2())+(prbs()%randomBetween2()))*(prbs()%randomBetween2()))%max) % (max - min + 1));
}