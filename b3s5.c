#include <stdio.h>
int main(){
	float n;
	printf("Diem TB: ");
	scanf("%f", &n);
	if(n>=8&&n<=10)
		printf("Hoc luc gioi");
	else if(n>=6.5&&n<8)
		printf("Hoc luc kha");
	else if(n>=5&&n<6.5)
		printf("Hoc luc trung binh");
	else if(n>=0&&n<5)
		printf("Hoc luc yeu");
	else
		printf("Diem khong hop le");
	return 0;
}