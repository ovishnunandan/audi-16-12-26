/*
Given an array of n integers and an integer k, rotate the array to the right by k positions.

If k is greater than n, reduce it appropriately.

Restrictions:
Do not create a second array.
Use constant extra space.
Assume n >= 1 and k >= 0.
Input Format
First line: Integer n.
Second line: n array elements.
Third line: Integer k.
Output Format:
Print the rotated array.
Sample Input:
5
1 2 3 4 5
7


Sample Output:
Array: 4 5 1 2 3
Challenge Question: Why do we calculate k = k % n before performing the rotation?

*/

#include<stdio.h>

int main(){
    int size,k;
    scanf("%d",&size);
    int a[size];
    for(int i = 0; i < size; i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
    k = k%size;
    for(int i = 0; i < k; i++){
        int temp = a[size - 1];
        for(int j = size - 1; j > 0; j--){
            a[j] = a[j - 1];
        }
        a[0] = temp;
    }
    printf("Array: ");
    for(int i = 0; i < size; i++){
        printf("%d ",a[i]);
    }
    return 0;
}