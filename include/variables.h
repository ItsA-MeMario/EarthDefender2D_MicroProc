#pragma once
#include <stm32f031x6.h>
#define numberOfEnemies 10
#define maxBullets 25

//Music
extern uint32_t *background_tune_notes[3];
extern uint32_t *background_tune_times[3];
extern uint32_t background_tune_note_count[3];
extern uint32_t background_repeat_tune[3];
extern short setNewMusic;


extern uint16_t *SpaceShipPointer;
extern uint16_t *SpaceShipSteeringPointer;
extern uint16_t *bulletPointer;

extern uint16_t musicSpeed;

extern short bulletX[maxBullets];
extern short bulletY[maxBullets];

extern short oldBulletX[maxBullets];
extern short oldBulletY[maxBullets];

extern uint16_t *earthPointer;
extern uint16_t *nukePointer;

extern uint16_t *explostionSmallPointer;
extern uint16_t *explostionBigPointer;

extern uint16_t *EnemiesPointer[2];

extern short hinverted;
extern short hmoved;
extern short vmoved;

extern int i;

//General menus variables
extern short menuPause;
extern short game;
extern short menuOption;
extern short reseted;

// Save "file" hahaha
extern short gameCreated;
extern short shouldRender;
extern short openingSpeed;

// Animation
extern short earthXSize;
extern short earthYSize;
extern short earthScale;
extern short earthYlingth;
extern short temp_y;
extern short alternate;
extern short explostionsSpeed;

// Game play
extern short enemiesLevelingUpSpeed;

extern short currentEnemyHP[numberOfEnemies];
extern short originalEnemyHP[numberOfEnemies];
extern short currentEnemyColour[numberOfEnemies];

extern int enemySpawnSpeed;
extern int bulletSpawnSpeed;

extern int enemyStartingPositions;
extern int bulletStartingPosition;
extern int currentEnemyStartingPositions;

extern int eneymiesKilled;
extern int eneymiesUpgradeHP;

extern int enemyXearthContact;
extern short enemySLowdown;

extern int enemyX[numberOfEnemies];
extern int enemyY[numberOfEnemies];

extern int originalEnemyX[numberOfEnemies];
extern int originalEnemyY[numberOfEnemies];

extern int oldEnemyX[numberOfEnemies];
extern int oldEnemyY[numberOfEnemies];

extern short nukesAvailable;
extern int nukePrice;

// Stats
extern int highestScore;
extern int levelUpOtion;
extern int speed;
extern int fireRate;
extern int bulletPower;
extern int maxShipHP;
extern int currentShipHP;
extern short earthHP;
extern unsigned money;
extern unsigned buyPrice[4];

extern int cheatAmount;

// WILL HOLD VALUE OF INT AS A STRING
extern char moneyString[20];
extern char inGameMoneyString[20];
extern char inGameShipHP[6];
extern char inEarthHP[3];
extern char inGameNumberOfNukes[3];
extern char inGameEnemiesKilled[3];
extern char inGameHighestScore[3];
extern char buyPriceString[20];

extern uint16_t x;
extern uint16_t y;

extern uint16_t earthX;
extern uint16_t earthY;

extern uint16_t oldx;
extern uint16_t oldy;
extern int16_t earthOldx;
extern uint16_t earthOldy;