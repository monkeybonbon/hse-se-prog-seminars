static void reverse(int a[], size_t l, size_t r) {
    while (l < r) {
        int t = a[l];
        a[l] = a[r];
        a[r] = t;
        l++;
        r--;
    }
}

void rotate_right(int a[], size_t n, unsigned x) {
    if (n == 0) {
        return;
    }
    size_t k = x % n;
    reverse(a, 0, n - 1);
    reverse(a, 0, k == 0 ? 0 : k - 1);
    reverse(a, k, n - 1);
}
