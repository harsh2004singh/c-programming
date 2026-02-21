#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i; // index return
        }
    }
    return -1; // nahi mila

}

int main() {
    int n, key;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    int idx = linearSearch(arr, n, key);
    if (idx != -1)
        printf("Element %d found at position %d\n", key, idx + 1);
    else
        printf("Element %d not found\n", key);

    return 0;
}
