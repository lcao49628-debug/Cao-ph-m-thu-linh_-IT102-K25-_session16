#include <stdio.h>
#include <string.h>

void demKyTu(char a[] , int *chuCai , int *chuSo , int *kyTuDacBiet){
	*chuCai = *chuSo = *kyTuDacBiet = 0;
	
	for(int i = 0 ; a[i] != '\0' ; i++){
		if((a[i] >= 'A' && a[i] <= 'Z' ) || (a[i] >= 'a' && a[i] <= 'z' )) {
			(*chuCai)++;
		}else if (a[i] >= '0' && a[i] <= '9' ){
			(*chuSo)++;
		}else{
			(*kyTuDacBiet)++;
		}
	}
} 

int main(){
	char a[100];
	int chuCai, chuSo, kyTuDacBiet;

    printf("Nhap chuoi bat ky: ");
    fgets(a, sizeof(a), stdin);

    a[strcspn(a, "\n")] = '\0';

    demKyTu(a, &chuCai, &chuSo, &kyTuDacBiet);

    printf("\nChuoi la: %s\n", a);
    printf("So chu cai: %d\n", chuCai);
    printf("So chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", kyTuDacBiet);

	
	return 0;
}
