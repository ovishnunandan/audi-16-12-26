/*
Given an array sorted in ascending order, remove duplicate values while retaining only one occurrence of each distinct value.

Modify the original array without creating another array.

Print:
- New logical size.
- Elements after removing duplicates.
Input Format:
- First line: Integer n.
- Second line: n sorted integers.
Output Format:
- New logical size.
- Modified array containing distinct elements.
Sample Input:
8
1 1 1 3 3 5 8 8


Sample Output:
New size: 4
Array: 1 3 5 8

Challenge Question: What happens when the array is empty or contains only identical values?

*/
#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
   for (int i = 0; i < n-1; i++) {
        if (a[i] == a[i+1]) {
            for(int j = i; j < n-1; j++){
                a[j] = a[j+1];
}
            n--;
            i--;
}
}
    printf("New size: %d\n", n);
    printf("Array: ");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
}
    printf("\n");
    return 0;
}
