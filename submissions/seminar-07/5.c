unsigned callsum(void) {
	static unsigned calls = 0;
	calls++;
	return calls;
}