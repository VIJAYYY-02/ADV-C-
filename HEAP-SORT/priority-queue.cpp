
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main()
{
    priority_queue<int, vector<int>, greater<int>> pq;

   
    pq.push(40);
    pq.push(10);
    pq.push(30);
    pq.push(20);
    pq.push(50);

    cout << "Priority  min-elements:" << endl;


    priority_queue<int, vector<int>, greater<int>> temp = pq;

    while (!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }

   
    pq.pop();

    cout << "\nAfter pop:" << endl;

    while (!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }

    return 0;
}