#include <stdio.h>

int main() {
    int level;
    printf("Enter level (0-4): ");
    scanf("%d", &level);

    if (level <= 0) {
        printf("The level below 1 is not allowed\n");
    } else if (level > 4) {
        printf("The level above 4 is not allowed\n");
    }

    switch (level) {
        case 0: printf("Beginner\n"); break;
        case 1: printf("Intermediate\n"); break;
        case 2: printf("Advanced\n"); break;
        case 3: printf("Expert\n"); break;
        case 4: printf("Expert\n"); break;
        default: printf("Invalid level\n");
    }

    return 0;
}

//-4	 ผลลัพธ์ที่ได้The level below 1 is not allowed คำอธิบาย ค่าต่ำกว่า 0 เข้าทั้งเงื่อนไข if และ default	
//0	     ผลลัพธ์ที่ได้ The level below 1 is not allowed Beginner คำอธิบายเข้าทั้งเงื่อนไขเตือน และ case 0
//1	     ผลลัพธ์ที่ได้Intermediate	 คำอธิบาย แสดงเฉพาะตาม switch
//2	     ผลลัพธ์ที่ได้Advanced	คำอธิบายแสดงเฉพาะตาม switch
//3	     ผลลัพธ์ที่ได้Expert	คำอธิบายแสดงเฉพาะตาม switch
//4	     ผลลัพธ์ที่ได้Expert	คำอธิบายแสดงเฉพาะตาม switch
//100	 ผลลัพธ์ที่ได้The level above 4 is not allowed Invalid level คำอธิบายค่ามากกว่า 4 เข้าทั้งเงื่อนไข if และ default

	
