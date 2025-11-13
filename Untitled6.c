#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[] = "helo word";
	int count = 0;
	
	printf("chuoi:%s\n",str);

	for(int i = 0 ; i < strlen(str) ; i++){
		if(isalpha(str[i])){
			count++;
		}
	}
	printf("so ki tu la chu cai trong chuoi la:%d",count);
	return 0;
}
