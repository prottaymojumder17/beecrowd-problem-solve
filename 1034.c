// Hudai Lagbe na ekhon.


#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N, M;
        scanf("%d %d", &N, &M);
        int blocks[25];
        for (int i = 0; i < N; i++) {
            scanf("%d", &blocks[i]);
        }

        qsort(blocks, N, sizeof(int), compare);

        int count = 0;
        int current_m = M;

        // Greedy optimization: 
        // Use the largest block for the majority of the length 
        // but leave a small buffer for exact matching if necessary.
        if (current_m > 200) {
            int buffer = 200;
            int large_blocks = (current_m - buffer) / blocks[0];
            count += large_blocks;
            current_m -= (large_blocks * blocks[0]);
        }

        // BFS to find the minimum remainder
        int q[1000001];
        int dist[1000001];
        for(int i = 0; i <= current_m; i++) dist[i] = -1;

        int head = 0, tail = 0;
        q[tail++] = 0;
        dist[0] = 0;

        while (head < tail) {
            int u = q[head++];
            if (u == current_m) break;

            for (int i = 0; i < N; i++) {
                int v = u + blocks[i];
                if (v <= current_m && dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q[tail++] = v;
                }
            }
        }
        
        printf("%d\n", count + dist[current_m]);
    }
    return 0;
}