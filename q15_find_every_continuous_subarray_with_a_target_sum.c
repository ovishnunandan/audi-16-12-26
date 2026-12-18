/*
Given an array of n integers and a target sum, find all nonempty contiguous subarrays whose elements add up to the target.

Rules:
- Print the starting and ending indices of every matching subarray.
- Negative and zero values are allowed.
- Different index ranges must be counted separately.
- Do not reorder the elements.
- Assume n <= 100.
Input Format:
First line: Integer n.
Second line: n array elements.
Third line: Target sum.
Output Format:
Print all matching subarray ranges.
Print the total number of matching subarrays.
If none exists, print NONE.
Sample Input:
3
2 -1 2
2

Sample Output:
[0,0]
[2,2]
Total subarrays: 2

Challenge Question: Why is a sliding-window approach based only on extending and shrinking a positive-sum window not generally correct when negative numbers are allowed?


*/
#include<stdio.h>
int main(){
    int size;
    int target;
    int total = 0;
    scanf("%d",&size);
    if(size <= 100){
        int a[size];
        for(int i = 0; i < size; i++){
            scanf("%d",&a[i]);
    }
        scanf("%d",&target);
        for(int i = 0; i < size; i++){
            int sum = 0;
            for(int j = i; j < size; j++){
                sum += a[j];
                if(sum == target){
                    printf("[%d,%d]\n",i,j);
                    total++;
            }
            }
        }
        if(total){
            printf("Total subarrays: %d",total);
    }else{
            printf("NONE.");
        }        
    }
    return 0;
}