unsigned callsum(void) {
    static unsigned count = 0;
    return ++count;
}
