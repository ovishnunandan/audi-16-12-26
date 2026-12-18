/*
Given an array of n integers, remove consecutive duplicate values and retain only the first occurrence of each consecutive group.
A value should not be removed merely because it appeared earlier in a different position.

Example:

3 3 2 3 3 3 1 1
Result: 3 2 3 1

Input Format:
First line: Integer n.
Second line: n array elements.
Output Format:
New logical size.
Modified array.

Sample Input:
8
3 3 2 3 3 3 1 1


Sample Output:
New size: 4
Array: 3 2 3 1


Challenge Question: 
Explain the difference between removing consecutive duplicates and removing all duplicate values from an array.


*/
#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(int i=1;i<n;i++){
        if(a[i-1]==a[i]){
            for(int j=i;j<n-1;j++){
                a[j]=a[j+1];
                }
            n--;
            i--;
        }
}
    printf("New size: %d\n",n);
    printf("Array: ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}