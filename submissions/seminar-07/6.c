#include <stdio.h>

static int res = 0;

int add_to_total(int delta) {
    res += delta; 
    return res; 
}
void reset_total(void) {
    res = 0; 
}

int main(void) {
#ifdef LOCAL
    freopen("/Users/torpol/HSE/input.txt", "r", stdin);
    freopen("/Users/torpol/HSE/output.txt", "w", stdout);
#endif

    
}

