#include<stdio.h>
#include<math.h>

int main(){
	double n,A;
	printf("Nhap vao mot so n");
	scanf("%lf",&n);
	double bt1=1/((n-1)*n);
	double bt2=1/(n*(n+1));
	double bt3=1/((n+1)*(n+2));
     A=bt1+bt2+bt3;
	printf("ket qua la %lf",A);
	return 0;
	}
