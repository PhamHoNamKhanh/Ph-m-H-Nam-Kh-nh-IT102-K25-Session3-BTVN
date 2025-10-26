#include<stdio.h>

int main(){
	int number=1234;
	int result=0;
	
	int unit=number%10;
	number/=10;
	result +=unit;
	
	int dozens=number%10;
	number/=10;
	result*=10;
	result+=dozens;
	
	int hundreds = number%10;
	number/=10;
	result *= 10;
	result += hundreds;

	int thousands = number % 10;
	number/=10;
	result *= 10;
	result += thousands;
	
	printf("ketquala:%d",result);
	return 0;
	}
