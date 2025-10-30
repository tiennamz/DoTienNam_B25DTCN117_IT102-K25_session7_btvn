#include<stdio.h>
int main(){
int number;
printf("nhap so ");
scanf("%d",&number); 
int factorial=1;
for(int i=1; i<=number; i++){
	factorial=factorial*i; 
} 
printf("giai thua cua %d la :%d",number,factorial); 
return 0;
}

