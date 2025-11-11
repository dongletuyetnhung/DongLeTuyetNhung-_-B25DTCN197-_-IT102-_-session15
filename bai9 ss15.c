#include <stdio.h>

int find_least_frequent(int a[], int n) {
    int freq[n];           // m?ng luu t?n su?t
    for (int i = 0; i < n; i++) {
        freq[i] = 0;       // kh?i t?o t?n su?t ban d?u = 0
    }

    // ??m t?n su?t xu?t hi?n c?a t?ng ph?n t?
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        freq[i] = count;
    }

    // T?m t?n su?t nh? nh?t
    int min_freq = freq[0];
    for (int i = 1; i < n; i++) {
        if (freq[i] < min_freq) {
            min_freq = freq[i];
        }
    }

    // T?m ph?n t? d?u tiên có t?n su?t nh? nh?t
    for (int i = 0; i < n; i++) {
        if (freq[i] == min_freq) {
            return a[i];  // tr? v? ph?n t? d?u tiên có t?n su?t nh? nh?t
        }
    }

    return -1; // ph?ng tru?ng h?p l?i
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int result = find_least_frequent(a, n);
    printf("Phan tu xuat hien it nhat la: %d\n", result);

    return 0;
}
