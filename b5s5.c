#include <stdio.h>
int main(){
    int age;
    float ticketPrice = 20000, money;
	printf("Nhap Tuoi : ");
    scanf("%d", &age);
	if (age < 0 || age > 123)
        printf("Tuoi khong hop le\n");
    else if (age < 6)
        money = 0;
    else if (age <= 18)
        money = ticketPrice * 0.5;
    else if (age <= 60)
        money = ticketPrice;
    else
        money = ticketPrice * 0.7;
	if (age >= 0 && age <= 123)
        printf("So tien ve : %.0f VND\n", money);
	return 0;
}
