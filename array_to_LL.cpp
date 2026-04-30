#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data1){
        data = data1;
        next = nullptr; 
    }
};

int main() {
    vector<int> arr = {2, 5, 8, 7};
    Node* head = convertArrToLL(arr);
    printLL(head);
    return 0;
}