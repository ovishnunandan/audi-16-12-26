/*
Given an array of n integers, find the longest contiguous section in which every element is strictly greater than its previous element.

Print:
Starting index of the longest run.
Length of the longest run.
If multiple runs have the same maximum length, choose the earliest run.
Input Format
 First line: Integer n.
 Second line: n array elements.
Output Format
 Starting index.
 Length of the longest increasing run.
Sample Input
8
2 4 6 1 3 5 7 2


Sample Output
Start index: 3
Length: 4
Challenge Question: How does an equal adjacent pair affect the current increasing run?

*/
#include<stdio.h>

int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i = 0; i < size; i++){
        scanf("%d",&a[i]);
    }
    int start = 0, st_index = 0, length = 1, max_length = 1;
    for(int i = 1; i < size; i++){
        if(a[i] > a[i - 1]){
            length++;
        }
        else{
            if(length > max_length){
                max_length = length;
                st_index = start;
            }
            length = 1;
            start = i;
        }
    }
    
    if(length > max_length){
        max_length = length;
        st_index = start; 
    }
    
    printf("Start index: %d\n",st_index);
    printf("Length: %d\n",max_length);
    return 0;
}