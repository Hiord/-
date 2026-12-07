#include <cstdio>

// 13. Количество способов замостить прямоугольник 2×n доминошками 2×1
int tile(int n) {
    int a = 1, b = 0;
    for (int i = 0; i < n; i++) { int c = a + b; a = b; b = c; }
    return a;
}
int brute(int n, int col) {
    if (col == n) return 1;         
    if (col > n)  return 0;     
    return brute(n, col + 1) + brute(n, col + 2);
}
// 37. Минимальная стоимость приведения строки к одному регистру
int minCaseCost(const char* s) {
    int u = 0, l = 0;
    for (; *s; s++) {
        if (*s >= 'A' && *s <= 'Z') u++;
        else if (*s >= 'a' && *s <= 'z') l++;
    }
    return u < l ? u : l;
}

int main() {
    printf("tile = %d\n", tile(6));
    printf("minCaseCost(\"aAbBc\") = %d\n", minCaseCost("aAbBc"));
    for (int n = 0; n <= 10; n++)
        printf("n=%d: %d\n", n, brute(n, 0));
    return 0;
}