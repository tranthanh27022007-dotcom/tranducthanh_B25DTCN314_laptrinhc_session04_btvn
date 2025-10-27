#include <stdio.h>
#include <time.h>

int main() {
    int namsinh, tuoi;
    float diemtb;

    time_t t;
    struct tm *now;
    time(&t);
    now = localtime(&t);
    int namhientai = now->tm_year + 1900;

    printf("Nhap nam sinh: ");
    scanf("%d", &namsinh);
    printf("Nhap diem trung binh: ");
    scanf("%f", &diemtb);

    if (namsinh <= 1900 || namsinh > namhientai) {
        printf("Nam sinh khong hop le!\n");
        return 0; 
    }

    tuoi = namhientai - namsinh;

    if (tuoi >= 18)
        printf("Sinh vien da du 18 tuoi.\n");
    else
        printf("Sinh vien chua du 18 tuoi.\n");

    printf("Xep loai hoc luc: ");
    if (diemtb < 5.0)
        printf("Yeu\n");
    else if (diemtb < 6.5)
        printf("Trung binh\n");
    else if (diemtb < 8.0)
        printf("Kha\n");
    else
        printf("Gioi\n");

    printf("\n--- Thong tin sinh vien ---\n");
    printf("Nam sinh: %d\n", namsinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Diem trung binh: %.2f\n", diemtb);

    return 0;
}

