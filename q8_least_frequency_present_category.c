/*
Given an array containing category values from 0 to 9, find the category having the smallest nonzero frequency.

Rules:
1. Count the frequency of every category.
2. Ignore categories whose frequency is zero.
3. If multiple categories have the same minimum frequency, choose the smaller category number.
4. Display the complete frequency table.
5. If the array is empty, print that no category is present.
Input Format:
First line: Integer n.
Second line: n integers in the range 0 to 9.
Output Format:
Display the frequency of each category.
Display the least frequent present category and its frequency.

Sample Input:
7
4 2 4 5 5 2 7


Sample Output:
Frequency Table:
0: 0
1: 0
2: 2
3: 0
4: 2
5: 2
6: 0
7: 1
8: 0
9: 0

Least frequent category: 7
Frequency: 1

Sample Input2:
0

Sample Output2:
No category present

Challenge Question: 
Why should categories with zero frequency be ignored while finding the least frequent present category?


*/
#include<stdio.h>

int main(){
    int size;
    int frequency_arr[10];
    scanf("%d",&size);
    int freq,least_freq = size + 1,least_cate = -1;
    int a[size];
    for(int i = 0; i < size; i++){
        scanf("%d",&a[i]);
    }
    for(int i = 0; i <= 9; i++){
        freq = 0;
        for(int j = 0; j < size; j++){
            if(a[j] == i){
                freq++;
            }
        }
        if(least_freq > freq && freq > 0){
            least_freq = freq;
            least_cate = i;
        }
        frequency_arr[i] = freq;
    }
    
    //printing frequency table
    if(size){
        printf("Frequency Table:\n");
        for(int i = 0; i <= 9; i++){
            printf("%d: %d\n",i,frequency_arr[i]);
        }
        printf("Least frequent category: %d\n",least_cate);
        printf("Frequency: %d",least_freq);
    }else{
        printf("No category present");
    }
    
    
    return 0;
}