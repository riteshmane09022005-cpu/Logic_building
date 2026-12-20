#include<iostream>

using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node * PNODE;

#pragma pack(1)     // every c++ code gets converted into c code
class SinglyLL
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of Singly LL gets created Sucessfully"<<endl;
            first = NULL;
            iCount = 0;
        }
        void InserFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            iCount++;
        }
        void InserLast(int iNo)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }
                temp->next = newn;
            }
            iCount++;
        }
        void InserAtPos(int iNo, int iPos)
        {}
        void DeleteFirst()
        {
            PNODE temp = NULL;
            
            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;
                first = first -> next;
                delete temp;
            }
            iCount --;

        }
        void DeleteLast()
        {
        PNODE temp = NULL;
            
            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;
                while(temp->next->next !=NULL)
                {
                    temp = temp->next;
                }
                delete temp->next;
                temp->next = NULL;
            }
            iCount --;
        }
        void DeleteAtPos(int iPos)
        {}
        void Display()
        {
            PNODE temp = NULL;
            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | -> "; 
                temp = temp->next;
            }
            cout<<"NULL \n";

        }
        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InserFirst(51);
    obj.InserFirst(21);
    obj.InserFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    obj.InserLast(101);
    obj.InserLast(111);
    obj.InserLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    return 0;
}