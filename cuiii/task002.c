// Section 1

/*
#include <stdio.h>

int main() {
    int x = 5;

    for (int i = 1; i <= 3; i++) {
        x += i;
    }

    printf("%d", x);
    return 0;
}
// output = 11 , x starts at 5 and in every loop it adds the value of i to itself ( 5 + 1 + 2 + 3 = 11 ) 

*/

/* 2
#include <stdio.h>

int main() {
    int i = 5;

    while (i > 0) {
        printf("%d ", i);
        i -= 2;
    }
}

// // output = 5 3 1 , The while loop prints i and subtracts 2 each time until i reaches 0
*/

/* 3
#include <stdio.h>

int main() {
    int arr[5] = {2, 5, 8, 3, 6};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0)
            sum += arr[i];
        else
            sum -= arr[i];
    }

    printf("%d", sum);
}

// output = 8 , it adds even num from array (2 + 8 + 6) and subtracts odd num ( -5 -3)
*/

/* 4
#include <stdio.h>

int main() {
    int x = 1;

    for (int i = 1; i <= 3; i++) {
        int j = 1;

        while (j <= i) {
            x += j;
            j++;
        }
    }

    printf("%d", x);
}
    
// output = 11 , Each time the outer loop runs the inner loop adds num from 1 to i into x = (1 + (1) + (1 + 2) + (1 + 2 + 3) = 11)
*/

/* 5
#include <stdio.h>

int main() {
    int x = 2, y = 3, count = 0;

    for (int i = 1; i <= 3; i++) {
        if ((x++ < 4) && (++y % 2 == 0))
            count += i;
        else
            count += 2;
    }

    printf("%d %d %d", x, y, count);
}
// output = 5 5 5 , in the 3rd loop the first part of (&&) x++ < 4 is False so ++y  skipped
*/

/* 6
#include <stdio.h>

int main() {
    int arr[4] = {3, 6, 9, 12};
    int *p = arr;

    printf("%d ", *p);

    p += 2;
    *p -= 2;

    printf("%d ", arr[2]);
    printf("%d ", *(p - 1));
    printf("%d", *(p + 1));
}

//Pointers have not been covered in the session but I got that output (3 7 6 12)

*/

// Section 2

/*
#include <stdio.h>

int main() {
    int height;

    printf("pyramid height please ");
    scanf("%d", &height);

    for (int i = 1; i <= height; i++) {

        // spaces L
        for (int x = 1; x <= height - i; x++) {
            printf(" ");
        }

        // stars
        for (int x = 1; x <= (2 * i - 1); x++) {
            printf("*");
        }

        // spaces R
        for (int x = 1; x <= height - i; x++) {
            printf(" ");
        }

        printf("\n");
    }
}
*/

// This is my second attempt. It is maybe more efficient than the first one.
/*
#include <stdio.h>

int main() {
    int height;

    printf("pyramid height please ");
    scanf("%d",&height); // that's pointers too ;|

    for (int i = 1; i <= height; i++) {

        // spaces
        for (int x = 1; x <= height - i; x++) {
            printf(" ");
        }

        // stars
        for (int x = 1; x <= (2 * i - 1); x++) {
            printf("*");
        }

        printf("\n");
    }
}
*/
/*
#include <stdio.h>
int main(){
int pozz;
printf("bro, positive number please ");
scanf("%d", &pozz);

while (pozz <= 0){
    printf("bro, i said POSITIVE number.");
    scanf("%d", &pozz);
}
int last_n = pozz - 1;
while(last_n >= 1 && (last_n % 6 != 0 || last_n % 2 != 0)){ 
    last_n--;
}
printf("Last Num is %d\n", last_n);

int sum = 0;
for (int i = 1; i <= pozz;i++){
    sum += i;
}
printf("Sum is %d", sum);
}
*/

/*
#include <stdio.h>

int main() {

    int arr[5];
    int package = 0;

    // get 5 numbers and calculate the sum
    for (int i = 0; i < 5; i++) {
        printf("Give me Your Number %d: ", i + 1);
        scanf("%d", &arr[i]);

        package += arr[i];
    }
    printf("\nSum = %d", package);

    // calculate the ave
    float ave = (float) package / 5;  // error without float
    printf("\n ave = %f", ave);

    
    // find the max and min 
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }

        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("\nMax = %d", max);
    printf("\nMin = %d", min);


    // Print the array in reverse order (opposite the loop)
    printf("\nReverse =");

    for (int i = 4; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
*/
