#include<stdio.h>
int main(){
int num,reverse,inversion;
	printf("nhap so ");
	scanf("%d",&num); 
	int i=num;
while(num>0){
	reverse=num%10;
	num=num/10;
	inversion=inversion*10+reverse;
}
if(i==inversion){
	printf("la so dao nguoc");
	}else{
	printf("khong la so dao nguoc");
	}
	
return 0;
}

