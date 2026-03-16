#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop(){
    if(top == NULL){
        return;
    }
    
    Node* temp = top;
    top = top->next;
    delete temp;

}

bool isEmpty(){
    return top == NULL;
}

int main(){
    int graph[5][5] = {
        {0,1,1,0,0},
        {1,0,0,1,1},
        {1,0,0,0,0},
        {0,1,0,0,1},
        {0,1,0,0,0}
    };

    char label[5] = {'A','B','C','D','E'};

    bool visited[5] = {false};

    push(0); 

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

    cout << "Hasil DFS : " << endl;
    bool first = true;

    while(!isEmpty()){
        int node = top->data;
        pop();

        if(!visited[node]){
            visited[node] = true;

        if(!first){
        cout << " -> ";
        }

        cout << node;
        first = false;
        }

        for(int i = 4; i >= 0; i--){
            if(graph[node][i] == 1 && !visited[i]){
                push(i);
            }
        }
    }
}