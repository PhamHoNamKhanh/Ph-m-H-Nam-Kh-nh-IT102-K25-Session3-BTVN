#include<stdio.h>
#include<math.h>

int main(){
	float toan,van,anh;
	printf("Diem Toan\n");
	scanf("%f",&toan);
	printf("Diem Anh\n");
	scanf("%f",&anh);
	printf("Diem van");
	scanf("%f",&van);
	float tong=toan + van + anh;
	float trungbinh=(toan+van+anh)/3;
	printf("diem trung binh%.2f\n",trungbinh);
	printf("diem tong%f",tong);
	return 0;
	}
