#include <iostream>
using namespace std;

const int MAXV = 100;


class Stack {
    int a[MAXV + 5];
    int top;
public:
    Stack() { top = -1; }
    void push(int x) { if (top < MAXV + 4) a[++top] = x; }
    void pop() { if (top >= 0) top--; }
    int peek() { return (top >= 0 ? a[top] : -1); }
    bool isEmpty() { return top == -1; }
};


int adj[MAXV + 1][MAXV + 1];
int state[MAXV + 1];
int disc[MAXV + 1];
int timerT = 0;

Stack st;

void dfs(int u) {
    state[u] = 1;
    disc[u] = ++timerT;
    st.push(u);

    for (int v = 1; v <= MAXV; v++) {
    }


    extern int V;
    for (int v = 1; v <= V; v++) {
        if (adj[u][v] == 0) continue;

        if (state[v] == 0) {
            cout << "Edge_" << u << v << ": TE\n";
            dfs(v);
        }
        else if (state[v] == 1) {
            cout << "Edge_" << u << v << ": BE\n";
            cout << "The cycle is created due to the edge " << u << v << ".\n";
        }
        else {

            if (disc[u] < disc[v]) {
                cout << "Edge_" << u << v << ": FE\n";
            } else {
                cout << "Edge_" << u << v << ": CE\n";
            }
        }
    }

    st.pop();
    state[u] = 2;
}

int V, E;

int main() {
    cout << "Number of vertex: ";
    cin >> V;
    cout << "Number of edges: ";
    cin >> E;


    if (V < 1 || V > MAXV || E < 0) {
        cout << "Invalid input range.\n";
        return 0;
    }


    for (int i = 1; i <= V; i++) {
        state[i] = 0;
        disc[i] = 0;
        for (int j = 1; j <= V; j++) adj[i][j] = 0;
    }


    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= 1 && u <= V && v >= 1 && v <= V) {
            adj[u][v] = 1;
        }
    }


    for (int i = 1; i <= V; i++) {
        if (state[i] == 0) {
            dfs(i);
        }
    }

    return 0;
}
