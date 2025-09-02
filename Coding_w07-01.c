#include <stdio.h>

int main() {
    float score = 60;  // กำหนดคะแนนเป็น 60 โดยตรง
    float final_score;

    // ตรวจสอบว่าคะแนนมากกว่าหรือเท่ากับ 50 หรือไม่
    if (score >= 50) {
        final_score = score + (score * 0.05);  // เพิ่ม 5%
    } else {
        final_score = score;  // ไม่เพิ่ม
    }

    // แสดงผลคะแนน (ใช้ %.2f สำหรับ float)
    printf("Midterm score: %.2f\n", score);
    printf("Final score: %.2f\n", final_score);

    // พิมพ์ข้อความจบ
    printf("End of evaluation\n");

    return 0;
}



