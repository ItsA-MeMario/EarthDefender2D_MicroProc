#include "display.h"
#include "levelUp.h"
#include "variables.h"


//This is a formating function for the stats information and upgrade price
void printLevelUpInfo(int buyPrice, int x, int position, short exceptions)
{
    //sprintf(buyPriceString+1, "%d", buyPrice);
    char temp1[8] = "LVL ";
    char temp2[5] = "";
    char temp3[20] = "";
    sprintf(temp1+4, "%d", x);
    printText(temp1, 0, position+9, RGBToWord(0xff,0xff,0xff), 0);
    printText("->", 57, position+9, RGBToWord(0xff,0xff,0xff), 0);

    //if exceptions == 1, this means it's HP info
    if(exceptions == 1)
    {
        sprintf(temp2, "%d", x+100);
    }

    //if exceptions == 2, this means it's bulletPower
    else if(exceptions == 2)
    {
        if(x < 4)
        {
            sprintf(temp2, "%d", x+1);
        }
        else
        {
            strcpy(temp2, "MAXED");
        }
    }
    else if(exceptions == 0)
    {
        if(x < 10)
        {
            sprintf(temp2, "%d", x+1);
        }
        else
        {
            strcpy(temp2, "MAXED");
        }
    }
    printText(temp2, 70, position+9, RGBToWord(0xff,0xff,0xff), 0);
    printText("G", 0, position+18, RGBToWord(0xff,0xff,0xff), 0);
    sprintf(temp3, "%d", buyPrice);
    printText(temp3, 8, position+18, RGBToWord(0xff,0xff,0xff), 0);
}

//This function Prints and handels the leveling up menu and stats
void levelUpMenu()
{
    if ( (GPIOA->IDR & (1 << 11)) == 0) // down pressed
    {
        if(levelUpOtion <= 4)
        {
            levelUpOtion++;
        }
        else
        {
            levelUpOtion = 1;
        }
        delay(menuPause);
    }
    if ( (GPIOA->IDR & (1 << 8)) == 0) // up pressed
    {			
        if(levelUpOtion >= 2)
        {
            levelUpOtion--;
        }
        else
        {
            levelUpOtion = 5;
        }
        delay(menuPause);
    }
    

    sprintf(moneyString+6, "%d", money);
    sprintf(buyPriceString+2, "%d", buyPrice[0]);

    printText(moneyString, 5, 5, RGBToWord(0xff,0xff,0xff), 0);
    if(shouldRender)
    {
        printText("RIGHT to level up", 5, 15, RGBToWord(0xff,0xff,0xff), 0);
        printText("LEFT to exit", 5, 25, RGBToWord(0xff,0xff,0xff), 0);
        printLevelUpInfo(buyPrice[0], speed, 40, 0);
        printLevelUpInfo(buyPrice[1], bulletPower, 70, 2);
        printLevelUpInfo(buyPrice[2], fireRate, 100, 0);
        printLevelUpInfo(buyPrice[3], maxShipHP, 130, 1);
        shouldRender = 0;
    }
    
    switch (levelUpOtion)
    {
    case 0:
        printText(" SHIP SPEED   ", 10, 40, RGBToWord(0xff,0xff,0xff), 0);
        printText(" BULLET POWER ", 10, 70, RGBToWord(0xff,0xff,0xff), 0);
        printText(" FIRE RATE    ", 10, 100, RGBToWord(0xff,0xff,0xff), 0);
        printText(" SHIP HP ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
        printText(" MONEY ", 75, 152, RGBToWord(0xff,0xff,0xff), 0);
        break;
    case 1:
        printText(">SHIP SPEED<  ", 10, 40, RGBToWord(0xff,0xff,0), 0);
        printText(" BULLET POWER ", 10, 70, RGBToWord(0xff,0xff,0xff), 0);
        printText(" FIRE RATE    ", 10, 100, RGBToWord(0xff,0xff,0xff), 0);
        printText(" SHIP HP ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
        printText(" MONEY ", 75, 152, RGBToWord(0xff,0xff,0xff), 0);
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            if(money >= buyPrice[0] && speed < 10)
            {
                speed++;
                money = money - buyPrice[0];
                shouldRender = 1;
                buyPrice[0] = buyPrice[0] * 2;
                delay(500);
                clear();
            }	
        }
        break;
    case 2:
        printText(" SHIP SPEED   ", 10, 40, RGBToWord(0xff,0xff,0xff), 0);
        printText(">BULLET POWER<", 10, 70, RGBToWord(0xff,0xff,0), 0);
        printText(" FIRE RATE    ", 10, 100, RGBToWord(0xff,0xff,0xff), 0);
        printText(" SHIP HP ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
        printText(" MONEY ", 75, 152, RGBToWord(0xff,0xff,0xff), 0);
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            if(money >= buyPrice[1] && bulletPower < 4)
            {
                bulletPower++;
                money = money - buyPrice[1];
                shouldRender = 1;
                buyPrice[1] = buyPrice[1] * 2;
                delay(500);
                clear();
            }	
        }
        
        break;
    case 3:
        printText(" SHIP SPEED   ", 10, 40, RGBToWord(0xff,0xff,0xff), 0);
        printText(" BULLET POWER ", 10, 70, RGBToWord(0xff,0xff,0xff), 0);
        printText(">FIRE RATE<   ", 10, 100, RGBToWord(0xff,0xff,0), 0);
        printText(" SHIP HP      ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
        printText(" MONEY ", 75, 152, RGBToWord(0xff,0xff,0xff), 0);
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            if(money >= buyPrice[2] && fireRate < 10)
            {
                fireRate++;
                money = money - buyPrice[2];
                shouldRender = 1;
                buyPrice[2] = buyPrice[2] * 2;
                delay(500);
                clear();
            }	
        }
        

        break;  

    case 4:
        printText(" SHIP SPEED   ", 10, 40, RGBToWord(0xff,0xff,0xff), 0);
        printText(" BULLET POWER ", 10, 70, RGBToWord(0xff,0xff,0xff), 0);
        printText(" FIRE RATE    ", 10, 100, RGBToWord(0xff,0xff,0xff), 0);
        printText(">SHIP HP<     ", 10, 130, RGBToWord(0xff,0xff,0), 0);
        printText(" MONEY ", 75, 152, RGBToWord(0xff,0xff,0xff), 0);
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            if(money >= buyPrice[3])
            {
                maxShipHP+=100;

                //Increasing the currentShipHP here allows the player to increase their HP mid game, almost like healing
                currentShipHP+=100;
                money = money - buyPrice[3];
                shouldRender = 1;
                buyPrice[3] = buyPrice[3] * 2;
                delay(500);
                clear();
            }	
        }

        break;  
    case 5:
        printText(" SHIP SPEED   ", 10, 40, RGBToWord(0xff,0xff,0xff), 0);
        printText(" BULLET POWER ", 10, 70, RGBToWord(0xff,0xff,0xff), 0);
        printText(" FIRE RATE    ", 10, 100, RGBToWord(0xff,0xff,0xff), 0);
        printText(" SHIP HP      ", 10, 130, RGBToWord(0xff,0xff,0xff), 0);
        printText(">MONEY<", 75, 152, RGBToWord(0xff,0xff,0), 0);
        if ((GPIOB->IDR & (1 << 4))==0) // right pressed
        {			
            money+= cheatAmount;
            shouldRender = 1;
            delay(500);
            clear();
            
        }
        break;
    
    default:
        break;
    }

    if ((GPIOB->IDR & (1 << 5))==0) // left pressed
    {	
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


        game = 0;  
        shouldRender = 1;
        clear();
        delay(400); 
    }
}