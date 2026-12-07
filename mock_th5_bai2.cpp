#include <stdio.h>

// Nhap chuoi bang de quy
void nhapChuoi(char chuoi[], int i)
{
    int c = getchar();

    if (c == '\n' || c == EOF) {
        chuoi[i] = '\0';
        return;
    }

    if (i >= 99) {
        chuoi[i] = '\0';
        nhapChuoi(chuoi, i);
        return;
    }

    chuoi[i] = c;
    nhapChuoi(chuoi, i + 1);
}

// Tinh do dai chuoi bang de quy
int doDai(char chuoi[], int i)
{
    if (chuoi[i] == '\0')
        return i;

    return doDai(chuoi, i + 1);
}

// Cau a: Dem so lan xuat hien cua ky tu
// Su dung chia de tri
int demKyTu(char chuoi[], int l, int r, char c)
{
    if (l > r)
        return 0;

    if (l == r)
        return chuoi[l] == c;

    int mid = (l + r) / 2;

    return demKyTu(chuoi, l, mid, c)
         + demKyTu(chuoi, mid + 1, r, c);
}

// Cau b: Kiem tra chuoi doi xung
// Su dung de quy
int doiXung(char chuoi[], int l, int r)
{
    if (l >= r)
        return 1;

    if (chuoi[l] != chuoi[r])
        return 0;

    return doiXung(chuoi, l + 1, r - 1);
}

// Cau c: Tim ky tu xuat hien nhieu nhat
// Su dung chia de tri
char timNhieuNhat(char chuoi[], int l, int r, int n)
{
    if (l == r)
        return chuoi[l];

    int mid = (l + r) / 2;

    // Chia bai toan thanh hai bai toan con
    char c1 = timNhieuNhat(chuoi, l, mid, n);
    char c2 = timNhieuNhat(chuoi, mid + 1, r, n);

    // Dem so lan xuat hien tren toan bo chuoi
    int dem1 = demKyTu(chuoi, 0, n - 1, c1);
    int dem2 = demKyTu(chuoi, 0, n - 1, c2);

    // Ket hop ket qua
    if (dem1 >= dem2)
        return c1;

    return c2;
}

int main()
{
    char chuoi[100];
    char c;

    printf("Nhap chuoi: ");
    nhapChuoi(chuoi, 0);

    int n = doDai(chuoi, 0);

    printf("Nhap ky tu can dem: ");
    scanf("%c", &c);

    // Cau a
    printf("\nCau a:");
    printf("\nSo lan xuat hien cua '%c': %d",
           c, demKyTu(chuoi, 0, n - 1, c));

    // Cau b
    printf("\n\nCau b:");

    if (doiXung(chuoi, 0, n - 1))
        printf("\nChuoi doi xung");
    else
        printf("\nChuoi khong doi xung");

    // Cau c
    printf("\n\nCau c:");

    if (n > 0) {
        char k = timNhieuNhat(chuoi, 0, n - 1, n);

        printf("\nKy tu xuat hien nhieu nhat: %c", k);

        printf("\nSo lan xuat hien: %d",
               demKyTu(chuoi, 0, n - 1, k));
    }
    else {
        printf("\nChuoi rong, khong co ky tu nhieu nhat");
    }

    return 0;
}