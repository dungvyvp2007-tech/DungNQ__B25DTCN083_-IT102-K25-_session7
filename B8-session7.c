#include<stdio.h>

int main(){
    int count = 0;
    int x,n;
    printf("Nhap gia tri n : ");
    scanf("%d",&n);

    printf("Nhap gia tri x : ");
    scanf("%d",&x);                                                                              

    while (n >0)
    {
        int i = n % 10;
        if(i==x){
            count++;
        }
    n /= 10;
    }
    printf("So lan xuat hien %d trong n la : %d",x,count);
}