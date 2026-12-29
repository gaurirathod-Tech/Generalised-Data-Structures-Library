#include<iostream>
using namespace std;

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

// Doubly Linear Linked List

template <class T>
class DoublyLL
{
    private:
            Dnode<T> *first;
            int iCount;

    public:
            DoublyLL();
            void InsertFirst(T iNo);
            void InsertLast(T iNo);
            void InsertAtPos(T iNo, int iPos);
            void DeleteFirst();
            void DeleteLast();
            void DeleteAtPos(int iPos);
            void Display();
            int Count();
};

template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"Object of DoublyLL gets created Successfully :)"<<endl<<endl;
    first = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    Dnode<T> * newn = NULL;

    newn = new Dnode<T>;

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
        first->prev = newn;
        first = newn;
    }

    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    Dnode<T> * newn = NULL;
    Dnode<T> * temp = NULL;

    newn = new Dnode<T>;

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
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp; 
    }

    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    Dnode<T> * temp = NULL;
    Dnode<T> * newn = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount+1))
    {
        cout<<"Invalid Position :(\n";
        return;
    }
    
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(i=1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    Dnode<T> * temp = NULL;
    temp = first;

    if(first == NULL)                   
    {
        return;
    }
    else if(first->next == NULL)        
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

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    Dnode<T> * temp = NULL;
    temp = first;

    if(first == NULL)                   
    {
        return;
    }
    else if(first->next == NULL)        
    {
        delete first;
        first = NULL;
    }
    else                                
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;   
    }

    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    Dnode<T> * temp = NULL;
    Dnode<T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position :(\n";
        return;
    }
    
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i=1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp; 

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLL<T> :: Display()
{
    Dnode<T> * temp = NULL;

    temp = first;

    cout<<"Elements of the Linked List are :"<<endl<<endl;

    cout<<"NULL <=> ";

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | <=>";
        temp = temp->next;
    }
    cout<<" NULL"<<endl<<endl;
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}


int main()
{
    DoublyLL<int> *dllobj = new DoublyLL<int>();
    int iRet = 0;
   
    dllobj->InsertFirst(51);
    dllobj->InsertFirst(21);
    dllobj->InsertFirst(11);
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dllobj->InsertLast(101);
    dllobj->InsertLast(111);
    dllobj->InsertLast(121);
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dllobj->InsertAtPos(105,5);
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dllobj->DeleteAtPos(5);
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dllobj->DeleteFirst();
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dllobj->DeleteLast();
    dllobj->Display();
    iRet = dllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    delete dllobj;

    return EXIT_SUCCESS;
}
