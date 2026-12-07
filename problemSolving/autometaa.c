//Q.2
// #include<stdio.h>
// int main(){
//    int n;
//    scanf("%d",&n);
//    printf("%d",n);
// }
// #include <stdio.h>

// int fib(int n) {
//     if (n <= 1) return n;
//     int prev2 = 0, prev1 = 1, cur;
//     for (int i = 2; i <= n; i++) {
//         cur = prev1 + prev2;
//         prev2 = prev1;
//         prev1 = cur;
//     }
//     return cur;
// }
// int main() {
//     int n = 10;
//     printf("Fibonacci of %d is %d\n", n, fib(n));
//     return 0;
// }

// #include<stdio.h>
// int binarysearch(int arr[], int n, int k){
//     int start=0;
//     int end=n-1;
//     while (start <= end) {
//         int middle = start+ (end + start) / 2;

//         if (arr[middle] == k)
//             return middle;

//         else if(arr[middle] > k)
//             start = middle - 1;

//         else
//             end = middle + 1;
// }

//  return -1;
// }
// int main(){
//     int arr[];
//     binarysearch()
// }
// #include<stdio.h>
// void sortArray(int len, int *arr)
// {
//     int i,min, max, location, temp, j,k;
//     if(len%2 == 0)
//     {
//     for(i=0;i<len;i++)
//     {
//         max=arr[i];
//         location = i;
//         for(j=i+1;j<len;j++){
//             if(arr[j]<min)
//             {
//                 min=arr[j];
//                 location = j;
                
//             }
//         }
        
//         temp=arr[i];
//         arr[i]=arr[location];
//         arr[location]=temp;
//     }
//     }
//     else
//     {
//         for(i=0;i<len;i++)
//     {
//         max=arr[i];
//         location = i;
//         for(j=i+1;j<len;j++) if(arr[j]>max)
//         {
//             max=arr[j];
//             location = j;
            
//         }
//         temp=arr[i];
//         arr[i]=arr[location];
//         arr[location]=temp;
//     }
//     }
// }
// int main(){
//     int arr[] = {'a','s','b','e'};
//     int len = sizeof(arr) / sizeof(arr[0]);

//     printf("Original array:\n");
//     for (int i = 0; i < len; i++)
//     {
//         printf("%c ", arr[i]);
//     }
//     printf("\n");

    
//     sortArray(len, arr);

//     printf("Sorted array:\n");
//     for (int i = 0; i < len; i++)
//     {
//         printf("%c ", arr[i]);
//     }
//     printf("\n");
// }

//Q.7
// #include <stdio.h>
// void maxReplace(int size, int *inputList)
// {
//     int i, max = 0;
//     for (i = 0; i < size; i++) {
//             max += inputList[i];   
//     }
//     for (i = 0; i < size; i++) {
//         inputList[i] = max;
//     }
// }
// int main() {
//     int arr[] = {3, 5, 6, 10, 2};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     maxReplace(size, arr);
//     for (int i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }


//Q.8
// #include<stdio.h>
// void replaceElements(int size, int *arr)
// {
//     int i,j;
//     int sum=0;
//     for (i=0;i<size;i++)
//     {
//         sum+=arr[i];
//     }
//     if(sum % 2 == 0)
//     {
//         i=0;
//         while(i<size)
//         {
//             arr[i] = 0;
//             i += 1;    
//         }
//     }
//     else
//     {
//         j=0;
//         while(j<size)
//         {
//             arr[j]=1;
//             j+=1;
//         }
//     }
// }
// int main(){
//     int arr[]={3,5,6,7,8};
//     int size=sizeof(arr) / sizeof(arr[0]);
//     replaceElements(size,arr);
//     for(int i=0;i<size;i++){
//         printf("%d",arr[i]);
//     }
// }

//Q.9
#include <stdio.h>

int main() {
    int length, alpha1, alpha2, arr[100];

    // Step 1: Read length, alpha1, and alpha2
    scanf("%d %d %d", &length, &alpha1, &alpha2);

    // Step 2: Read the array elements
    for (int i = 0; i < length; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Print indices of elements between alpha1 and alpha2 (inclusive)
    for (int i = 0; i < length; i++) {
        if (arr[i] >= alpha1 && arr[i] <= alpha2) {
            printf("%d ", i);
        }
    }

    return 0;
}




