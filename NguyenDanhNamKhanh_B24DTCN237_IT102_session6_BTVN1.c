#include<stdio.h>
int main(){
int number;
int ketqua=0; 
printf("Nhap mot so nguyen bat ki\n");
scanf("%d",&number);
for(int i = 0 ; i < number;i++){
	ketqua+=i; 
} 
printf("%d",ketqua);
return 0;
}

 
