#include <stdio.h>

void sapXep(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

void nhapMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
       printf("a[%d] = ", i);
       scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
       printf("%d ", a[i]);
    }
}

int thamLam(int t[], int chon[], int S, int n)
{
    int dem = 0;
    int conLai = S;
    for (int i = 0; i < n; i++)
    {
        if (t[i] <= conLai)
        {
            chon[dem] = t[i];
            dem++;
            conLai -= t[i];
        }

        if (conLai == 0)
        {
            return dem;
        }
    }

    return 0;
}

int main()
{
    int n;
    int t[20], chon[20];
    int S;

    do
    {
        printf("N = ");
        scanf("%d", &n);
    } while (n > 20);

    printf("S = ");
    scanf("%d", &S);
    
    nhapMang(t, n);
    sapXep(t, n);

    int soToTien = thamLam(t, chon, S, n);

    printf("So to tien duoc chon la: %d\n", soToTien);
    inMang(chon, soToTien);

    return 0;
}