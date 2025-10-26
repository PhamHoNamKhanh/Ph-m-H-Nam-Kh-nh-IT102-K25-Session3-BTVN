#include<stdio.h>
#include<math.h>

int main(){
	int R;
	printf("ban kinh");
	scanf("%d",&R);
	float chuvi=2*M_PI*R;
	float dientich=2*M_PI*pow(R,2);
	printf("chu vi hinh tron%.2f\n",chuvi);
	printf("dien tich cua hinh tron%.2f",dientich);
	return 0;
	}
