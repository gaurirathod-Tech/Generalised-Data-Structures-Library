#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

// Singly Linear Linked List

template <class T>
class SinglyLL
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        SinglyLL();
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
SinglyLL<T> :: SinglyLL()
{
    cout<<"Object of SinglyLL gets created Successfully :)\n"<<endl;

    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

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

template <class T>
void SinglyLL<T> :: InsertLast(T iNo)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;

    newn = new Snode<T>;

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

template <class T>
void SinglyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount+1))
    {
        cout<<"Invalid position :(\n";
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

        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    Snode<T> *temp = NULL;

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
        delete temp;
    }

    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    Snode<T> *temp = NULL;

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
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    Snode<T> *temp = NULL;
    Snode<T> *target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position :(\n";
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

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLL<T> :: Display()
{
    Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Linked List is empty."<<endl<<endl;
        return;
    }

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }

    cout<<"NULL"<<endl<<endl;
}

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}
int main()
{
    SinglyLL<int> *sllobj = new SinglyLL<int>();
    int iRet = 0;

    sllobj->InsertFirst(51);
    sllobj->InsertFirst(21);
    sllobj->InsertFirst(11);
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sllobj->InsertLast(101);
    sllobj->InsertLast(111);
    sllobj->InsertLast(121);
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sllobj->InsertAtPos(105,5);
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sllobj->DeleteAtPos(5);
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sllobj->DeleteFirst();
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sllobj->DeleteLast();
    sllobj->Display();
    iRet = sllobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    delete sllobj;

    return EXIT_SUCCESS;
}
