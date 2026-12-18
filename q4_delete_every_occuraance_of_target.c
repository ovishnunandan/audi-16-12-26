/*

Given an array of n integers and a target value x, delete every occurrence of x.
Preserve the relative order of the remaining elements.

Restrictions:
- Do not create another array.
- Modify the original array.
- Print the number of deleted elements.
Input Format:
- First line: Integer n.
- Second line: n array elements.
- Third line: Target value x.

Output Format:
- Modified array.
- Number of deletions.

Sample Input:
6
4 2 2 7 2 9
2


Sample Output:
Array: 4 7 9
Deleted: 3

Challenge Question: How will your program behave if the target occurs in consecutive positions or 
every element is equal to the target?

*/
#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int deleted = 0;
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
    int target;
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        if(a[i] == target){
            for(int j = i; j < n-1; j++) {
                a[j] = a[j+1];
}
            n--;
            i--;
            deleted++;
}
}
    printf("array : ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
}
    printf("\ndeleted:%d\n", deleted);
    return 0;
}
