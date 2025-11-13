#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[] = "l@p trin^h C co ban 179194?/";
	int letter=0,digit=0,special=0;
	printf("chuoi da khai bao:%s\n",str);
	for(int i = 0 ; i < strlen(str) ; i++){
		if(isalpha(str[i])){
			letter++;
		}else if(isdigit(str[i])){
			digit++;
		}else if(!isspace(str[i])){
			special++;
		}
	}
	printf("so ki tu chu cai:%d\n",letter);
	printf("so ki tu chu so:%d\n",digit);
	printf("so ki tu dac biet:%d\n",special);
	return 0;
}
