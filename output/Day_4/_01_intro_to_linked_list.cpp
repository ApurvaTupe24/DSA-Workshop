#include<bits/stdc++.h>
using namespace std;

struct node {
    int data;
    Node* next;
};

   void insert(int val){
    Node* temp = new node();
    temp-> data = val;
    temp-> next = node;
    node = temp;
   }
   void print(node * head) {
    while(head != nullptr){
        cout<< head-> data << " ";
        head= head -> next;
    }
}
int main(){
    

