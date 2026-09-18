#include <iostream>
#include <algorithm>

using namespace std;

int sign(long long v) {
    if(v > 0) return 1;
    if(v < 0) return -1;
    return 0;
}

long long cross(long long ax, long long ay, long long bx, long long by,
                long long cx, long long cy) {
    return (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
}

bool onSegment(long long ax, long long ay, long long bx, long long by,
               long long qx, long long qy) {
    // q is already known collinear with a-b; bounding box check suffices
    return min(ax, bx) <= qx && qx <= max(ax, bx) &&
           min(ay, by) <= qy && qy <= max(ay, by);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        long long x1, y1, x2, y2, x3, y3, x4, y4;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

        int d1 = sign(cross(x3, y3, x4, y4, x1, y1));
        int d2 = sign(cross(x3, y3, x4, y4, x2, y2));
        int d3 = sign(cross(x1, y1, x2, y2, x3, y3));
        int d4 = sign(cross(x1, y1, x2, y2, x4, y4));

        bool intersects = false;
        if(d1 != d2 && d3 != d4 && d1 != 0 && d2 != 0 && d3 != 0 && d4 != 0) {
            intersects = true;   // proper crossing, strictly opposite sides
        }
        if(d1 == 0 && onSegment(x3, y3, x4, y4, x1, y1)) intersects = true;
        if(d2 == 0 && onSegment(x3, y3, x4, y4, x2, y2)) intersects = true;
        if(d3 == 0 && onSegment(x1, y1, x2, y2, x3, y3)) intersects = true;
        if(d4 == 0 && onSegment(x1, y1, x2, y2, x4, y4)) intersects = true;

        cout << (intersects ? "YES" : "NO") << "\n";
    }

    return 0;
}
