double fast_pow(double x, unsigned n){
    if (n == 0){
        return 1;
    }

    double pr = fast_pow(x, n/2);

    if (n % 2 == 0){
        return pr * pr;
    }

    if (n % 2 == 1){
        return x * pr * pr;
    }
}