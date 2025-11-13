#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "lap trinh C co ban";
	int flag = 0;
	int count = 0;
	printf("chuoi:%s\n",str);
	for(int i = 0 ; i < strlen(str) ; i++){
		if(!isspace(str[i]) && flag == 0){
			flag = 1;
			count++;
		}else if(isspace(str[i])){
			flag = 0;
		}
	}
	printf("so tu trong chuoi:%d",count);
	return 0;
}
