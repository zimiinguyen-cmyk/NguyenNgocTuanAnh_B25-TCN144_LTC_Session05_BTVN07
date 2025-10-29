#include <stdio.h>
#include <ctype.h>

int main() {
    char character;

    printf("Nhap mot ky tu: ");
    scanf("%c",&character);

    if (islower(character)) {
        printf("Chu hoa tuong ung: %c\n", toupper(character));
    } 
    else if (isupper(character)) {
        printf("Chu thuong tuong ung: %c\n", tolower(character));
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
    
}
