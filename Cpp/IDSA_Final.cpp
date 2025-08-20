#include <iostream>
#include <string> // for all string functions
#include <iomanip> // Header file to make the table for bill and display of medicines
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
			  // c = a, a = b, b = c by this logic the swapping is carried out.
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

// To find middle of the Doubly Llist
Node* middle(Node* start, Node* end) {
    Node* slow = start;
    Node* fast = start;

    while (fast != end && fast->next != end) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

// Binary search function for the doubly linked list
Node* binarySearch(Node* head, Node* tail, std::string target) {
    Node* left = head;
    Node* right = tail;

    while (left != right) {
        Node* mid = middle(left, right);

        if (mid->Medicine_name == target) {
            return mid;
        } else if (mid->Medicine_name < target) {
            left = mid->next;
        } else {
            right = mid->prev;
        }
    }

    // Check the remaining element
    if (left && left->Medicine_name == target) {
        return left;
    }

    return NULL; // Target not found
}

// Function to insert a new node in the doubly linked list
void insertMed(Node*& head, Node*& tail, string Medicine_name, int Quantity, float Price) {
    Node* new_node = new Node(Medicine_name, Quantity, Price);
    if (head == NULL) {
        head = new_node;
        tail = new_node;
    } else {
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
    }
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
		cout<<"| "<<setw(2)<<c<<"   | "<<setw(16)<<left<<temp->Medicine_name<<" |"<<setw(10)<<right<<temp->Quantity<<"| "<<setw(6)<<right<<temp->price<<" |"<<endl;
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
    if (temp->Medicine_name==name){     //medicine at nth position
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        temp->prev=NULL;
        temp->next=NULL;
        return;
    }
    
    cout<<"Medicine  not found"<<endl;
}
    

void billGen(Node *head, Node*tail, int num){
	bubbleSort(head);
    float cost, tot_cost = 0;
    string med;
    int quan,c = 0;
    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *temp = head1;

    for (int i=0; i<num; i++){
        cout<<"Enter name of the medicine ";
        cin>>med;
        cout<<"Enter quantity of the medicine ";
        cin>>quan;
        if(med==binarySearch(head,tail,med)->Medicine_name && quan<=binarySearch(head,tail, med)->Quantity){
            binarySearch(head,tail,med)->Quantity-=quan;
            cost=(quan)*(binarySearch(head,tail, med)->price);
            tot_cost+=cost;
            insertMed(head1,tail1,med,quan,cost);
        }
        else{
            cout<<"Out of stock"<<endl;
        }
    }
	cout<<"+---------------------------------------------+"<<endl;
    cout<<"|               Intell Pharma                 |"<<endl;
    cout<<"+---------------------------------------------+"<<endl;
    cout<<"| S.no | Name of Medicine | Quantity | Price  |                "<<endl;
    cout<<"|_____________________________________________|"<<endl;
    temp = head1;
    for (int i=0; i<num; i++)
    {
        c += 1;
        cout<<"|  "<<setw(1)<<c<<"   | "<<setw(16)<<left<<temp->Medicine_name<<" |"<<setw(10)<<right<<temp->Quantity<<"| "<<setw(6)<<right<<temp->price<<" |"<<endl;
        temp = temp->next;
    }
    //cout<<"|                                             |"<<endl;
    cout<<"+---------------------------------------------+"<<endl;
    cout<<"|                         Total Cost |$"<<setw(6)<<right<<tot_cost<<" |"<<endl;
    cout<<"|_____________________________________________|"<<endl;
    cout<<"|                                             |"<<endl;
    cout<<"|Contact no : 1234567890                      |"<<endl;
    cout<<"|email : intellpharma@xyz.com                 |"<<endl;
    cout<<"|_____________________________________________|"<<endl;
    cout<<"|                                             |"<<endl;
    cout<<"|                                             |"<<endl;
    cout<<"|                          Sign of Pharmacist |"<<endl;
    cout<<"|_____________________________________________|"<<endl;
}

int main ()
{ 
  Node *head = NULL; 
  Node *tail=NULL;
  int choice, quan, num;
  float pri;
  string cont, med;
  insertMed(head, tail, "Paracetamol", 100, 5);
  insertMed(head,tail, "Aspirin", 100, 3.5);
  insertMed(head,tail, "Voveron-D", 100, 2);
  insertMed(head,tail, "Myosin", 100, 20);
  insertMed(head,tail, "Marijuana", 100, 50);
  insertMed(head,tail, "Dolo", 100, 10);
  insertMed(head, tail, "Ibuprofen", 100, 7.50);
  insertMed(head, tail, "Cetirizine", 100, 3.00);
  insertMed(head, tail, "Omeprazole", 100, 12.99);
  insertMed(head, tail, "Loperamide", 100, 5.25);
  insertMed(head, tail, "Prednisolone", 100, 18.75);
  insertMed(head, tail, "Salbutamol", 100, 15.00);
  insertMed(head, tail, "Clotrimazole", 100, 8.95);
  insertMed(head, tail, "Miconazole", 100, 11.40);
  insertMed(head, tail, "Sertraline", 100, 24.99);
  insertMed(head, tail, "Fluoxetine", 100, 31.50);
  insertMed(head, tail, "Esomeprazole", 100, 13.75);
  insertMed(head, tail, "Lansoprazole", 100, 14.25);
  insertMed(head, tail, "Pantoprazole", 100, 15.50);
  insertMed(head, tail, "Dexamethasone", 100, 22.00);
  do{
    cout<<"Select the operation you would like to perform \n1.Insert a medicine \n2.Delete a medicine \n3.Display current inventory \n4.Prepare bill of the customer."<<endl;
    cin>>choice;
    cout<<endl;
    switch(choice)
    {
        case 1:
  		    cout<<"Enter name of the medicine ";
  		    cin>>med;
  		    cout<<"Enter quantity of the medicine ";
  		    cin>>quan;
  		    cout<<"Enter price per quantity ";
  		    cin>>pri;
  		    insertMed(head, tail, med, quan, pri);
  		    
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
  	        billGen(head,tail, num);
  	        break;
  	    default:
  	        cout<<"Wrong choice"<<endl;
    }
    cout<<endl;
    cout<<"Do you wish to continue?"<<endl;
    cin>>cont;
    cout<<endl;
} while(cont=="Yes" || cont=="Y" || cont=="yes" || cont=="y");
}




