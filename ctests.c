//create a pyramid of stars you wish to see of your desired row height swelling +2
#include <stdio.h>
int main() {
    int i, j, n;
    printf("Enter height: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {         // 1. Loop over rows
        for (j = 1; j <= n - i; j++)   // 2. Print leading spaces
            printf(" ");
        for (j = 1; j <= 2*i - 1; j++) // 3. Print stars
            printf("*");
        printf("\n");                   // 4. Move to next line after row is done
    }

    return 0;
}

//create a pyramid of stars you wish to see of your desired row height swelling linearly
#include <stdio.h>
int main() {
    int i, j, n;
    printf("Enter height: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        // Print leading spaces
        for(j = 1; j <= n - i; j++)
            printf(" ");
        
        // Print stars
        for(j = 1; j <= i; j++)
            printf("* ");
        
        printf("\n");
    }
    return 0;
}

//use nested for-loop to find the prime numbers from 2 to 20
#include <stdio.h>
int main() {
    int i, j, p, found = 0;
for (i=2; i<=20; i++) {
  p=1;
  for (j=1; j<=i/2; j++) {
	if (i%j==0) 
	  p++;
	if (p>2)
	  break;
  }
  if (p<=2) {
  printf ("%d, ", i);
  found = 1;
  }
}
if (!found) {
    printf("nothing found\n");
}
}

/* finds the sum of two integers using C++ */
#include <iostream>
int main() {
    std::cout << "Enter two numbers:" << std::endl;
    int v1 = 0, v2 = 0;
    std::cin >> v1 >> v2;
    std::cout << "The sum of " << v1 << " and " << v2
    << " is " << v1 + v2 << std::endl;
    return 0;
}

/* swamps two numbers using XOR variable in C++ */
#include <iostream>
using namespace std;
int main()
{
	int a, b;
	cout << "Enter the two numbers : \n";
	cin >> a >> b;
	cout << "Before swapping A is : " << a
		<< " and B is : " << b << "\n";
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	cout << "After swapping A is : " << a
		<< " and B is : " << b << "\n";
	return 0;
}

/* finds the sum and product of two integers using C */
#include <stdio.h>
int main() {
    int num1, num2, sum, product;
    printf("Enter two integers: \n");
    scanf("%d %d", &num1, &num2);
    sum = num1+num2;
    product = num1*num2;
    printf("Sum = %d\n", sum);
    printf("Product = %d\n", product);
    return 0;}

/* swaps two variables using C */
#include <stdio.h>
int main () {
	int x, y;
	printf("enter x: \n");
	scanf("%d", &x); //ampersand stores it into a register?
	printf("enter y: \n"); 
	scanf("%d", &y);
	int temp = x; x = y; y = temp;
	printf("swap results: x = %d; y = %d", x, y);
	return 0;}

/* some bitwise operators using C */
#include <stdio.h>
int main() {
    // a = 5(00000101), b = 9(00001001)
    unsigned char a = 5, b = 9;
 
    // The result is 00000001
    printf("a = %d, b = %d\n", a, b);
    printf("a&b = %d\n", a & b);
 
    // The result is 00001101
    printf("a|b = %d\n", a | b);
 
    // The result is 00001100
    printf("a^b = %d\n", a ^ b);
 
    // The result is 11111010
    printf("~a = %d\n", a = ~a);
 
    // The result is 00010010
    printf("b<<1 = %d\n", b << 1);
 
    // The result is 00000100
    printf("b>>1 = %d\n", b >> 1);
 
    return 0;
}

/* bullinaria's binary search algorithm segment */
int a[] = {1,3,4,4,6,17,79,81,90}; int n = 9; int x = 79; int left = 0, right = 8, mid; 
float soln () {
 while ( left < right ) {
    mid = ( left + right ) / 2;
    if ( x > a[mid] ) left = mid+1;
    else right = mid;
    }
    if ( a[left] == x ) return left;
    else return -1;
    }

/* reads and prints array elements -- this is wrong */
#include <stdio.h>

int main() { 
    int a[9], i; 
    
    printf("Enter 9 elements:\n"); 
    for(i = 0; i < 9; i++)  {
        scanf("%d", &a[i]);
    }
    
    printf("You entered:\n");
    for(i = 0; i < 9; i++) {
        printf("%d\n", a[i]);
    }
    
    return 0;
}


/* full array i+o in single entry */