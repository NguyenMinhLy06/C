#include <stdio.h>
#include <stdlib.h>

// Function prototypes
int isPerfect(int num); 
int countPerfectNumbers(int a[], int n); 
void input(int a[], int* pn); 

// Function to count the number of perfect numbers in the array
int countPerfectNumbers(int a[], int n) {
    //Begin your statements here
    int cnt=0;
   for(int i=0;i<n;i++){
   	if(isPerfect(a[i])){
   		cnt++;
	   }
   }
   return cnt;
    //End your statements
}

// DO NOT ADD NEW OR CHANGE STATEMENTS IN BELOW FUNCTIONS
void input(int a[], int* pn) {
    printf("Please enter the size of the array: ");
    scanf("%d", pn);
    int i;
    for (i = 0; i < *pn; i++) {
        printf("a[%d]=", i);
        scanf("%d", &a[i]);
    }
}

// Function to check if a number is perfect
int isPerfect(int num) {
    if (num <= 1) return 0;
    int sum = 0;
    for (int i = 1; i <= num / 2; ++i) {
        if (num % i == 0) {
            sum += i;
        }
    }
    return (sum == num);
}

//=====================================================
//==========DO NOT ADD NEW OR CHANGE STATEMENTS IN THE MAIN FUNCTION========
int main() {
    printf("\nTEST Q3 (2 marks):\n");
    int a[100], n, s;
    input(a, &n);
    s = countPerfectNumbers(a, n);
    //=====DO NOT ADD NEW OR CHANGE STATEMENTS AFTER THIS LINE=====
    //==THE OUTPUT AFTER THIS LINE WILL BE USED TO MARK YOUR PROGRAM==
    printf("OUTPUT:\n");
    printf("%d\n", s);
    
    getchar();
    getchar();
    return 0;
}
//============================================================