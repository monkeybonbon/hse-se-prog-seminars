int second_max(const int a[], size_t n) {
    int max = 0, second = 0, have_max = 0, have_second = 0;
    for (size_t i = 0; i < n; i++) {
        if (!have_max  a[i] > max) {
            if (have_max && a[i] != max) {
                second = max;
                have_second = 1;
            }
            max = a[i];
            have_max = 1;
        } else if (a[i] != max && (!have_second  a[i] > second)) {
            second = a[i];
            have_second = 1;
        }
    }
    return second;
}
