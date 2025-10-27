#include<stdio.h>


int main() {
    int chiSoCu, chiSoMoi, soDien;
    long tien = 0;

    // Nhap du lieu
    printf("Nhap chi so dien cu: ");
    scanf("%d", &chiSoCu);
    printf("Nhap chi so dien moi: ");
    scanf("%d", &chiSoMoi);

    // Kiem tra hop le
    if (chiSoMoi < chiSoCu) {
        printf("Loi: Chi so moi phai lon hon hoac bang chi so cu!\n");
        return 1;
    }

    // Tinh so dien tieu thu
    soDien = chiSoMoi - chiSoCu;

    // Tinh tien dien theo bac thang
    if (soDien <= 50)
        tien = soDien * 10000;
    else if (soDien <= 100)
        tien = 50 * 10000 + (soDien - 50) * 15000;
    else if (soDien <= 150)
        tien = 50 * 10000 + 50 * 15000 + (soDien - 100) * 20000;
    else if (soDien <= 200)
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (soDien - 150) * 25000;
    else
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (soDien - 200) * 30000;

    // Xuat ket qua
    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %ld VND\n", tien);

    return 0;
}

