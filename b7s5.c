#include <stdio.h>
int main(){
    char chuCai;
    printf("Nhap mot ky tu: ");
    scanf("%c", &chuCai);
	if (chuCai >= 'a' && chuCai <= 'z')
        printf("Chu hoa tuong ung: %c\n", chuCai - 32);
    else if (chuCai >= 'A' && chuCai <= 'Z')
        printf("Chu thuong tuong ung: %c\n", chuCai + 32);
    else
        printf("Khong phai chu cai.\n");
	return 0;
}
