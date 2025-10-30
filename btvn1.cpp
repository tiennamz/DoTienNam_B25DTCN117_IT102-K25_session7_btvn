#include<stdio.h>
int main(){
	int number; 
printf("nhap so cuoi "); 
scanf("%d",&number);
printf("cac so chan:");
for(int i=0 ;i<=number;i++){
	if(i%2==0){
		printf(" %-3d",i); 
	} 
} 
printf("\ncac so le:");
	for(int i=0;i<=number;i++){
	if(i%2==1){
		printf(" %3d",i); 
}
}
return 0;
}

