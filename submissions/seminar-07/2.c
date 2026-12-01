#include <stdio.h>

int main(void)
{
#ifdef LOCAL
    freopen("/Users/torpol/HSE/input.txt", "r", stdin);
    freopen("/Users/torpol/HSE/output.txt", "w", stdout);
#endif
}

// 1 1
// 0 2
// 0 2
// 1 2
// 0 3
// 0 3

// visits - общая для всех вызовов
