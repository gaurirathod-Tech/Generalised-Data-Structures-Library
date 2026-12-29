#include<iostream>
using namespace std;

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

// Doubly Circular Linked List

template <class T>
class DoublyCL
{
    private:
        Dnode<T> *first;
        Dnode<T> * last; 
        int iCount;

    public:
        DoublyCL();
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
DoublyCL<T> :: DoublyCL()
{
    cout<<"Object of DoublyCL gets created Successfully :)\n"<<endl;

    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    Dnode<T> * newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    Dnode<T> * newn = NULL;

    newn = new Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    Dnode<T> * newn = NULL;
    Dnode<T> * temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position :("<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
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
void DoublyCL<T> :: DeleteFirst()
{
    Dnode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        first->prev = last;
        last->next = first;

        delete temp;
    }

    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;

        delete last->next;

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    Dnode<T> * temp = NULL;
    Dnode<T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position :("<<endl;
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyCL<T> :: Display()
{
    Dnode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        cout<<"Linked List is empty."<<endl<<endl;
        return;
    }

    temp = first;

    cout<<"Elements of the Linked List are : "<<endl<<endl;

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }while(temp != first);

    cout<<"(Back to First)"<<endl<<endl;
}

template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}

int main()
{
    DoublyCL<int> *dclobj = new DoublyCL<int>();
    int iRet = 0;

    dclobj->InsertFirst(51);
    dclobj->InsertFirst(21);
    dclobj->InsertFirst(11);
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dclobj->InsertLast(101);
    dclobj->InsertLast(111);
    dclobj->InsertLast(121);
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dclobj->InsertAtPos(105,5);
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dclobj->DeleteAtPos(5);
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dclobj->DeleteFirst();
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    dclobj->DeleteLast();
    dclobj->Display();
    iRet = dclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    delete dclobj;

    return EXIT_SUCCESS;
}
