/*
Given two arrays A and B of equal size, determine whether they contain exactly the same elements with the same frequencies, 
irrespective of their order.

The values are restricted to the range 0 to 30.

Restrictions:
Do not sort either array.
Use a frequency array to compare the elements.
Duplicate values must be counted correctly.

Input Format:
First line: Integer n.
Second line: n elements of array A.
Third line: n elements of array B.

Output Format:
Print YES if both arrays contain the same multiset; otherwise print NO.

Sample Input1:
4
2 4 2 1
1 2 4 2
Sample Output1:
YES

Sample Input2:
3
2 2 2
2 2 3
Sample Output2:
NO

Challenge Question: Why is checking only the sum of two arrays insufficient to determine whether they contain the same elements?

*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n], b[n];
    int freq[31] = {0};
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        freq[a[i]]++;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
        freq[b[i]]--;
        }
    int flag = 1;
    for (int i = 0; i <= 30; i++) {
        if (freq[i] != 0) {
            flag = 0;
            break;
}
}
    if (flag == 1) {
        printf("YES");
} else{
        printf("NO");
}
    return 0;

}