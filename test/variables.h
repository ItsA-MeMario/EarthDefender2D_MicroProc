#include <stm32f031x6.h>

int hinverted = 0;
int hmoved = 0;
int vmoved = 0;

int i = 0;

short game = 0;
short menuOption = 0;
short reseted = 0;

//Save "file" hahaha
short gameCreated = 0;
short shouldRender = 1;
int openingSpeed = 100;

//animation
short earthYlingth = 5;
short temp_y;


//game play
int bulletTimer[11];
int enemyTimer[8] = {0};

short enemyX[8] = {64, 20};
short enemyY[8] = {25, 25};

short originalEnemyX[8];
short originalEnemyY[8];

short oldEnemyX[8];
short oldEnemyY[8];


//Stats
int levelUpOtion = 0;
int speed = 1;
int fireRate = 1;
int bulletPower = 1;
int shipHP = 100;
short earthHP;
unsigned money = 0;
unsigned buyPrice[4] = {500, 500, 500, 500};

int cheatAmount = 1000000000;

// WILL HOLD VALUE OF INT AS A STRING
char moneyString[20] = "Gold: ";
char inGameMoneyString[20] = "G";
char inGameShipHP[6] = "HP";
char buyPriceString[20] = "G ";


uint16_t x = 44;
uint16_t y = 114;


uint16_t earthX = 15;
uint16_t earthY = -40;