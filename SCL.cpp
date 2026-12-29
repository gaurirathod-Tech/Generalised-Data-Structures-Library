#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

// Singly Circular Linked List

template <class T>
class SinglyCL
{
    private:
        Snode<T> *first;
        Snode<T> *last;
        int iCount;

    public:
        SinglyCL();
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
SinglyCL<T> :: SinglyCL()
{
    cout<<"Object of SinglyCL gets created Successfully :)\n"<<endl;

    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> :: InsertFirst(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;

    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;

    iCount++;
}

template <class T>
void SinglyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount+1))
    {
        cout<<"Invalid position :("<<endl;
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
        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;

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
void SinglyCL<T> :: DeleteFirst()
{
    Snode<T> *temp = NULL;

    if(first == NULL)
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

        delete temp;

        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteLast()
{
    Snode<T> *temp = NULL;

    if(first == NULL)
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

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;

        last = temp;

        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    Snode<T> *temp = NULL;
    Snode<T> *target = NULL;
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
void SinglyCL<T> :: Display()
{
    Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Linked List is empty."<<endl;
        return;
    }

    temp = first;

    cout<<"Elements of the Linked List are :"<<endl<<endl;

    do
    {
        cout<<" | "<<temp->data<<" | ->";

        temp = temp->next;

    }while(temp != first);

    cout<<" (Back to First)"<<endl<<endl;
}

template <class T>
int SinglyCL<T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyCL<int> *sclobj = new SinglyCL<int>();
    int iRet =0;
    
    sclobj->InsertFirst(51);
    sclobj->InsertFirst(21);
    sclobj->InsertFirst(11);
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sclobj->InsertLast(101);
    sclobj->InsertLast(111);
    sclobj->InsertLast(121);
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sclobj->InsertAtPos(105,5);
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sclobj->DeleteAtPos(5);
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sclobj->DeleteFirst();
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    sclobj->DeleteLast();
    sclobj->Display();
    iRet = sclobj->Count();
    cout<<"Number of nodes are : "<<iRet<<endl<<endl;

    delete sclobj;

    return EXIT_SUCCESS;
}
