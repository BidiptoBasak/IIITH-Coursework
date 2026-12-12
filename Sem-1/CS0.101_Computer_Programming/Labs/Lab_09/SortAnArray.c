#include <stdio.h>
// Merge sorted halves A[left..mid] and A[mid+1..right]
void Merge(int A[], int B[], int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right) {
        if (A[i] < A[j])
            B[k++] = A[i++];
        else
            B[k++] = A[j++];
    }

    // Copy remaining elements from the left half
    for (; i <= mid; i++)
        B[k++] = A[i];

    // Copy remaining elements from the right half
    for (; j <= right; j++)
        B[k++] = A[j];

    // Copy merged elements back into A
    for (int t = left; t <= right; t++)
        A[t] = B[t];
}

void MergeSort(int A[], int B[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        MergeSort(A, B, left, mid);
        MergeSort(A, B, mid + 1, right);

        Merge(A, B, left, mid, right);
    }
}

int main(void) {
    int A[] = {9, 3, 7, 5, 6, 4, 8, 2};
    int B[sizeof(A) / sizeof(A[0])];
    int n = sizeof(A) / sizeof(A[0]);

    MergeSort(A, B, 0, n - 1);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", A[i]);

    printf("\n");
    return 0;
}