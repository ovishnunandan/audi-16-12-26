/*
Given a rectangular matrix of r rows and c columns, find:
1. The maximum element in each row.
2. The minimum element in each column.
Print the results separately.

Input Format:
- First line: Two integers r and c.
- Next r lines: Matrix elements.

Output Format:
- Print the maximum value of each row.
- Print the minimum value of each column.

Sample Input:
2 3
3 8 1
5 2 7


Sample Output:
8 7
3 2 1


*/
#include<stdio.h>
int main(){
    int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];
    int rmax[r],cmin[c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        rmax[i]=a[i][0];
        for(int j=0;j<c;j++){
            if(rmax[i]<a[i][j]){
                rmax[i]=a[i][j];
            }
        }
    }
    for(int j=0;j<c;j++){
        cmin[j]=a[0][j];
        for(int i=0;i<r;i++){
            if(cmin[j]>a[i][j]){
                cmin[j]=a[i][j];
            }
        }
    }
    for(int i=0;i<r;i++){
        printf("%d ",rmax[i]);
    }
    printf("\n");
    for(int j=0;j<c;j++){
    printf("%d ",cmin[j]);
    }
    return 0;
}