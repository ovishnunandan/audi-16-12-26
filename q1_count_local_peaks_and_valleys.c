/*
Given an array of n integers, count the number of local peaks and valleys.
- An element is a peak if it is strictly greater than both its neighbours.
- An element is a valley if it is strictly smaller than both its neighbours.
- The first and last elements cannot be peaks or valleys.
- Equal neighbouring elements do not qualify.
Print the number of peaks, their indices, the number of valleys, and their indices.
Input Format:
First line: An integer n.
Second line: n array elements.
Output Format:
Number of peaks and their indices.
Number of valleys and their indices.
Sample Input:
6
4 9 3 7 7 2

Sample Output:
Peaks: 1
Peak indices: 1
Valleys: 1
Valley indices: 2

Challenge Question: What is the smallest array size that can contain a peak?




*/
#include <stdio.h>
int main(){
    int n;
{
    scanf("%d",&n);
}
    int a[n];
    for(int i=0;i<n;i++){
       scanf("%d",&a[i]);
}
    int peak=0,valley=0;
    int peak_arr[n],valley_arr[n];
    for(int i=1;i<n-1;i++){
        if(a[i]>a[i-1] && a[i]>a[i+1]){
            peak++;
            peak_arr[peak-1]=i;
}
        else if(a[i]<a[i-1] && a[i]<a[i+1]){
            valley++;
            valley_arr[valley-1]=i;
}
}
    printf("Peaks: %d\n", peak);
    printf("Peak indices: ");
    for(int i=0;i<peak;i++){
        printf("%d ", peak_arr[i]);
}
    printf("\n");
    printf("Valleys: %d\n", valley);
    printf("Valley indices: ");
    for(int i=0;i<valley;i++){
        printf("%d ", valley_arr[i]);
}
    printf("\n");
    return 0;
}