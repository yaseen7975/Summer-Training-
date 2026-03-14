#include<iostream>
using namespace std;
class node
{
public:
int empid;
string name;
node *next;
};
class SLL // Single Linked List
{
public:
node *head;
SLL()
{
head=NULL;
}
void create();
void Traversal();
// insertion operation
void insertAtlast();
void insertAtFirst();
void insertAtGivenPosition(int);
// deletion operator
void deleteFirst();
void deleteAtGivenPosition();
void deleteAtLast();
void linearSearch();
};
void SLL::linearSearch()
{
int id,pos=1;
cout<<"Enter the emp id to search :";
cin>>id;
node *temp=head;
while(temp!=NULL)
{
if(id==temp->empid)
{
cout<<"Data found at position :"<<pos;
cout<<"Emp id : "<<temp->empid<<endl;
cout<<"Emp Name : "<<temp->name<<endl;
break;
}
temp = temp->next;
pos++;
}
}
void SLL::deleteAtLast()
{
node *cur=head;
node *pre=NULL;
if(cur==NULL)
cout<<"\nList is empty"<<endl;
else
{
while(cur->next!=NULL)
{
pre=cur;
cur=cur->next;
}
pre->next = NULL;
cout<<"\nThe last deleted node : ";
cout<<"["<<cur->empid<<" : "<<
cur->name<<"]"<<endl;
delete cur;

}
}
void SLL::deleteAtGivenPosition()
{
int pos;
cout<<"\nEnter the position to delete :";
cin>>pos;
if(pos==1)
deleteFirst();
else
{
node *cur = head;
node *pre = NULL;
int count = 1;
while(count!= pos && cur!=NULL) // 3!=3
{
pre = cur;
cur= cur->next;
count++;
}
if(count==pos)
{
pre->next = cur->next;
cout<<"["<<cur->empid<<" : "<<
cur->name<<"]"<<endl;
delete cur;
}
else
cout<<"Element is not deleted.....!!!"<<endl;
}
}

void SLL::deleteFirst()
{
node *temp = head;
if(temp==NULL)
cout<<"List is empty.."<<endl;
else
{
head = head->next;
cout<<"\nDeleted node :";
cout<<"["<<temp->empid<<" : "<<
temp->name<<"]"<<endl;
delete temp;
}
}

void SLL::insertAtGivenPosition(int position) // 3
{
node *temp = new node;
cout<<"Enter the details for insert at node at given position :"<<endl;
cout<<"Enter emp id :";
cin>>temp->empid;
cin.ignore();
cout<<"Enter emp Name :";
cin>>temp->name;
temp->next = NULL;

node *prev = NULL;
node *cur= head;
int counter = 1;
if(position==1)
{
temp->next = head;
head = temp;
}
while(counter!=position && cur!=NULL) // 2!=3
{
prev = cur;
cur = cur->next;
counter++;
}
if(counter==position )
{
prev->next = temp;
temp->next=cur;
}
else
cout<<" Position is out of range ... !"<<endl;

}
void SLL::insertAtFirst()
{
node *temp = new node;
cout<<"\nEnter the details for insert at First node :"<<endl;
cout<<"Enter emp id :";
cin>>temp->empid;
cin.ignore();
cout<<"Enter emp Name :";
cin>>temp->name;
temp->next = NULL;
if(head==NULL)
head = temp;
else
{
temp->next = head;
head = temp;
}
}
void SLL::insertAtlast()
{
node *temp = new node;
cout<<"Enter the details for insert at last node :"<<endl;
cout<<"Enter emp id :";
cin>>temp->empid;
cin.ignore();
cout<<"Enter emp Name :";
cin>>temp->name;
temp->next = NULL;
if(head==NULL)
{
head = temp;
}
else
{
node *t=head;
while(t->next!=NULL)
{
t = t->next;
}
t->next=temp;
}
}
void SLL::create()
{
node *temp = new node;
// new is use to allocate the memory
cout<<"Enter emp id :";
cin>>temp->empid;
cin.ignore();
cout<<"Enter emp Name :";
cin>>temp->name;
temp->next = NULL;
if(head==NULL)
{
head = temp;
}
else
{
node *t=head;
while(t->next!=NULL)
{
t = t->next;
}
t->next=temp;
}
}
void SLL::Traversal()
{
node *temp=head;
while(temp!=NULL)
{
cout<<"[ "<<temp->empid<<" : ";
cout<<temp->name<<" ] --> ";
temp = temp->next;
}
cout<<" [ NULL ]";
}
int main()
{
SLL s;
int p;
s.deleteFirst();
s.create();
s.insertAtlast();
s.insertAtlast();
s.insertAtlast();
s.Traversal();
s.insertAtFirst();
s.Traversal();
cout<<"Enter the positio to insert new data :";
cin>>p;
s.insertAtGivenPosition(p);
s.Traversal();


// s.deleteFirst();
s.deleteAtGivenPosition();
s.Traversal();
s.deleteAtLast();
s.Traversal();
s.linearSearch();
return 0;
}
