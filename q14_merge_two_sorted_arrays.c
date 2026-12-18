/*
Given two arrays sorted in ascending order, merge them into a single sorted array.

Rules:
•⁠  ⁠Preserve all duplicate elements.
•⁠  ⁠Do not sort the combined array.
•⁠  ⁠Each input array may be empty.
•⁠  ⁠Use the two-pointer technique to merge the arrays.
Input Format:
First line: Integer n, size of first array.
Second line: n elements of first array.
Third line: Integer m, size of second array.
Fourth line: m elements of second array.
Output Format:
Print the merged sorted array.
Sample Input:
4
1 4 4 8
3
2 4 7


Sample Output:
Merged array: 1 2 4 4 4 7 8

Challenge Question: What happens to the remaining elements when one input array becomes exhausted before the other?


*/
#include<stdio.h>

int main(){
    int size_a, size_b;
    scanf("%d",&size_a);
    int a[size_a];
    for(int i = 0; i < size_a; i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&size_b);
    int size_c = size_a + size_b;
    int b[size_b],c[size_c];
    for(int i = 0; i < size_b; i++){
        scanf("%d",&b[i]);
    }
    int i = 0, j = 0, x = 0;
    while(i < size_a && j < size_b){
        if(a[i] < b[j]){
            c[x] = a[i];
            i++;
        }else{
            c[x] = b[j];
            j++;
        }
        x++;
    }
    if(i == size_a && x != size_c){
        while(x < size_c){
            c[x] = b[j];
            x++;
            j++;
        }
    }
    if(j == size_b && x != size_c){
        while(x < size_c){
            c[x] = a[i];
            x++;
            i++;
        }
    }
    printf("Merged array: ");
    for(int k = 0; k < size_c; k++){
        printf("%d ",c[k]);
    }
    return 0;
}