#include "variables.h"

#define numberOfEnemies 10
#define maxBullets 25


//Music
uint32_t *background_tune_notes[3];
uint32_t *background_tune_times[3];
uint32_t background_tune_note_count[3];
uint32_t background_repeat_tune[3];
short setNewMusic;



uint16_t *SpaceShipPointer;
uint16_t *SpaceShipSteeringPointer;
uint16_t *bulletPointer;

uint16_t musicSpeed;

short bulletX[maxBullets];
short bulletY[maxBullets];

short oldBulletX[maxBullets];
short oldBulletY[maxBullets];


uint16_t *earthPointer;
uint16_t *nukePointer;

uint16_t *explostionSmallPointer;
uint16_t *explostionBigPointer;

uint16_t *EnemiesPointer[2];


short hinverted;
short hmoved;
short vmoved;

int i;

//General menus variables
short game;
short menuOption;
short reseted;
short menuPause = 400;

// Save "file" hahaha
short gameCreated;
short shouldRender;
short openingSpeed = 100;

// Animation
short earthXSize = 32;
short earthYSize = 32;
short earthScale = 3;
short alternate;
short earthYlingth;
short temp_y;
short explostionsSpeed = 50;

// Game play
short enemiesLevelingUpSpeed;

short currentEnemyHP[numberOfEnemies];
short originalEnemyHP[numberOfEnemies];
short currentEnemyColour[numberOfEnemies];

int enemySpawnSpeed;
int bulletSpawnSpeed;

int enemyStartingPositions = 25;
int currentEnemyStartingPositions;
int bulletStartingPosition = 108;

int eneymiesKilled;
int eneymiesUpgradeHP;
int enemyXearthContact = 135;

short enemySLowdown;

int enemyX[numberOfEnemies];
int enemyY[numberOfEnemies];

int originalEnemyX[numberOfEnemies];
int originalEnemyY[numberOfEnemies];

int oldEnemyX[numberOfEnemies];
int oldEnemyY[numberOfEnemies];

short nukesAvailable;
int nukePrice;

// Stats#
int highestScore;
int levelUpOtion;
int speed;
int fireRate;
int bulletPower;
int maxShipHP;
int currentShipHP;
short earthHP;
unsigned money;
unsigned buyPrice[4];

int cheatAmount;

// WILL HOLD VALUE OF INT AS A STRING
char moneyString[20];
char inGameMoneyString[20];
char inGameShipHP[6];
char inEarthHP[3];
char inGameNumberOfNukes[3];
char inGameEnemiesKilled[3];
char inGameHighestScore[3];
char buyPriceString[20];

uint16_t x;
uint16_t y;

uint16_t earthX;
uint16_t earthY;

uint16_t oldx;
uint16_t oldy;
int16_t earthOldx;
uint16_t earthOldy;