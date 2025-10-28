#include <stdio.h>
int main(){
    float a, b;
    char toanTu;
	printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toanTu);
	switch (toanTu) {
        case '+': 
			printf("Result: %.2f\n", a + b); 
			break;
        case '-': 
			printf("Result: %.2f\n", a - b); 
			break;
        case '*': 
			printf("Result: %.2f\n", a * b); 
			break;
        case '/':
            if (b == 0) 
				printf("Error: Khong the chia cho 0\n");
            else 
				printf("Result: %.2f\n", a / b);
            break;
        default:
            printf("Error: Toan tu khong hop le\n");
    }
    return 0;
}
