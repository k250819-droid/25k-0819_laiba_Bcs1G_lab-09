#include<stdio.h>
#include<string.h>
int main (){
  char str1[] = "Izzah";
 char word[4][10] = {
          "Apple","grapes",
          "banana","oranges"
		  };
		  strcpy(word[1],"Mango");
		  int length;
		  int i = 0;
		  for(i = 0 ;i<4;i++){
		  	puts(word[i]);
		  	length = strlen(word[i]);
		  	printf("%d\n",length);
		  }
	return 0;
}