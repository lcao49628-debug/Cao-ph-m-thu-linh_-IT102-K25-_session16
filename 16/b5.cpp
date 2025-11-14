#include <stdio.h>
#include <string.h>

int main(){
	char name[] = "Xin Chao Viet Nam Toi Di Han Quoc";
	int count = 0;
	
	printf("Chuoi da nhap la: %s\n" , name);
	for(int i = 0 ; i < strlen(name) ; i++){
		if ((i == 0 && name[i] != ' ') || 
            (name[i] != ' ' && name[i - 1] == ' ')) {
            count++;
        }
	}
	printf("So tu trong chuoi la: %d\n" , count);
	return 0;
}
