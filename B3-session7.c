#include<stdio.h>

int main(){
    int n;
    int i;
    int reversed =0;
    int temp;

    printf("Nhap so n : ");
    scanf("%d",&n);

    temp = n ;

    while(n>0){
        i=n%10;
        reversed = reversed * 10 + i;
        n = n / 10;

    }
    if(reversed == temp){
        printf("So %d la so doi xung ",temp);
    }else {
        printf("So %d khong phai la so doi xung ",temp);
    }
   
}