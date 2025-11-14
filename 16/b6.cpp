#include <stdio.h>
#include <string.h>

int demChuCai(char a[]) {
    int count = 0;

    for (int i = 0; a[i] != '\0'; i++) {

        if ((a[i] >= 'A' && a[i] <= 'Z') ||
            (a[i] >= 'a' && a[i] <= 'z')) {
            count++;
        }
    }

    return count;
}

int main() {
    char a[100];

    printf("Nhap chuoi bat ky: ");
    fgets(a, sizeof(a), stdin);

    a[strcspn(a, "\n")] = '\0';

    int soChuCai = demChuCai(a);

    printf("Chuoi la: %s\n", a);
    printf("So ky tu la chu cai trong chuoi: %d\n", soChuCai);

    return 0;
}
