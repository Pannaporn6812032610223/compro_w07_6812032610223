#include <stdio.h>

int main() {
    int level;

    // รับค่าระดับสมาชิกจากผู้ใช้
    printf("Enter membership level (1-4): ");
    scanf("%d", &level);

    // ตรวจสอบระดับสมาชิกด้วย if-else if
    if (level == 1) {
        printf("Silver Member: 5%% discount\n");
    } else if (level == 2) {
        printf("Gold Member: 10%% discount + Reward points\n");
    } else if (level == 3) {
        printf("Platinum Member: 15%% discount + Reward points + Birthday gift\n");
    } else if (level == 4) {
        printf("Diamond Member: 15%% discount + Reward points + Birthday gift + VIP events\n");
    } else {
        // ถ้าระดับสมาชิกไม่อยู่ในช่วง 1–4
        printf("Invalid membership level\n");
    }

    return 0;
}
//if-else  เหมาะกับเงื่อนไขที่ซับซ้อน, มีหลายรูปแบบ, เชื่อมโยงด้วย logic (>, <, &&, ไม่เหมาะกับตรวจค่าคงที่จำนวนมาก (อ่านยาก)  
//รองรับการเปรียบเทียบได้ทุกแบบ เช่น `if (x > 10 เหมาะกับเงื่อนไขซ้ำๆไม่ดีเท่า switch ถ้าต้องเช็คค่าคงที่หลายกรณี
//เหมาะกับเงื่อนไขซ้ำๆไม่ดีเท่า switch ถ้าต้องเช็คค่าคงที่หลายกรณี ต้องระวังต้องจัดการลำดับความสำคัญของเงื่อนไขให้ดี
