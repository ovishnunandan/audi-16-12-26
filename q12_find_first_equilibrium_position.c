/*
Given an array of n integers, find the smallest index i such that the sum of all elements before index i equals the sum of all elements after index i.

The current element is not included in either sum.

Negative values are allowed.

Print -1 if no equilibrium position exists.
Input Format:
First line: Integer n.
Second line: n array elements.
Output Format:
Print the first equilibrium index or -1.
Sample Input:
5
1 3 5 2 2


Sample Output:
Equilibrium index: 2

Challenge Question: How does calculating the total sum once help avoid repeatedly calculating left and right sums?

*/
#include<stdio.h>

int main(){
    int size;
    int found = 0;
    scanf("%d",&size);
    int a[size], equi = -1;
    for(int i = 0; i < size; i++){
        scanf("%d",&a[i]);
    }
    
    int i;
    for(i = 0; i < size; i++){
        int sum1 = 0,sum2 = 0;
        for(int j = i + 1; j < size; j++){
            sum1 += a[j];
        }
        for(int j = i - 1; j >= 0; j--){
            sum2 += a[j];
        }
        if(sum1 == sum2){
            equi = i;
            break;
        }
    }
    printf("Equilibrium index: %d",equi);
    return 0;
}