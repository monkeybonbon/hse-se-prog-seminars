size_t longest_run(const int a[], size_t n) {
    if (n == 0) {
        return 0;
    }
    size_t best = 1;
    size_t cur = 1;
    for (size_t i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) {
            cur++;
        } else {
            cur = 1;
        }
        if (cur > best) {
            best = cur;
        }
    }
    return best;
}
