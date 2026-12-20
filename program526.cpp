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
class DoublyLL
{
    public:
        PNODE first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of Doubly LL gets created Sucessfully"<<endl;
            first = NULL;
            iCount = 0;
        }
        void InserFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;
            newn->data = iNo;

            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;     //$
                first = newn;
                
            }
            iCount++;
        }
        void InserLast(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            PNODE temp = NULL;
            newn->data = iNo;

            newn->next = NULL;
            newn->prev = NULL;
            
            if(first == NULL)
            {
                first = newn;
            }
            else 
            {
                temp = first;
                while (temp -> next != NULL)
                {
                    temp = temp -> next;
                }

                temp->next = newn;
                newn->prev = temp;      //$
            }
            iCount++;
        }
        void InserAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            newn = new NODE;

            PNODE temp = NULL;
            newn->data = iNo;
            int i = 0;

            newn->next = NULL;
            newn->prev = NULL;          //$

            if((iPos < 1) || (iPos > iCount+1))
            {
                printf("Invalid Position");
            }
            else if( iPos == 1)
            {
                InserFirst(iNo);
            }
            else if ( iPos == iCount+1)
            {
                InserLast(iNo);
            }
            else
            {
                temp = first;
                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }
            
                newn->next = temp->next;
                temp->next->prev = newn;    //$ VVMP
                temp->next = newn;
                newn->prev = temp;          //$

            iCount++;
            }
        }
        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if (first->next == NULL)
            {
                delete first;
                first = NULL;
            
            }
            else
            {
                temp = first;
                first = first->next;
                first->prev = NULL;
                delete temp;
                
            }
            iCount--;
            
        }
        void DeleteLast()
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            if(first == NULL)
            {
                return;
            }
            else if (first->next == NULL)
            {
                delete first;
                first = NULL;
            
            }
            else
            {
                temp = first;
                while (temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;
                temp->next = NULL; 
            }
            iCount--;
        }
        void DeleteAtPos(int iPos)
        {
            
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;


            if((iPos < 1) || (iPos > iCount))
            {
                printf("Invalid Position");
            }
            else if( iPos == 1)
            {
                DeleteFirst();
            }
            else if ( iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;
                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }
                
                target = temp->next;
                temp->next = temp->next->next;
                temp->next->prev = temp;           //$
                delete target;

            iCount--;
            }
        }
        void Display()
        {
            PNODE temp = NULL;
            temp = first;

            cout<<"NULL";
            while(temp != NULL)
            {
                cout<<" |"<<temp->data<<"| <=>";
                temp = temp->next;
            }
            cout<<" NULL\n";

        }
        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;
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

    obj.InserAtPos(105,5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes in LinkedList are : "<<iRet<<endl;

    return 0;
}