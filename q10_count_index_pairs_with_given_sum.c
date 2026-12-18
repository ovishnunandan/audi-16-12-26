/*
Given an array of n integers and a target value, find all pairs of indices (i,j) such that:
i < j
a[i] + a[j] = target
Print the indices of all valid pairs and the total number of pairs.

Duplicate values at different indices must be treated as separate pairs.

Do not modify the original array.
Input Format:
First line: Integer n.
Second line: n array elements.
Third line: Target sum.
Output Format:
Print every valid index pair.
Print the total number of pairs.
Sample Input:
4
1 1 2 2
3

Sample Output:
Pairs:
(0,2)
(0,3)
(1,2)
(1,3)
Total pairs: 4

Challenge Question: Why does starting the inner loop from j = i + 1 prevent comparing an element with itself?


*/
#include<stdio.h>
int main(){
    int n,target;
    int count=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&target);
    printf("Pairs:\n");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]+a[j]==target){
                printf("(%d,%d)\n",i,j);
                count++;
            }
        }
    }
    printf("Total pairs: %d\n",count);
    return 0;
}
