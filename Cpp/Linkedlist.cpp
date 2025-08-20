// LinkedList and Doubly linked list 
# include <iostream>
using namespace std;

class Node{
	public:
	string Medicine_name;
	int Quantity;
	float price;
	Node* next;
	Node* prev;
	
	//Constructor
	Node(string med, int qty, float pri)
	{
	    Medicine_name = med;
	    Quantity = qty;
	    price = pri;
	    next = NULL;
	    prev = NULL;
	}
};
/*
void insertbeg (Node *&head, string Medicine_name, int Quantity, float price)
{
	Node *new_node = new Node(Medicine_name, Quantity, price);
	if
	new_node->next = head;
	head = new_node;
}
*/

void insertMed(Node *&head, string Medicine_name, int Quantity, float price)
{
    Node *new_node = new Node(Medicine_name, Quantity, price);
    if (head == NULL) {
        head = new_node;
        return;
    }
    Node *temp = head;
    while( temp->next != NULL){
        temp = temp->next;
    }
    temp->next = new_node;
    new_node->prev = temp;
}

void display(Node *head)
{
	Node *temp = head;
	while(temp != NULL)
	{
		cout<<temp->Medicine_name<<" "<<temp->Quantity<<" "<<temp->price<<endl;
		temp = temp->next;
	}
	
}

void deleteMed(Node* &head, string name) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = head;
    bool found = false;
    if (temp->Medicine_name == name) {
        found = true;
        if (temp->prev!= NULL) {
            temp->prev->next = temp->next;
        } else {
            head = temp->next;
        }
        if (temp->next!= NULL) {
            temp->next->prev = temp->prev;
        }
        delete temp;
    } else {
        while (temp->next!= NULL) {
            if (temp->next->Medicine_name == name) {
                found = true;
                Node* to_delete = temp->next;
                temp->next = to_delete->next;
                if (to_delete->next!= NULL) {
                    to_delete->next->prev = temp;
                }
                delete to_delete;
                break;
            }
            temp = temp->next;
        }
    }

    if (!found) {
        cout << "Medicine not found." << endl;
    }
}


int main(){
    Node *head = NULL; // initialize head pointer to NULL
    insertMed(head, "Paracetamol", 10, 5);
    insertMed(head, "Aspirin", 10, 3.5);
    display(head);
    deleteMed(head, "Paracetamol");
    display(head);

}
