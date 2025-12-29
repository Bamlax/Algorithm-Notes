/*从键盘读取用户输入的一个长度不超过100的字符串（注意，输入的字符串中不含空格符和非打印字符），
对于字符串中重复出现的字符只保留第一个，输出删除重复字符后的字符串。*/
#include<stdio.h>
#include<string.h>
int main(){
	int len,k=0; 
	char str[101];
	char out[101];
	char A[256] = {0};
	scanf("%s",&str); 
	len = strlen(str);
	for (int i = 0; i < len; i++){
		char c = str[i]; 
		if(A[c] == 0){
			out[k] = str[i];
			A[c] = 1;
			k++;
		}
	}
	out[k] = '\0';
	printf("%s\n",out);
	return 0; 
}
