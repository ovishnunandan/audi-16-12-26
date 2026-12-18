/*
Given a sorted array of integers with a fixed capacity, insert a new value x in its correct position.

Follow these restrictions:
1. Do not use any sorting algorithm.
2. Do not insert if the array is already full.
3. Do not insert if x already exists.
4. Preserve ascending order.
5. Shift existing elements to make space.

Input Format:
 First line: Two integers n and capacity.
 Second line: n sorted array elements.
 Third line: Integer x to be inserted.

Output Format:
 Print the updated array if insertion is successful.
 Otherwise, print an appropriate rejection message.
 
Sample Input1:
4 10
2 5 8 12
7
Sample Output1:
Array: 2 5 7 8 12


Sample Input2:
4 4
2 5 8 12
7
Sample Output2:
Insertion not possible: Array is full


Sample Input3:
4 10
2 5 8 12
8
Sample output3:
Insertion not possible: Duplicate value

Challenge Question: How does your program handle insertion before the first element and after the last element?


*/
#include <stdio.h>
int main(){
    int n,capacity,new_element;
    scanf("%d",&n);
    scanf("%d",&capacity);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&new_element);
    if(n==capacity){
        printf("Insertion not possible: Array is full\n");
        return 0;
    }
        for(int i=0;i<n;i++){
            if(a[i]==new_element){
                printf("Insertion not possible: Duplicate value\n");
                return 0;
            }
    }
        int pos=0;
        for(int i=0;i<n;i++){
            if(pos<n && a[pos]<new_element){
                pos++;
            }
        }
        for(int i=n;i>pos;i--){
            a[i]=a[i-1];
        }
        a[pos]=new_element;
        n++;
        
        printf("Array: ");
        for(int i=0;i<n;i++){
            printf("%d ",a[i]);
        }   
    return 0;
}