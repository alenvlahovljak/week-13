#include <iostream>
#include <vector>

// Samostalno: prve dvije vrijednosti su F(0) = 0 i F(1) = 1.
int fibonaci(const int n) {
    // TODO: za n <= 1 vrati n; inace saberi prethodne dvije vrijednosti.
    (void)n;
    return 0;
}

// Primjer: zapamti vec izracunatu vrijednost umjesto ponovnog racunanja.
int fibonaciSaPamcenjem(const int n, std::vector<int>& memo) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = fibonaciSaPamcenjem(n - 1, memo)
              + fibonaciSaPamcenjem(n - 2, memo);
    return memo[n];
}

int main() {
    std::vector<int> memo(11, -1);
    std::cout << fibonaci(6) << ' ' << fibonaci(0) << ' ' << fibonaci(1) << '\n';
    std::cout << fibonaciSaPamcenjem(10, memo) << '\n';
}
