//Completed
#include<stdio.h>
#include<string.h>

int returnfirstPalindrome(int n, char str[][50]){
	char copy[n][50];
	for(int i=0; i<n; i++){
		strcpy(copy[i], str[i]);
	}
	for(int i=0; i<n; i++){
		int len=strlen(copy[i]);
		for(int j=0; j<len/2; j++){
			int temp=copy[i][j];
			copy[i][j]=copy[i][len-j-1];
			copy[i][len-j-1]=temp;
		}
		if(strcmp(copy[i],str[i])==0){
			printf("\nFirst Palindrome:\n");
			printf("%s", str[i]);
			return 1;
		}
	}
}

int main(){
	int n;
	printf("Enter number of words: ");
	scanf("%d", &n);
	char words[n][50];
	printf("Enter words (Seperated by spaces): ");
	for(int i=0; i<n; i++){
		scanf("%s", words[i]);
	}
	returnfirstPalindrome(n, words);
	
}
