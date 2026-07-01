#include <stdio.h>
#include <stdbool.h>
#include <windows.h>
int main()
{
    SetConsoleOutputCP(65001);
    bool isRaining = true;
    bool isSunny = false;

    printf("ตรวจสอบสภาพอากาศ...\n");
    if (isSunny)
    {
        printf("ฝนกำลังตกอยู่ทางโน้น! อย่าลืมพกร่มนะครับ.\n");
    }
    else
    {
        printf("อากาศดี! ไปเดินเล่นกันเถอะ\n");
    }
    return 0;
}