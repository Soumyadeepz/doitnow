#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        long long L, W, R, G, B;
        cin >> L >> W >> R >> G >> B;

        vector<long long> sides = {L, L, W, W};
        sort(sides.rbegin(), sides.rend()); // paint larger sides first

        vector<long long> paint = {R, G, B};
        int cost = 0;

        for (long long len : sides) {
            sort(paint.rbegin(), paint.rend()); // largest paint first

            // Try 1 color
            if (paint[0] >= len) {
                paint[0] -= len;
                cost += 1;
            }
            // Try 2 colors
            else if (paint[0] + paint[1] >= len) {
                long long need = len;
                long long use = min(paint[0], need);
                paint[0] -= use;
                need -= use;
                paint[1] -= need;
                cost += 2;
            }
            // Use all 3 colors
            else {
                long long need = len;
                for (int i = 0; i < 3; i++) {
                    long long use = min(paint[i], need);
                    paint[i] -= use;
                    need -= use;
                }
                cost += 3;
            }
        }

        cout << cost << "\n";
    }

    return 0;
}
