#include <stdio.h>

int main() {
    int level;

    // รับค่าระดับสมาชิกจากผู้ใช้
    printf("Enter membership level (1-4): ");
    scanf("%d", &level);

    // ตรวจสอบระดับสมาชิกด้วย switch-case
    switch(level) {
        case 1:
            printf("Silver Member: 5%% discount\n");
            break;
        case 2:
            printf("Gold Member: 10%% discount + Reward points\n");
            break;
        case 3:
            printf("Platinum Member: 15%% discount + Reward points + Birthday gift\n");
            break;
        case 4:
            printf("Diamond Member: 15%% discount + Reward points + Birthday gift + VIP events\n");
            break;
        default:
            // ถ้าระดับสมาชิกไม่อยู่ในช่วง 1–4
            printf("Invalid membership level\n");
    }

    return 0;
}
//    if-else if   ความยืดหยุ่น  มาก ใช้เงื่อนไขซับซ้อนได้  ความอ่านง่ายดี ถ้าเงื่อนไขไม่ซับซ้อน เหมาะกับ เงื่อนไขที่หลากหลาย
//    switch-case    ความยืดหยุ่น   จำกัด ใช้ได้กับค่าคงที่  ความอ่านง่าย  ดีมากเมื่อมีหลายค่าที่ชัดเจน  เหมาะกับ  ตัวเลือกที่เป็นตัวเลขหรือตัวอักษร         |
// switch-case ไม่เหมาะกับ เปรียบเทียบค่าที่ไม่ใช่ค่าคงที่ เช่น >, <, หรือช่วงของค่า เหมาะกับเงื่อนไขซ้ำๆ ดีเยี่ยมสำหรับการตรวจค่าคงที่จำนวนมากแบบแยก case
//อ่านง่ายกว่าเมื่อ มีค่าที่เปรียบเทียบตรงๆ หลายกรณี (โดยเฉพาะกับตัวเลขหรือ enum) ต้องระวัง ต้องใช้ break; เพื่อป้องกันการ fall-through

