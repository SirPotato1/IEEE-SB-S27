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
// output = 11 , 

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

// // output = 5 3 1 , 
*/

/*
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

// output = 8 , 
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
    
// output = 11 , 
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
// output = 5 5 5 , 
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

// output = 3 7 6 12 , 
*/

// Section 2
