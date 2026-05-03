// // #include <stdio.h>
// // #include <stdlib.h>
// // void copyArray(int source[], int dest[], int start, int size) {
// //     for (int i = 0; i < size; i++) dest[i] = source[start + i];
// // }
// // void merge(int arr[], int left, int mid, int right) {
// //     int i, j, k;
// //     int n1 = mid - left + 1;
// //     int n2 = right - mid;
// //     int leftArr[n1], rightArr[n2];
// //     copyArray(arr, leftArr, left, n1);
// //     copyArray(arr, rightArr, mid + 1, n2);
// //     i = 0;
// //     j = 0;
// //     k = left;
// //     while (i < n1 && j < n2) {
// //         if (leftArr[i] <= rightArr[j]) arr[k++] = leftArr[i++];
// //         else arr[k++] = rightArr[j++];
// //     }
// //     while (i < n1) arr[k++] = leftArr[i++];
// //     while (j < n2) arr[k++] = rightArr[j++];
// // }
// // void mergeSort(int arr[], int left, int right) {
// //     if (left < right) {
// //         int mid = left + (right - left) / 2;
// //         mergeSort(arr, left, mid);
// //         mergeSort(arr, mid + 1, right);
// //         merge(arr, left, mid, right);
// //     }}

// // int main() {
// //     int arr[] = { 12, 11, 13, 5, 6, 7 };
// //     int n = sizeof(arr) / sizeof(arr[0]);
// //     mergeSort(arr, 0, n - 1);
// //     for (int i = 0; i < n; i++) printf("%d ", arr[i]);
// //     return 0;
// // }


// //Quick Sort implementation
// // #include <stdio.h>
// // void swap(int *a, int *b) {
// //     int temp = *a;
// //     *a = *b;
// //     *b = temp;
// // }
// // int partition(int arr[], int low, int high) {
// //     int pivot = arr[high];
// //     int i = low - 1;
// //     for (int j = low; j < high; j++) if (arr[j] < pivot) {
// //             i++;
// //             swap(&arr[i], &arr[j]);
// //         }
// //     swap(&arr[i + 1], &arr[high]);
// //     return i + 1;
// // }
// // void quickSort(int arr[], int low, int high) {
// //     if (low < high) {
// //         int pi = partition(arr, low, high);
// //         quickSort(arr, low, pi - 1);
// //         quickSort(arr, pi + 1, high);
// //     }
// // }
// // int main() {
// //     int arr[] = {10, 7, 8, 9, 1, 5};
// //     int n = sizeof(arr) / sizeof(arr[0]);
// //     quickSort(arr, 0, n - 1);
// //     printf("Sorted array: ");
// //     for (int i = 0; i < n; i++) printf("%d ", arr[i]);
// //     return 0;
// // }
// // Fast transpose Illustration


// #include <stdio.h>
// int MatMaker(int i, int j,int sparse[i][j]){
//     for(int a =0;a<i;a++) for(int b = 0;b<j;b++){
//             int x;
//             printf("Enter the value= ");
//             scanf("%d",&x);
//             sparse[a][b]=x;
//         }
// }
// int Trip(int i,int j,int sparse[i][j],int trip[][3]){
//     int k=1;
//     trip[0][0]=i;
//     trip[0][1]=j;
//     trip[0][2]=0;
//     for(int a=0;a<i;a++) for(int b=0;b<j;b++){
//         if (sparse[a][b]!=0){
//             trip[0][2]++;
//             trip[k][0]=a;
//             trip[k][1]=b;
//             trip[k][2]=sparse[a][b];
//             k++;
//         }
//     }
// }
// int main(){
//     printf("Enter rows and columns ");
//     int r ,c;
//     scanf("%d %d",&r, &c);
//     int spar[r][c];
//     MatMaker(r,c,spar);
// }
int main(){
    
}