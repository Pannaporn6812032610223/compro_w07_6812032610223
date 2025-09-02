#include <stdio.h>

int main() {
    int x = 70;  // กำหนดค่า x เป็น 70
    int y = 50;  // กำหนดค่า y เป็น 50

    // แสดงค่าที่ใช้เปรียบเทียบ
    printf("x = %d, y = %d\n", x, y);

    // เปรียบเทียบและแสดงผลลัพธ์
    if (x > y) {
        printf("x is greater than y\n");
    } else if (x < y) {
        printf("x is less than y\n");
    } else {
        printf("x is equal to y\n");
    }

    return 0;
}
