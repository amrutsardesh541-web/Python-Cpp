#include <iostream>
#include <string.h>
using namespace std;
class node{
public:
 int song_id;
 string song_name;
 string singer;
 node *next;
 node(int id1, string s1, string s2) {
 song_id = id1;
 song_name = s1;
 singer = s2;
 next = NULL;
 }
};
class slist1{
public:
 node *head;
 slist1() {
 head = NULL;
 }
 void insert();
 void remove();
 void display();
};

void slist1::insert(){
 string key;
 int id;
 string singer;
 cout << "Enter the song name: " << endl;
 cin >> key;
 cout << "Enter song id: " << endl;
 cin >> id;
 cout << "Enter singer name: " << endl;
 cin >> singer;
 node *p = new node(id, key, singer);
 if (head == NULL) {
 head = p;
 }
 else{
 node *temp = head;
 while (temp->next != NULL) {
 temp = temp->next;
 }
 temp->next = p;
 }
}
void slist1 ::remove(){
 if (head == NULL) {
 cout << "Empty list" << endl;
 }
 else {
 node *temp = head;
 node *q = NULL;
 int key;
 cout << "Enter song id: " << endl;
 cin >> key;
 if (key == 1) {
 head = head->next;
 }
 else {
 while (temp->song_id != key) {
 q = temp;
 temp = temp->next;
 }
 q->next = temp->next;
 }
 }
}
void slist1::display(){
 node *p = head;
 if (head == NULL) {
 cout << "Empty list" << endl;
 }
 else {
 while (p != NULL) {
 cout << p->song_id << "->";
 cout << p->song_name << "->";
 cout << p->singer << endl;
 p = p->next;
 }
 }
}
int main(){
 slist1 mylist;
 int operation;
 char ch;
 do {
 cout << "1.Insert\n2.Remove\n3.Display" << endl;
 cout << "Enter the operation: " << endl;
 cin >> operation;
 switch (operation){
 case 1:
 mylist.insert();
 mylist.display();
 break;
 case 2:
 mylist.remove();
 mylist.display();
 break;
 case 3:
 mylist.display();
 break;
 default:
 cout << "Enter valid operation" << endl;
 }
 cout << "Do you wish to continue: " << endl;
 cin >> ch;
 } while (ch == 'y' || ch == 'Y');
}

