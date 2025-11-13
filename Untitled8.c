#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[] = "lap trinh c";
	printf("%s\n",str);
	int flag = 1;
	for(int i = 0 ; i < strlen(str) ; i++){
		if(isalpha(str[i])){
			if(flag){
				str[i] = toupper(str[i]);
				flag = 0;
			}
		}else if(isspace(str[i])){
			flag = 1;
		}
	}
	printf("%s",str);
	return 0;
}
