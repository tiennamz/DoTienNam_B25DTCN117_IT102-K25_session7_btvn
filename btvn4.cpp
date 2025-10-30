#include<stdio.h>
int main(){
int current_m , column_n;
printf("nhap so hang ");
scanf("%d",&current_m);
printf("nhap so cot ");
scanf("%d",&column_n); 
for(int i=1; i<=current_m;i++ ){
	for(int j=1; j<=column_n;j++){
		printf("*\t"); 
	} printf("\n");
}
 
return 0;
}

