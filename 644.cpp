#include<cstdio>
using namespace std;
const int maxn = 11;
int n, P[maxn], hash[maxn] = { false };

void fullque(int index) {
    if (index == n + 1) {
        for (int i = 1; i <= n; i++) {
            if (i != n)    printf("%d ", P[i]);
            else        printf("%d", P[i]);
        }
        printf("\n");
        return;
    }
    else {
        for (int x = 1; x <= n; x++) {
            if (hash[x] == false) {
                P[index] = x;
                hash[x] = true;
                fullque(index + 1);
                hash[x] = false;
            }
        }
    }
}

int main() {
    scanf("%d", &n);
    fullque(1);
    return 0;
}