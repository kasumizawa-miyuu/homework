#include <bits/stdc++.h>

using namespace std;

struct Point {
    int x, y;
    Point(): x(0), y(0) {}
    Point(int x, int y): x(x), y(y) {}
};

bool cmp1(Point &a, Point &b) {
    return a.x < b.x;
}
bool cmp2(Point &a, Point &b) {
    return a.y < b.y;
}

double dis(const Point &a, const Point &b) {
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

double exit(vector<Point> &points, int left, int right) {
    double min = DBL_MAX;
    for (int i = left; i <= right; i++) {
        for (int j = i + 1; j <= right; j++) {
            min = std::min(min, dis(points[i], points[j]));
        }
    }
    return min;
}

double y_solve(vector<Point> &temp, double m) {
    double min = m;
    for (int i = 0; i < temp.size(); i++) {
        for (int j = i + 1; j < temp.size() && temp[j].y - temp[i].y < m; j++) {
            min = std::min(min, dis(temp[i], temp[j]));
        }
    }
    return min;
}

double x_solve(vector<Point> &points, int left, int right) {
    if (right - left <= 2) return exit(points, left, right);

    int mid = left + (right - left) / 2;
    double min = std::min(x_solve(points, left, mid), x_solve(points, mid + 1, right));

    vector<Point> temp;
    for (int i = left; i <= right; i++) {
        if (abs(points[i].x - points[mid].x) < min) {
            temp.push_back(points[i]);
        }
    }

    sort(temp.begin(), temp.end(), cmp2);
    return std::min(min, y_solve(temp, min));
}

int main() {
    int n;
    scanf("%d", &n);
    vector<Point> points(n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &points[i].x, &points[i].y);
    }
    sort(points.begin(), points.end(), cmp1);

    printf("%.4f", x_solve(points, 0, n - 1));
}