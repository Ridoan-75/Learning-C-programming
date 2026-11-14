/*
Problem Statement

Jingle Bells, Jingle Bells - It's Christmas today! Ranja, our little friend, is all excited, but there's just one thing missing: a Christmas tree.

Ranja will provide us with the size of the tree, N, and we'll work our holiday magic to print out that perfect tree. Let's make Ranja's Christmas tree dreams come true!

You should see the sample input output to understand how the tree looks like.

Input Format

Input will contain only N.
Constraints

1 <= N <= 21 ; and N is odd.
Output Format

Output the tree of size N.
Sample Input 0

1
Sample Output 0

     *
    ***
   *****
  *******
 *********
***********
     *
     *
     *
     *
     *
Sample Input 1

3
Sample Output 1

      *
     ***
    *****
   *******
  *********
 ***********
*************
     ***
     ***
     ***
     ***
     ***
Sample Input 2

5
Sample Output 2

       *
      ***
     *****
    *******
   *********
  ***********
 *************
***************
     *****
     *****
     *****
     *****
     *****
*/

#include <stdio.h>
int main()
{
    int n;
    
    scanf("%d", &n);
    int star = 1;
    int row = (n+11)/2;
    int space = row - 1;

    for(int i = 1; i <= row; i++){
        for(int j = 1; j <= space; j++){
            printf(" ");
        }
        for(int j = 1; j <= star; j++){
            printf("*");
        }
            printf("\n");
            star += 2;
            space--;
    }
    int space2 = 5;
    for(int i = 1; i<=5; i++){
        for(int j = 1; j<=space2; j++){
            printf(" ");
        }
        for(int j = 1; j<=n; j++){
            printf("*");
        }
        printf("\n");
    } 
    return 0;
}