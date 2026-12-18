/*
Given an array containing integers in the range 0 to 20, find the smallest integer in this range that does not appear in the array.

Use a presence or frequency array. Do not sort the input array.

If every category from 0 to 20 is present, print -1.
Input Format:
First line: Integer n.
Second line: n integers in the range 0 to 20.
Output Format:
Print the smallest missing category.
Print -1 if no category is missing.

Sample Input:
5
2 0 3 2 5

Sample Output:
Smallest absent category: 1

Challenge Question: How much extra space does a presence array require, even when the input contains 10,000 elements?

*/
#include<stdio.h>

int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i = 0; i < size; i++){
        scanf("%d",&a[i]);
    }
    int i;
    for(i = 0; i <= 20; i++){
        int j = 0;
        for(j = 0; j < size; j++){
            if(a[j] == i){
            break;
            }
        }
        if(j == size) {
            printf("Smallest absent category: %d",i);
            break;
        }
    }
    if(i == 21) {

    printf("Smallest absent category: -1");
    
}
}