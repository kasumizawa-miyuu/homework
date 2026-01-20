#include <bits/stdc++.h>

using namespace std;

vector<int> maxHeap;
vector<int> minHeap;

void adjust(bool isMax, bool isLast) {
    if (isLast) {
        if (isMax) {
            int pos = maxHeap.size() - 1;
            while (pos > 1 && maxHeap[pos / 2] < maxHeap[pos]) {
                swap(maxHeap[pos / 2], maxHeap[pos]);
                pos /= 2;
            }
        } else {
            int pos = minHeap.size() - 1;
            while (pos > 1 && minHeap[pos / 2] > minHeap[pos]) {
                swap(minHeap[pos / 2], minHeap[pos]);
                pos /= 2;
            }
        }
    } else {
        if (isMax) {
            int pos = 1;
            while (pos * 2 < maxHeap.size()) {
                if (pos * 2 + 1 < maxHeap.size()) {
                    if (maxHeap[pos] < maxHeap[pos * 2] || maxHeap[pos] < maxHeap[pos * 2 + 1]) {
                        if (maxHeap[pos * 2] > maxHeap[pos * 2 + 1]) {
                            swap(maxHeap[pos], maxHeap[pos * 2]);
                            pos *= 2;
                        } else {
                            swap(maxHeap[pos], maxHeap[pos * 2 + 1]);
                            pos = pos * 2 + 1;
                        }
                    } else {
                        break;
                    }
                } else {
                    if (maxHeap[pos] < maxHeap[pos * 2]) {
                        swap(maxHeap[pos], maxHeap[pos * 2]);
                        pos *= 2;
                    } else {
                        break;
                    }
                }
            }
        } else {
            int pos = 1;
            while (pos * 2 < minHeap.size()) {
                if (pos * 2 + 1 < minHeap.size()) {
                    if (minHeap[pos] > minHeap[pos * 2] || minHeap[pos] > minHeap[pos * 2 + 1]) {
                        if (minHeap[pos * 2] < minHeap[pos * 2 + 1]) {
                            swap(minHeap[pos], minHeap[pos * 2]);
                            pos *= 2;
                        } else {
                            swap(minHeap[pos], minHeap[pos * 2 + 1]);
                            pos = pos * 2 + 1;
                        }
                    } else {
                        break;
                    }
                } else {
                    if (minHeap[pos] > minHeap[pos * 2]) {
                        swap(minHeap[pos], minHeap[pos * 2]);
                        pos *= 2;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}

int main() {
    maxHeap.push_back(0);
    minHeap.push_back(0);
    
    int n;
    while(scanf("%d", &n) != EOF) {
        if (maxHeap.size() == 1) {
            maxHeap.push_back(n);
        } else if (minHeap.size() == 1) {
            if (n > maxHeap[1]) minHeap.push_back(n);
            else {
                minHeap.push_back(maxHeap[1]);
                maxHeap[1] = n;
            }
        } else if (maxHeap.size() > minHeap.size()) {
            if (n < maxHeap[1]) {
                minHeap.push_back(maxHeap[1]);
                adjust(false, true);
                maxHeap[1] = n;
                adjust(true, false);
            } else {
                minHeap.push_back(n);
                adjust(false, true);
            }
        } else {
            if (n > minHeap[1]) {
                maxHeap.push_back(minHeap[1]);
                adjust(true, true);
                minHeap[1] = n;
                adjust(false, false);
            } else {
                maxHeap.push_back(n);
                adjust(true, true);
            }
        }
        
        printf("%d\n", maxHeap[1]);
    }
}