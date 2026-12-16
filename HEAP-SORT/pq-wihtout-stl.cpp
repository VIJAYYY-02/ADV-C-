
#include <iostream>
#include <algorithm>
using namespace std;

#define MAX 100

struct priority_queue {
    int arr[MAX];
    int n;
};

void init(priority_queue &pq) {
    pq.n = 0;
}

bool isfull(priority_queue &pq) {
    return pq.n == MAX;
}

bool isempty(priority_queue &pq) {
    return pq.n == 0;
}

void push(priority_queue &pq, int val) {
    if (isfull(pq)) {
        cout << "Heap is full\n";
        return;
    }

    int i = pq.n;
    pq.arr[pq.n++] = val;

    while (i > 0 && pq.arr[i] > pq.arr[(i - 1) / 2]) {
        swap(pq.arr[i], pq.arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int pop(priority_queue &pq) {
    if (isempty(pq)) {
        cout << "Heap is empty\n";
        return -1;
    }

    int x = pq.arr[0];
    pq.arr[0] = pq.arr[--pq.n];

    int i = 0;

    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < pq.n && pq.arr[left] > pq.arr[largest]) {
            largest = left;
        }

        if (right < pq.n && pq.arr[right] > pq.arr[largest]) {
            largest = right;
        }

        if (largest == i) {
            break;
        }

        swap(pq.arr[i], pq.arr[largest]);
        i = largest;
    }

    return x;
}

int main() {
    priority_queue pq;

    init(pq);

    push(pq, 10);
    push(pq, 20);
    push(pq, 30);
    push(pq, 5);
    push(pq, 40);

    cout << "Max Heap: ";

    while (!isempty(pq)) {
        cout << pop(pq) << " ";
    }

    return 0;
}
