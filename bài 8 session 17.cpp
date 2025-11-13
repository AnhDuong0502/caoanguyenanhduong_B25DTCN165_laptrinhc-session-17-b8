#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char pass[100];
	int isUpper = 0, isLower = 0, isDigit = 0, isSpecialChar = 0;

	printf("Nhap mat khau: ");
	fgets(pass,100,stdin);
	pass[strcspn(pass,"\n")] = '\0';

	if(strlen(pass) < 8){
		printf("Khong hop le!\n");
		return 0;
	}

	for(int i = 0;i < strlen(pass);i++){
		if(isupper(pass[i])){
			isUpper = 1;
		} else if(islower(pass[i])){
			isLower = 1;
		} else if(isdigit(pass[i])){
			isDigit = 1;
		} else {
			isSpecialChar = 1;
		}
	}

	if(isUpper&&isLower&&isDigit&&isSpecialChar){
		printf("Hop le\n");
	} else {
		printf("Khong hop le!!!");
	}

	return 0;
}
