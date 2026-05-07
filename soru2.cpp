#include <stdio.h>

int main()
{
    int dizi[] = { 60, 80, 3, 9, 57, 11 };
    int n = sizeof(dizi) / sizeof(dizi[0]);

    int i, j, temp;

  
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
        
            if (i % 2 == 0)
            {
                if (dizi[i] < dizi[j])
                {
                    temp = dizi[i];
                    dizi[i] = dizi[j];
                    dizi[j] = temp;
                }
            }
           
            else
            {
                if (dizi[i] > dizi[j])
                {
                    temp = dizi[i];
                    dizi[i] = dizi[j];
                    dizi[j] = temp;
                }
            }
        }
    }

    printf("Yeni Siralama: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", dizi[i]);
    }

    return 0;
}