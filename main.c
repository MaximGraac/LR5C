#include <stdio.h>
#include <math.h>
#define arrmax 25 //change if need
// Task 1: 38
// Task 2: 45
// Task 3: 64
// Task 4: 101
// Task 5: 162
// Task 6: 43 skip
int task1(void) {
    int a[arrmax];
    int n=0, i=0, t=0, c=0;
    printf("38) Enter n (max %i):\n", arrmax);
    while (scanf("%i", &n)!=1 || n<1 || n>arrmax) {
        printf("Invalid input!\n");
        printf("38) Enter n (max %i):\n", arrmax);
        while (getchar() != '\n');
    }
    printf("38) Enter elements:\n");
    while (i<n) {
        while (scanf("%i", &a[i])!=1) {
            printf("Invalid input!\n");
            printf("38) Enter i:");
            while (getchar() != '\n');
        }
        i++;
    }
    i=0;
    while (i+1<n) {
        t=a[i];
        a[i]=a[i+1];
        a[i+1]=t;
        i=i+2;
    }
    printf("Result:\n");
    i = 0;
    while (i < n) {
        printf("%i ", a[i]);
        i++;
    }
    printf("\n");
    return 0;
}
int task2(void) {
    double x[arrmax], k=0;
    int n=0, i=0, l=0, q=0, g=0;
    printf("45) Enter n:\n");
    while (scanf("%i", &n)!=1 || n<=0) {
        printf("Invalid input!\n");
        printf("45) Enter n\n");
        while (getchar() != '\n');
    }
    printf("45) Enter k:\n");
    while (scanf("%lf", &k)!=1) {
        printf("Invalid input!\n");
        printf("45) Enter k:");
        while (getchar() != '\n');
    }
    printf("45) Enter elements:\n");
    while (i<n) {
        while (scanf("%lf", &x[i])!=1) {
            printf("Invalid input!\n");
            printf("45) Enter elements:\n");
            while (getchar() != '\n');
        }
        i++;
    }
    i=0;
    while (i<n) {
        if (x[i]<k) {
            l++;
        } else if (x[i]==k) {
            q++;
        } else {
            g++;
        }
        i++;
    }
    printf("Less than K: %d\n", l);
    printf("Equal to K: %d\n", q);
    printf("Greater than K: %d\n", g);
    return 0;
}
int task3(void) {
    double a[arrmax], s=0;
    int n=0, i=0, t=0;
    printf("64) Enter n (max %i):\n", arrmax);
    while (scanf("%i", &n)!=1 || n<1 || n>arrmax) {
        printf("Invalid input!\n");
        printf("64) Enter n (max %i):\n", arrmax);
        while (getchar() != '\n');
    }
    printf("64) Enter elements:\n");
    while (i<n) {
        while (scanf("%lf", &a[i])!=1) {
            printf("Invalid input!\n");
            printf("64) Enter elements:");
            while (getchar() != '\n');
        }
        i++;
    }
    i=0;
    while (i<n) {
        printf("%.2f ", a[i]);
        s=s+a[i];
        i=i+2;
    }
    printf("\n");
    printf("Result: %.2f\n", s);
    return 0;
}
int task4(void) {
    double a[arrmax], m=0, s=0;
    int n=0, i=0, l=-1;
    printf("101) Enter n (max %i):\n", arrmax);
    while (scanf("%i", &n)!=1 || n<1 || n>arrmax) {
        printf("Invalid input!\n");
        printf("101) Enter n (max %i):\n", arrmax);
        while (getchar() != '\n');
    }
    printf("101) Enter elements:\n");
    while (i<n) {
        while (scanf("%lf", &a[i])!=1) {
            printf("Invalid input!\n");
            printf("101) Enter elements:");
            while (getchar() != '\n');
        }
        s=s+a[i];
        i++;
    }
    m=s/n;
    i=0;
    while (i<n) {
        if (a[i]<m) {
        l=i;
        }
        i++;
    }
    printf("Avg = %g\n", m);
    if (l == -1) {
        printf("Nothing to delete\n");
    } else {
        printf("Deleted %g (%d)\n", a[l], l + 1);
        i = l;
        while (i < n - 1) {         // shift the rest of the elements one place to the left
            a[i] = a[i + 1];
            i++;
        }
        n--;
    }
    printf("Array %d:\n", n);
    i = 0;
    while (i < n) {
        printf("%g ", a[i]);
        i++;
    }
    printf("\n");
    return 0;
}
int task5(void) {
    double h[arrmax], w[arrmax];
    double t=0, r=0, mr=0;
    int n=0, i=0, j=0, imax=0, imin=0, idef=-1;
    printf("162) Enter n (max %i):\n", arrmax);
    while (scanf("%i", &n)!=1 || n<1 || n>arrmax) {
        printf("Invalid input!\n");
        printf("162) Enter n (max %i):\n", arrmax);
        while (getchar() != '\n');
    }
    printf("162) Enter h cm (%i times):\n", n);
    i=0;
    while (i<n) {
        while (scanf("%lf", &h[i])!=1) {
            printf("Invalid input!\n");
            printf("162) Enter h cm (%i times):", n);
            while (getchar() != '\n');
        }
        i++;
    }
    i=0;
    printf("162) Enter w kg (%i times):\n", n);
    while (i<n) {
        while (scanf("%lf", &w[i])!=1) {
            printf("Invalid input!\n");
            printf("162) Enter w kg (%i times):", n);
            while (getchar() != '\n');
        }
        i++;
    }
    i=0;
    while (i<n) {
        if (h[i]>h[imax]) {
            imax=i;
        }
        if (h[i]<h[imin]) {
            imin=i;
        }
        r=w[i]/((h[i]*h[i])/100);
        printf("%lf\n", r);
        if (r<0.19) {
            mr=r;
            idef=i;
        }
        i++;
    }
    printf("Max h: %g cm, n %d\n", h[imax], imax+1);
    printf("Min h: %g cm, n %d\n", h[imin], imin+1);
    if (idef!=0) {
        printf("Most deficiency w/h n %d\n", idef+1);
    }
    i=0;
    while (i<n-1) {
        j=0;
        while (j<n-1-i) {
            if (w[j]>w[j+1]) {
                t=w[j];
                w[j]=w[j+1];
                w[j+1]=t;
            }
            j++;
        }
        i++;
    }
    printf("W order:\n");
    i = 0;
    while (i<n) {
        printf("%g ", w[i]);
        i++;
    }
    printf("\n");
    return 0;
}
int main(void) {
    task1();
    task2();
    task3();
    task4();
    task5();
}
