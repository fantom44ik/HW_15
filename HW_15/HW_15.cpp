#include <iostream>
using namespace std;

// вузол списка (або один елемент)
class Node {
public:
    int value; // корисні дані (useful data)
    Node* next; // адреса наступного вузла в списку
	Node* prev;

    Node(int value) {
        this->value = value;
        this->next = nullptr;
		this->prev = nullptr;
    }

};

int main()
{
    // поки що список пустий, і елементів нема
    Node* head = nullptr;

    // створюється перший елемент, і ЙОГО АДРЕСА ПИШЕТЬСЯ в "голову"
    head = new Node(1);
    // коли створюється другий елемент, нью поверне його адресу, і цю адресу можна записати в хед->некст (наступний елемент після першого)
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(0);

	Node* newHead = new Node(100);
	newHead->next = head;
	head->prev = newHead;
	head = newHead;

    cout << head << "\n"; // адреса 1 елемента
    cout << head->value << "\n"; // значення 1 елемента
    cout << head->next << "\n"; // адреса 2 елемента
    cout << head->next->value << "\n"; // значення другого елемента
    cout << head->next->next << "\n"; // адреса 3 елемента
    cout << head->next->next->value << "\n"; // значення 3 елемента
    cout << head->next->next->next << "\n"; // адреса 4 елемента
    cout << head->next->next->next->value << "\n"; // значення 4 елемента
    cout << head->next->next->next->next << "\n";
    cout << head->next->next->next->next->value << "\n";
}