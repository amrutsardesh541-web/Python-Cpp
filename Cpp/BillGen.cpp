#include <iostream>
#include <sstream>
#include <iomanip>
using namespace std;

class Node
{
public:
  string Medicine_name;
  int Quantity;
  float price;
  Node *next;
  Node *prev;

  //Constructor
    Node (string med, int qty, float pri)
  {
	Medicine_name = med;
	Quantity = qty;
	price = pri;
	next = NULL;
	prev = NULL;
  }
};


void bubbleSort (Node * &head)
{
  Node *i, *j;
  string temp;
  int temp1;
  float temp2;
  for (i = head; i->next != NULL; i = i->next)
	{
	  for (j = head; j->next != NULL; j = j->next)
		{
		  if (j->Medicine_name > j->next->Medicine_name)
			{
			  temp = j->Medicine_name;
			  j->Medicine_name = j->next->Medicine_name;
			  j->next->Medicine_name = temp;
			  temp1 = j->Quantity;
			  j->Quantity = j->next->Quantity;
			  j->next->Quantity = temp1;
			  temp2 = j->price;
			  j->price = j->next->price;
			  j->next->price = temp2;
			}
		}
	}
}


Node* binarySearch(Node* head, string name) {
    Node* left = head;
    Node* right = NULL;
    while (head != NULL) {
        right = head;
        head = head->next;
    }
    right = right->prev; // assuming prev() function is defined to get the previous node

    while (left <= right) {
        Node* mid = left;
        Node* fast = left;
        Node* slow = left;
        while (fast != right && fast->next != right) {
            fast = fast->next->next;
            slow = slow->next;
        }
        mid = slow;

        if (mid->Medicine_name == name) {
            return mid;
        } else if (mid->Medicine_name < name) {
            left = mid->next;
        } else {
            right = mid->prev;
        }
    }

    return NULL;
}

void insertMed (Node * &head, string Medicine_name, int Quantity, float price)
{
  Node *new_node = new Node (Medicine_name, Quantity, price);
  if (head == NULL)
	{
	  head = new_node;
	  return;
	}
  Node *temp = head;
  while (temp->next != NULL)
	{
	  temp = temp->next;
	}
  temp->next = new_node;
  new_node->prev = temp;
}


void display(Node * head)
{ 
  bubbleSort(head);
  Node *temp = head;
  int c = 0;
  cout<<"+---------------------------------------------+"<<endl;
  cout<<"| S.no | Name of Medicine | Quantity | Price  |                "<<endl;
  cout<<"+---------------------------------------------+"<<endl;
  while (temp != NULL)
	{
		c += 1;
		cout<<"|  "<<setw(1)<<c<<"   | "<<setw(16)<<left<<temp->Medicine_name<<" |"<<setw(10)<<right<<temp->Quantity<<"| "<<setw(6)<<right<<temp->price<<" |"<<endl;
	  temp = temp->next;
	}
	cout<<"+---------------------------------------------+"<<endl;
}


void deleteMed (Node * &head, string name)
{
  if (head == NULL)
	{
	  cout << "List is empty." << endl;
	  return;
	}

    Node *temp=head;
    
    if (temp->Medicine_name==name){     //medicine at first position
        head=temp->next;
        head->prev->next=NULL;
        head->prev=NULL;
        return;
    }  
    while(temp->Medicine_name!=name and temp->next!=NULL){
        temp=temp->next;
    }
    if (temp->next==NULL){              //medicine at end
        temp->prev->next=NULL;
        temp->prev=NULL;
        return;
    }
    if (temp->Medicine_name==name){     //medicine at position
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        temp->prev=NULL;
        temp->next=NULL;
        return;
    }
    
    cout<<"Medicine  not found"<<endl;
}
    
void generateBill(Node *head, int num) {
    float totalCost = 0;
    string medicineName;
    int quantity;
    Node *current = head;
    Node *billHead = NULL;
    Node *billTail = NULL;

    for (int i = 0; i < num+1; i++) {
        cout << "Enter name of the medicine: ";
        cin >> medicineName;
        cout << "Enter quantity of the medicine: ";
        cin >> quantity;

        current = binarySearch(head, medicineName);
        if (current != NULL && current->Quantity >= quantity) {
            current->Quantity -= quantity;
            totalCost += quantity * current->price;

            Node *newNode = new Node(medicineName, quantity, current->price);
            if (billHead == NULL) {
                billHead = newNode;
                billTail = newNode;
            } else {
                billTail->next = newNode;
                billTail = newNode;
            }
        } else {
            cout << "Out of stock" << endl;
        }
    }

    cout << "+---------------------------------------------+" << endl;
    cout << "| S.no | Name of Medicine | Quantity | Cost   |                " << endl;
    current = billHead;
    int count = 1;
    while (current != NULL) {
        cout << "|  " << setw(1) << count << "   | " << setw(16) << left << current->Medicine_name << " |" << setw(10) << right << current->Quantity << "| " << setw(6) << right << current->price * current->Quantity << " |" << endl;
        current = current->next;
        count++;
    }
    cout << "+---------------------------------------------+" << endl;
    cout << "+---------------------------------------------+" << endl;
    cout << "|                        Total Cost  |" << setw(6) << right << totalCost << " |" << endl;
    cout << "+---------------------------------------------+" << endl;
}

int main ()
{ 
  Node *head = NULL;            // initialize head pointer to NULL
  int choice, quan, num;
  float pri;
  string cont, med;
  insertMed (head, "Paracetamol", 10, 5);
  insertMed (head, "Aspirin", 10, 3.5);
  insertMed (head, "Voveron-D", 10, 2);
  insertMed (head, "Bemo - V", 10, 1);
  insertMed (head, "Pique", 10, 10);
//   display(head);
//  Node *medi=binarySearch(head,"Aspirin");
//  cout<<medi->Quantity<<" "<<medi->price;
  
  

  do{
    cout<<"Select the operation you would like to perform \n1.Insert a medicine \n2.Delete a medicine \n3. Display current inventory \n4.Prepare bill of the customer."<<endl;
    cin>>choice;
    switch(choice)
    {
        case 1:
  		    cout<<"Enter name of the medicine ";
  		    cin>>med;
  		    cout<<"Enter quantity of the medicine ";
  		    cin>>quan;
  		    cout<<"Enter price per quantity ";
  		    cin>>pri;
  		    insertMed(head, med, quan, pri);
  		    break;
  	    case 2:
  	        cout<<"Enter the name of the medicine you want to delete ";
  		    cin>>med;
  		    deleteMed(head, med);
  		    break;
  	    case 3:
  	        display(head);
  	        break;
  	    case 4:
  	        cout<<"Enter total number of medicines: ";
  	        cin>>num;
  	        generateBill(head, num);
  	        break;
  	    default:
  	        cout<<"Wrong choice"<<endl;
    }
    cout<<"Do you wish to continue? (yes/no)"<<endl;
    cin>>cont;
} while(cont=="yes");

}



