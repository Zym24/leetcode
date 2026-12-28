#include<stdlib.h>
#include<stdio.h>
#include<string.h>
/*
Given two strings needle and haystack, return the 
index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.

Example 1:

Input: haystack = "sadbutsad", needle = "sad"
Output: 0
Explanation: "sad" occurs at index 0 and 6.
The first occurrence is at index 0, so we return 0.
Example 2:

Input: haystack = "leetcode", needle = "leeto"
Output: -1
Explanation: "leeto" did not occur in "leetcode", so we return -1.
*/

				//stringa		target
int strStr(char* haystack, char* needle) {

	int needle_len=strlen(needle);
	int haystack_len=strlen(haystack);

	for(int i=0;i<haystack_len-needle_len+1;i++){
		int flag=1; 
		for(int j=0;j<(needle_len);j++){
			if(haystack[i+j]!=needle[j]){
				flag=0;
				break;
			}
		}	
		if(flag==1){
			return i;
		}
	}
	return -1;
}

int main(void){

	char a[]="sabutsad";
	char b[]="sad";

	printf("indice :%d \n",strStr(a,b));

	return 0;
}