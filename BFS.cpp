#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (front == NULL){
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue(){
    if(front == NULL){
        return;
    }

    Node* temp = front;
    front = front->next;
    delete temp;
}

bool isEmpty(){
    return front == NULL;
}

int main(){

    int graph[5][5] = {
        {0,1,1,0,0},
        {1,0,0,1,1},
        {1,0,0,0,0},
        {0,1,0,0,0},
        {0,1,0,0,0}
    };

    bool visited[5] = {false};

    int start = 0;

    cout << "Bentuk Graf:" << endl;
    for(int i = 0; i < 5; i++){
        cout << i << " -> ";
        for(int j = 0; j < 5; j++){
            if(graph[i][j] == 1){
                cout << j << " ";
            }
        }
        cout << endl;
    }

    cout << "      0\n";
    cout << "     / \\\n";
    cout << "    1   2\n";
    cout << "   / \\\n";
    cout << "  3   4\n";

    visited[start] = true;
    enqueue(start); 

    cout << "Hasil BFS :" << endl;
    bool first = true;
    while(!isEmpty()){

        int node = front -> data;
        dequeue(); 

        if(!first){
        cout << " -> ";
        }

        cout << node;
        first = false;

        for(int i = 0; i < 5; i++){
            if(graph[node][i] == 1 && !visited[i]){
                visited[i] = true;
                enqueue(i);
            }
        }

    }
    return 0;
}