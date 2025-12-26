// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int arr[]={1,2,3,4,5};
    int n=5;
    for(int k = 0;k<5;k++)
    {
        int n=5;
        for(int i = k;i<5;i++)
        {
            printf("{");
            for(int j=k;j<n;j++)
            {
                printf("%d ",arr[j]);
            }
            n--;
            printf("},");
        }
        printf("\n");
    }
    return 0;
}