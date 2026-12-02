unsigned callsum(void) {
    static unsigned cnt = 1;
    return cnt++;
}
