/*
Given an array of n integers, move all zeroes to the end of the array without changing the relative order of nonzero elements.

Restrictions:
- Modify the original array.
- Do not create another array.
- Maintain the relative order of nonzero elements.
Also count the number of array assignments performed by your algorithm.
For this problem, count every write to an array position, including writing zeroes.
Input Format:
First line: Integer n.
Second line: n array elements.
Output Format:
Modified array.
Number of array assignments.
Sample Input:
7
0 5 0 -2 7 0 3


Sample Output:
5 -2 7 3 0 0 0
Assignments: 6

Challenge Question: Can you reduce the number of assignments by avoiding unnecessary writes?


*/
#include<stdio.h>
int main(){
    int n;
    int assignments=0;
    int temp;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    int j=0;
    for(int i=0;i<n;i++){
    if(a[i]!=0){
        if(i!=j){
            a[j]=a[i];
            assignments++;
        }
        j++;
    }
}
    while(j<n){
    if(a[j]!=0){
    a[j]=0;
    assignments++;
        }
    j++;
    }
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
}   
    printf("\nAssignments: %d",assignments);
    return 0;
}