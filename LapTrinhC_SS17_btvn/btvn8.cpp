#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = 0;

    if (strlen(password) < 8) {
        printf("Khong hop le");
        return 0;
    }
}

