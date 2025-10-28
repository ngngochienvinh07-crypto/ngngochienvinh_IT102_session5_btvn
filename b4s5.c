#include <stdio.h>
int main() {
    float inCome, taxPaid, taxPayable;
	printf("So Tien : ");
    scanf("%f", &inCome);
	if (inCome <= 5)
        taxPaid = 5;
    else if (inCome <= 10)
        taxPaid = 10;
    else
        taxPaid = 15;
	taxPayable = inCome * taxPaid / 100;
	printf("Thue thu nhap phai dong : %.2f\n", taxPayable);
	return 0;
}
