#include<stdio.h>
#include<math.h>
#include<stdlib.h>
	int UCLN(int x, int y);
int main(){
int num1,num2;
printf("nhap so thu nhat: ");
scanf("%d",&num1);
printf("nhap so thu hai: ");
scanf("%d",&num2);
printf("uoc chung lon nhat cua hai so la: ");
UCLN(num1,num2);
return 0;
}
int UCLN(int x, int y){
for (int i=x; i>0; i--){
		if (y%i==0 and x%i==0){
			printf("%d ",i);
			break;
		}
	}
}
