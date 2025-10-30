#include <stdio.h>
#include <math.h>
int main(){
	int num, digit, inversion;
	printf("nhap so:");
	scanf("%d",&num);
	while (num>0){
		digit=num%10;
		inversion=inversion*10+digit;
		num=num/10;
	} printf("%d",inversion);
    return 0;


return 0;
}

