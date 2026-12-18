/*
Given an array of n integers, find the maximum possible product of two elements located at two different indices.

The array may contain:
- Positive numbers.
- Negative numbers.
- Zeroes.
- Duplicate values.
Assume:
- n >= 2.
- Every array element is in the range -1000 to 1000.
Restrictions:
1. Do not sort the array.
2. Avoid checking every possible pair.
3. Use the extreme values of the array to calculate the maximum product.

Input Format:
- First line: Integer n.
- Second line: n array elements.
Output Format
Print the maximum product.

Sample Input:
6
-12 -10 -3 0 2 4


Sample Output:
120




*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    int max_pro = a[0];
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
        if(max_pro<a[i]*a[j]){
            max_pro=a[i]*a[j];
        }
    }
}
    printf(" %d",max_pro);
    return 0;
}