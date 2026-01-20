#include <bits/stdc++.h>

using namespace std;

int A[2050][2050];
int B[2050][2050];
long long C[2050][2050];

const int D = 64;

void multiply(int ai, int aj, int bi, int bj, int ci, int cj, int d) {
    if (d <= D) {
        for (int i = 0; i < d; i++) {
            for (int j = 0; j < d; j++) {
                long long sum = 0;
                for (int k = 0; k < d; k++) {
                    sum += A[ai + i][aj + k] * B[bi + k][bj + j];
                }
                C[ci + i][cj + j] += sum;
            }
        }

        return;
    }

    int half = d / 2;

    multiply(ai, aj, bi, bj, ci, cj, half);
    multiply(ai, aj + half, bi + half, bj, ci, cj, half);

    multiply(ai, aj, bi, bj + half, ci, cj + half, half);
    multiply(ai, aj + half, bi + half, bj + half, ci, cj + half, half);

    multiply(ai + half, aj, bi, bj, ci + half, cj, half);
    multiply(ai + half, aj + half, bi + half, bj, ci + half, cj, half);

    multiply(ai + half, aj, bi, bj + half, ci + half, cj + half, half);
    multiply(ai + half, aj + half, bi + half, bj + half, ci + half, cj + half, half);
}

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    multiply(0, 0, 0, 0, 0, 0, N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%lld ", C[i][j]);
        }
        printf("\n");
    }
}