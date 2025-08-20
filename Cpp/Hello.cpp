#include <iostream>
#include <string.h>
using namespace std;
class node
{
public:
    int prn;
    string name;
    node *next;
    node(int id1, string s1)
    {
        prn = id1;
        name = s1;
        next = NULL;
    }
};
class slist1
{
public:
    node *head;
    slist1()
    {
        head = NULL;
    }
    void addpres();
    void removepres();
    void addsec();
    void removesec();
    void addmember();
    void removemember();
    void display();
};

void slist1::addpres()
{
    int key;
    cout << "Enter the PRN of president: " << endl;
    cin >> key;
    string name;
    cout << "Enter the name of president: " << endl;
    cin >> name;
    node *p = new node(key, name);
    if (head == NULL)
    {
        head = p;
    }
    else
    {
        p->next = head;
        head = p;
    }
}
void slist1::removepres()
{
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        head = head->next;
    }
}

void slist1::addsec()
{
    int key;
    cout << "Enter the PRN of secretary: " << endl;
    cin >> key;
    string name;
    cout << "Enter the name of secretary: " << endl;
    cin >> name;
    node *p = new node(key, name);
    if (head == NULL)
    {
        head = p;
    }
    else
    {
        node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = p;
    }
}
void slist1::removesec()
{
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        node *temp = head;
        node *q = NULL;
        while (temp->next != NULL)
        {
            q = temp;
            temp = temp->next;
        }
        q->next = temp->next;
    }
}
void slist1::addmember()
{
    int key;
    cout << "Enter the PRN of member: " << endl;
    cin >> key;
    string name;
    cout << "Enter the name of member: " << endl;
    cin >> name;
    node *p = new node(key, name);
    if (head == NULL)
    {
        head = p;
    }
    else
    {
        p->next = head->next;
        head->next = p;
    }
}
void slist1::removemember()
{
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        int key;
        cout << "Enter the PRN of member to be removed: " << endl;
        cin >> key;
        node *temp = head;
        node *q = NULL;
        while (temp->prn != key)
        {
            q = temp;
            temp = temp->next;
        }
        q->next = temp->next;
    }
}
void slist1::display()
{
    node *p = head;
    if (head == NULL)
    {
        cout << "Empty list" << endl;
    }
    else
    {
        if (head->next == NULL)
        {
            cout << "President"
                 << "->";
            cout << head->name << "->";
            cout << head->prn << "->";
            cout << endl;
        }
        else
        {
            cout << "President"
                 << "->";
            cout << head->name << "->";
            cout << head->prn << "->";
            cout << endl;
            cout<<endl;
            node *q = head->next;
            while (q->next != NULL)
            {
                cout << "Members"
                     << "->";
                cout << q->prn << "->";
                cout << q->name << "->";
                q = q->next;
            }
            cout << endl;
            cout<<endl;
            cout << "Secretary"
                 << "->";
            while (p->next != NULL)
            {
                p = p->next;
            }
            cout << p->name << "->";
            cout << p->prn;
            cout << endl;
            cout<<endl;

            cout << "NULL" << endl;
            cout<<endl;

        }
    }
}
int main()
{
    slist1 pp;
    int operation;
    char ch;
    do
    {
        cout << "1.Add President\n2.Remove President\n3.Add Secretaty\n4.Remove Secretary\n5.Add Member\n6.Remove Member\n7. Display" << endl;
        cout << "Enter the operation: " << endl;
        cin >> operation;
        switch (operation)
        {
        case 1:
            pp.addpres();
            pp.display();
            break;
        case 2:
            pp.removepres();
            pp.display();
            break;
        case 3:
            pp.addsec();
            pp.display();
            break;
        case 4:
            pp.removesec();
            pp.display();
            break;
        case 5:
            pp.addmember();
            pp.display();
            break;
        case 6:
            pp.removemember();
            pp.display();
        case 7:
            pp.display();
            break;
        default:
            cout << "Enter valid operation" << endl;
        }
        cout << "Do you wish to continue: " << endl;
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}
