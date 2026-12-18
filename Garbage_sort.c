#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <math.h>

#define SUPERNOVA 4
#define SLIME_CAN 14
#define STAR_BOTTLE 19
#define RADIOACTIVE_APPLE 24

typedef struct Item
{
    char name[50];
    int category;
} Item;

void printSortHint();
int getScore(int Win_number_in_a_row, double rate);
void clearScreen(void);

int main()
{
    SetConsoleOutputCP(CP_UTF8); //使編碼正常
    SetConsoleCP(CP_UTF8);

    Item item[29] = {
        {"報紙", 0}, {"傳單", 0}, {"信封", 0}, {"筆記本", 0}, {"超新星包裝紙", 0},  // 0 = Paper; 1 = Plastic; 2 = Metal; 3 = Glass; 4 = Hazardous; 5 = General;
        {"寶特瓶", 1}, {"用完的洗髮精", 1}, {"塑膠吸管", 1}, {"小黃鴨", 1}, {"橡膠果實", 1},
        {"鋁罐", 2}, {"鐵絲", 2}, {"螺絲", 2}, {"齒輪", 2}, {"史萊姆金屬罐", 2},
        {"玻璃瓶", 3}, {"燈泡", 3}, {"燒杯", 3}, {"鏡片", 3}, {"星星漂流瓶", 3},
        {"鋰電池", 4}, {"廢油漆", 4}, {"殺蟲劑", 4}, {"過期藥品", 4}, {"輻射蘋果", 4},
        {"衛生紙", 5}, {"口罩", 5}, {"牙刷", 5}, {"破手套", 5}, {"老金八", 5}
    };

    srand((unsigned int)time(NULL)); //隨機數種子隨時間變化

    clearScreen();

    int shouldStart = 0;
    int ch;

    printf("****************************************************************************\n\n");
    printf("                        遊戲名:【 異地分類機 】\n\n");
    printf("介紹: 你是一個外星基地的垃圾分類機，將隨機出現的物品分類至正確的垃圾類別。\n      在 10 道題目中盡可能取得高分！\n\n");
    printf("****************************************************************************\n");

    do
    {
        printf("請輸入 1 以開始遊戲: ");
        if (scanf("%d", &shouldStart) != 1)
        {
            printf("無效輸入!\n");
            while ((ch = getchar()) != '\n' && ch != EOF);
        }
        else if (shouldStart != 1)
        {
            printf("你輸錯數字了嗎? 如要開始遊戲請輸入 1\n");
        }
    } while (shouldStart != 1);
    clearScreen();
    int score = 0;
    int Win_number_in_a_row = 0;
    double rate = 0;
    for (int i = 0; i < 10; i++)
    {
        int dice_like = rand() % 29;
        int sort = 0;
        printf("****************************************************************************\n\n");
        printSortHint();
        printf("需分類物: %s; ", item[dice_like].name);
        do
        {
            printf("請輸入類別(0 ~ 5): ");
            if (scanf("%d", &sort) != 1)
            {
                printf("請輸入數字！\n");

                while ((ch = getchar()) != '\n' && ch != EOF);
                sort = -1;
            }
            else if (sort > 5 || sort < 0)
            {
            printf("請輸入 0 ~ 5 之間的數字！\n");
            }
        } while (sort < 0 || sort > 5);
        if (sort == item[dice_like].category)
        {
            if (dice_like == SUPERNOVA)
            {
                rate = 0.5;
                Win_number_in_a_row++;
                score += getScore(Win_number_in_a_row, rate);
                printf("它使你這次擁有更高的得分倍率!\n");
                printf("你得到了 %d 分!\n", getScore(Win_number_in_a_row, rate));
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
            else if (dice_like == SLIME_CAN)
            {
                rate = 0.35;
                Win_number_in_a_row += 2;
                score += getScore(Win_number_in_a_row, rate);
                printf("這罐子裡的可愛小東西使你的Combo額外增加了!\n");
                printf("你得到了 %d 分!\n", getScore(Win_number_in_a_row, rate));
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
            else if (dice_like == STAR_BOTTLE)
            {
                rate = 1;
                Win_number_in_a_row += 2;
                score += getScore(Win_number_in_a_row, rate);
                printf("??你感受到一股神祕的力量\n");
                printf("你得到了 %d 分!\n", getScore(Win_number_in_a_row, rate));
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
            else if (dice_like == RADIOACTIVE_APPLE)
            {
                rate = 0.35;
                Win_number_in_a_row++;
                score += 200 + getScore(Win_number_in_a_row, rate);
                printf("你為自己沒有分錯類感到慶幸......\n");
                printf("你得到了 %d 分，並額外得到了 200 分!\n", getScore(Win_number_in_a_row, rate));
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
            else
            {
                rate = 0.35;
                Win_number_in_a_row++;
                score += getScore(Win_number_in_a_row, rate);
                printf("你得到了 %d 分!\n", getScore(Win_number_in_a_row, rate));
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
        }
        else
        {
            if (dice_like == RADIOACTIVE_APPLE)
            {
                Win_number_in_a_row = 0;
                score -= 200;
                printf("你覺得這顆蘋果好像怪怪的，你開始頭痛欲裂😭\n");
                printf("你失去了 200 分\n");
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
            else
            {
                Win_number_in_a_row = 0;
                printf("你沒有得到分數\n");
                printf("當前Combo: %d\n\n", Win_number_in_a_row);
            }
        }
        if (i != 9)
        {
            printf("當前分數: %d\n\n", score);
            printf("****************************************************************************\n\n");
            printf("Press Enter to continue...\n");
            while ((ch = getchar()) != '\n' && ch != EOF);
            getchar();
            clearScreen();
        }
    }
    printf("遊戲結束，感謝遊玩😉\n\n結算分數: %d\n\n", score);
    printf("****************************************************************************\n\n");
    return 0;
}

void printSortHint()
{
    printf(" 0: 紙類; 1: 塑膠類; 2: 金屬類; 3: 玻璃類; 4: 有害廢棄物; 5: 一般垃圾\n\n");
    return;
}

int getScore(int Win_number_in_a_row, double rate)
{
    return (int)floor(100 * (1 + rate * Win_number_in_a_row));
}

void clearScreen(void)
{
    system("cls");
}
