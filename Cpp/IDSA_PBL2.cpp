#include <iostream>
#include <string.h>
using namespace std;
class node
{
public:
    string medi_name;
    int qty;
    int expiry;
    float price;
    node *next;
    node(string medi_name, int qty, int expiry, float price)
    {
        medi_name = m;
        qty = q;
        expiry = e;
        price= p;
        next = NULL;
    }
};
class inventory
{
public:
    node *head;
    inventory()
    {
        head = NULL;
    }
    void insert();
    void remove();
    void display_inventory();
    void bill();
};
void inventory::insert()
{
    string medi_name;
    int qnty;
    int exp;
    int cost;
    cout << "Enter the name of medicine: ";
    cin >> medi;
    cout << "Enter quantity: ";
    cin >> qnty;
    cout << "Enter the expiry year: ";
    cin >> exp;
    cout<<"Enter Movie name: ";
    cin>>cost;
    node *med = new node(medi,qnty,exp,cost);
    if (head == NULL)
    {
        head = med;
        med->next = head;
    }
    else
    {
        node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = med;
        med->next = head;
    }
}

void inventory::remove()
{
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        node *temp1 = head;
        node *temp2 = NULL;
        string medi;
        cout << "Enter name of medicine: " << endl;
        cin >> medi;
        while(temp1->medi_name!=medi){
        	temp2=temp1
        	temp1=temp1->next;
		}
		temp2->next=temp1->next;
		temp1->next=NULL;
    }
}
void inventory::display_inventory()
{
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    { 	node *temp;	
    	int c=0;
		temp=head;
		cout<<"+--------------------------------------------------------+"<<endl;
		cout<<"| S.no |	 Name of Medicine	| Quantity | Expiry | Price |"<<endl;
		cout<<"+--------------------------------------------------------+"<<endl;
        while (temp->next!= head)
        { c=c+1
        cout<<"|"<<c<<"   |	<<temp->q2wawq2a	| Quantity | Expiry | Price |"<<endl;   
        }
    }
}
void inventory::bill()
{
    node *p = head;
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        while (p != head)
        {
            cout << p->song_id << "->";
            cout << p->song_name << "->";
            cout << p->singer << endl;
            p = p->next;
        }
    }
}
int main()
{
    llist play;
    int operation;
    char ch;
    do
    {
        cout << "1.Insert\n2.Remove\n3.Display" << endl;
        cout << "Enter the operation: " << endl;
        cin >> operation;
        switch (operation)
        {
        case 1:
            play.insert();
            play.display();
            break;
        case 2:
            play.remove();
            play.display();
            break;
        case 3:
            play.display();
            break;
        default:
            cout << "Enter valid operation" << endl;
        }
        cout << "Do you wish to continue:(y/n) " << endl;
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}
