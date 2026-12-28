#include<stdlib.h>
#include<stdio.h>
#include<string.h>


/*
Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string "".

 

Example 1:

Input: strs = ["flower","flow","flight"]
Output: "fl"
Example 2:

Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.

*/
char* longestCommonPrefix(char *strs[], int strsSize) {
    
    int shorestWordPos=0;

    for(int i=1;i<strsSize;i++){
    	if(strlen(strs[shorestWordPos])>strlen(strs[i])){
    		shorestWordPos=i;
    	}
    }
    int j=0;

    while(strs[shorestWordPos][j]!='\0'){
    	int flag = 1;
    	for(int i=0;i<strsSize;i++){
    		if(strs[shorestWordPos][j]!=strs[i][j]){
    			flag = 0;	
    		}
    	}
    	if(flag == 0){
    		break;
    	}
    	j++;
    }
    char *prefix=malloc(sizeof(char)*strlen(strs[shorestWordPos])+1);
    strcpy(prefix,strs[shorestWordPos]);
    prefix[j]='\0';

    return prefix;
}

int main(void){

	char *a[]={"flower","flow","flight"};
	char *p=longestCommonPrefix(a,3);

	printf("%s \n",p);

	free(p);
	return 0;
}