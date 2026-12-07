#include <stdio.h>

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

int viTriPTNhoNhat(int a[], int left, int right)
{
    if (left == right)
        return left;

    int mid = (left + right) / 2;

    int viTriTrai = viTriPTNhoNhat(a, left, mid);
    int viTriPhai = viTriPTNhoNhat(a, mid + 1, right);

    if (a[viTriTrai] <= a[viTriPhai])
        return viTriTrai;

    return viTriPhai;
}

int main()
{
    int n;
    int a[100];

    do
    {
        printf("N = ");
        scanf("%d", &n);
    } while (n <= 5 || n >= 100);

    nhapMang(a, n);
    inMang(a, n);

    printf("Vi tri phan tu nho nhat: %d\n", viTriPTNhoNhat(a, 0, n - 1));

    return 0;
}