#include<stdio.h>
#include<math.h>

int main(){
    int number=1234;
	int unit=number%10;
	number/=10;
	int dozens= number%10;
	number /=10;
	int hundereds = number %10;
	number/=10;
	int thousands = number%10;
	number/=10;
	
	int sum=unit+dozens+hundereds+thousands;
	printf("ketquala %d",sum);
	return 0;
	}
	
