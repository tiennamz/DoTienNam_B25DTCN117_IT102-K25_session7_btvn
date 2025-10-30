
#include <stdio.h>
#include <math.h>
int main(){
	int a, b, count, check=1;
	do{
		printf("Nhap so nguyen duong a: ");
		scanf("%d", &a);
		if(a<1){
			printf("Nhap lai a!\n");
		}
	}while(a<1);
	do{
		printf("Nhap so nguyen duong b: ");
		scanf("%d", &b);
		if(b<1 || b<a){
			printf("Nhap lai b!\n");
		}
	}while(b<1 || b<a);
	printf("cac so nguyen to tu %d den %d la:", a, b);
	for (int i=a; i<=b; i++){
		int check=1;
		for (int j=2; j<=sqrt(i); j++){
			if (i%j==0){
				check=0;
				break;
			}
		}
		if (check==1 and i>1){
			count+=1;
			printf(" %d",i);
		}
	}
	printf("\nco %d so nguyen to",count);
    return 0;
}

