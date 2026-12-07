// #include <stdio.h>

// int main() {
//     int x[10] = {2, 5, 2, 3, 5, 6, 7, 8, 9, 10};
//     int i, j;
    
//     for(i = 0; i < 10; i++) {
//         for(j = 0; j < 10; j++) {
//             if(i != j && x[i] == x[j]) {
//                 printf("\nDuplicate is: %d", x[i]);
//                 break;
//             }
//         }
//     }

//     return 0;
// }

// #include<stdio.h>

// int main(){
//     int x[10] = {2, 5, 2, 3, 5, 6, 7, 8, 9, 10};
//     int count[11] = {0}; // Size based on max value in x[] to avoid overflow

//     // Count frequency of each element
//     for(int i = 0; i < 10; i++){
//         count[x[i]]++;
//     }

//     // Print elements that appear only once
//     for(int i = 0; i < 10; i++){
//         if(count[x[i]] == 1){
//             printf("%d", x[i]);
//         }
//     }

//     return 0;
// }



// #include <stdio.h>
// //sorted array remove duplicate
// int main() {
//     int arr[9] = {5, 5, 7, 8, 8, 9, 9, 10, 10};
//     int j = 0;

//     for (int i = 1; i < 9; i++) {
//         if (arr[i] != arr[j]) {
//             j++;
//             arr[j] = arr[i];
//         }
//     }

//     // Printing the unique elements
//     printf("Array after removing duplicates:\n");
//     for (int i = 0; i <= j; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
