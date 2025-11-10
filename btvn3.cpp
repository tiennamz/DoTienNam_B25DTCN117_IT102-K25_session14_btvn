#include<stdio.h>
#include<math.h>
#include<stdlib.h>
	int sum(int a,int b); 
int main(){
	int a,b; 
printf("nhap hai so a va b");
scanf("%d %d", &a, &b);
 sum(a,b); 
return 0;
}

int sum(int a, int b){
	
	int sum=a+b;
	printf("tong hai so la:%d",sum);
	return sum; 
} 
