#include <stdio.h>
int main(){
    float m3, money;
	printf("Nhap so m3 nuoc tieu thu: ");
    scanf("%f", &m3);
	if (m3 <= 10)
        money = m3 * 6000;
    else if (m3 <= 20)
        money = 10 * 6000 + (m3 - 10) * 7000;
    else if (m3 <= 30)
        money = 10 * 6000 + 10 * 7000 + (m3 - 20) * 8500;
    else
        money = 10 * 6000 + 10 * 7000 + 10 * 8500 + (m3 - 30) * 10000;
	printf("So tien phai tra: %.0f VND\n", money);
	return 0;
}
