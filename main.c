#include <stdio.h>
#include <limits.h>

void StatisticsN(int a[], int len);
void FindSecondLargestDistinct(int arr[], int len);
void FrequencyHistogram(int a[], int len);
void MovingAverage(int arr[]);

int main(void) {
    int a[50] = {0}, len = 0;
     printf("Enter num count [1-50]: ");
    if((!scanf("%d", &len)) || (len < 1 || len > 50)) {
        printf("Invlaid! Input must be an int in range [1, 50]!\n");
        return 0;
    }

    //StatisticsN(a, len);
    //FindSecondLargestDistinct(a, len);
    FrequencyHistogram(a, len);


    return 0;
}

void StatisticsN(int a[], int len) {
    int sum=0, min = INT_MAX, max = INT_MIN;

    for(int i=0; i<len; i++) {
        printf("Enter %d element: ", i+1);
        if(!scanf("%d", &a[i])) {
            printf("Invalid input!\n");
        } 
    }
    
    for(int i=0; i<len; i++) {
        printf("[%d] = %d\n", i, a[i]);
        sum += a[i];
        if(a[i] < min) min = a[i];
        if(a[i] > max) max = a[i];
    }

    printf("Sum: %d\nMin: %d\nMax: %d\nAvg: %d\n", sum, min, max, (sum/len));
}

void FindSecondLargestDistinct(int a[], int len) {
    int max = INT_MIN, secondMax = INT_MIN;

    for(int i=0; i<len; i++) {
        printf("Enter %d element: ", i+1);
        if(!scanf("%d", &a[i])) {
            printf("Invalid input!\n");
        } 
    }

    if(len < 2) {
        puts("No second distinct value");
        return;
    }

    for(int i=0; i<len; i++) {
        if(a[i] > max) max = a[i];
    }

    for(int i=0; i<len; i++) {
        if(a[i] > secondMax && a[i] < max) secondMax = a[i];
    }

    if(!(secondMax > INT_MIN)) {
        puts("No second distinct value");
        return;
    }
    printf("Second distinct: %d\n", secondMax);
}

void FrequencyHistogram(int a[], int len) {
    int counts[11] = {0};

    for(int i=0; i<len; i++) {
        printf("Enter %d element [0-10]: ", i+1);
        if(!scanf("%d", &a[i]) || (a[i] < 0 || a[i] > 10)) {
            printf("Invalid input!\n");
        }
        else {
            counts[a[i]]++;
        }
    }

    for(int i=0; i<11; i++) {
        if(counts[i] > 0) printf("%d: %d\n", i, counts[i]);
    }
}