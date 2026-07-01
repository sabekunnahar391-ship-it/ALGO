#include <iostream>
using namespace std;

const int MAX = 100;

class Queue {
    int arr[MAX];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = 0;
    }

    bool isEmpty() {
        return front == rear;
    }

    void push(int x) {
        arr[rear++] = x;
    }

    int pop() {
        return arr[front++];
    }
};


int main() {
    int v, e;
    cout << "Number of Vertex: ";
    cin >> v;

    cout << "Number of Edges: ";
    cin >> e;


    int graph[MAX][MAX] = {0};

    cout << "Enter edges:\n";
    for (int i = 0; i < e; i++) {
        int u, w;
        cin >> u >> w;
        graph[u][w] = 1;
        graph[w][u] = 1;
    }

    int source;
    cout << "Source Vertex: ";
    cin >> source;


    int dist[MAX];
    for (int i = 1; i <= v; i++) {
        dist[i] = -1;
    }


    Queue q;
    q.push(source);
    dist[source] = 0;

    while (!q.isEmpty()) {
        int curr = q.pop();

        for (int i = 1; i <= v; i++) {
            if (graph[curr][i] == 1 && dist[i] == -1) {
                dist[i] = dist[curr] + 1;
                q.push(i);
            }
        }
    }


    cout << "\nShortest distance from source:\n";
    for (int i = 1; i <= v; i++) {
        cout << "Node " << i << ": " << dist[i] << endl;
    }

    return 0;
}
