
// #include <iostream>
// using namespace std;
// struct Node 
// {
//     int id;
//     Node* next;

//     Node(int value) 
//     {
//         id = value;
//         next = nullptr;
//     }
// };

// int main() 
// {
//     int n;
//     cin>> n;
//     Node* head = nullptr;
//     Node* tail = nullptr;

//     for (int i = 0; i < n; i++) 
//     {
//         int id;
//         cin>>id;

//         Node* node = new Node(id);
//         if (head == nullptr) 
//         {
//             head = node;
//             tail = node;
//         } else 
//         {
//             tail->next = node;
//             tail = node;
//         }
//     }
//     Node* previous = nullptr;
//     Node* current = head;

//     while (current != nullptr) 
//     {
//         Node* nextNode = current->next;
//         current->next = previous;
//         previous = current;
//         current = nextNode;
//     }
//     head = previous;

//     cout << "Reversed list: ";
//     Node* temp = head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }