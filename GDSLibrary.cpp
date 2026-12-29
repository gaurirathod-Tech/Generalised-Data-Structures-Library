#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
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

// Stack

template <class T>
class Stack
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

// Queue

template <class T>
class Queue
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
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

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack Object gets created Successfully :)"<<endl<<endl;

    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    T iRet{};
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty.\n";
        return iRet;
    }

    iRet = first->data;

    temp = first;
    first = first->next;
    delete temp;

    iCount--;

    return iRet;
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        if(sizeof(T) == sizeof(char))
        {
            cout<<"|       "<<temp->data<<"       |";
        }
        else
        {
            cout<<"|";
            cout.width(10);
            cout<<temp->data;
            cout<<"       |";
        }

        if(temp == first)
        {
            cout<<"    <-- TOP";
        }

        cout<<endl;

        if(sizeof(T) == sizeof(char))
        {
            cout<<"-----------------"<<endl;
        }
        else
        {
            cout<<"-------------------"<<endl;
        }

        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue Object gets created Successfully :)"<<endl<<endl;

    first = NULL;
    iCount = 0;
}

// InsertLast
template <class T>
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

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

// DeleteFirst
template <class T>
T Queue<T> :: dequeue()
{
    T iRet;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty.\n";
        return T();
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    cout << "FRONT ";

    while(temp != NULL)
    {
        cout<< "| " << temp->data<< " |";
        temp = temp->next;
    }

    cout<<" REAR"<<endl;
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyLL<int> *sllobj = new SinglyLL<int>();
    SinglyCL<int> *sclobj = new SinglyCL<int>();
    DoublyLL<int> *dllobj = new DoublyLL<int>();
    DoublyCL<int> *dclobj = new DoublyCL<int>();

    Stack<char> *csobj = new Stack<char>();
    Stack<int> *isobj = new Stack<int>();
    Stack<double> *dsobj = new Stack<double>();

    Queue<int> *iqobj = new Queue<int>();
    Queue<char> *cqobj = new Queue<char>();
    Queue<double> *dqobj = new Queue<double>();

    int iRet = 0;

    cout<<"\n============================== Singly Linear Linked List ==============================\n"<<endl;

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

    cout<<"\n============================== Singly Circular Linked List ==============================\n"<<endl;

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

    cout<<"\n============================== Doubly Linear Linked List ==============================\n"<<endl;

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

    cout<<"\n============================== Doubly Circular Linked List ==============================\n"<<endl;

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

    cout<<"\n============================== Stack (Character) ==============================\n"<<endl;

    csobj->push('A');
    csobj->push('B');
    csobj->push('C');
    csobj->push('D');

    csobj->Display();

    cout<<"Removed element : "<<csobj->pop()<<endl<<endl;
    cout<<"Number of elements : "<<csobj->Count()<<endl<<endl;

    cout<<"\n============================== Stack (Integer) ==============================\n"<<endl;

    isobj->push(11);
    isobj->push(21);
    isobj->push(51);
    isobj->push(101);

    isobj->Display();

    cout<<"Removed element : "<<isobj->pop()<<endl<<endl;
    cout<<"Number of elements : "<<isobj->Count()<<endl<<endl;

    cout<<"\n============================== Stack (Double) ==============================\n"<<endl;

    dsobj->push(11.90);
    dsobj->push(21.90);
    dsobj->push(51.90);
    dsobj->push(101.90);

    dsobj->Display();

    cout<<"Removed element : "<<dsobj->pop()<<endl<<endl;
    cout<<"Number of elements : "<<dsobj->Count()<<endl<<endl;

    cout<<"\n============================== Queue (Integer) ==============================\n"<<endl;

    iqobj->enqueue(11);
    iqobj->enqueue(21);
    iqobj->enqueue(51);
    iqobj->enqueue(101);

    iqobj->Display();

    cout<<"\nRemoved element : "<<iqobj->dequeue()<<endl<<endl;

    iqobj->Display();

    cout<<"\nNumber of elements : "<<iqobj->Count()<<endl<<endl;


    cout<<"\n============================== Queue (Character) ==============================\n"<<endl;

    cqobj->enqueue('A');
    cqobj->enqueue('B');
    cqobj->enqueue('C');
    cqobj->enqueue('D');

    cqobj->Display();

    cout<<"\nRemoved element : "<<cqobj->dequeue()<<endl<<endl;

    cqobj->Display();

    cout<<"\nNumber of elements : "<<cqobj->Count()<<endl<<endl;


    cout<<"\n============================== Queue (Double) ==============================\n"<<endl;

    dqobj->enqueue(11.90);
    dqobj->enqueue(21.90);
    dqobj->enqueue(51.90);
    dqobj->enqueue(101.90);

    dqobj->Display();

    cout<<"\nRemoved element : "<<dqobj->dequeue()<<endl<<endl;

    dqobj->Display();

    cout<<"\nNumber of elements : "<<dqobj->Count()<<endl<<endl;

    delete sllobj;
    delete sclobj;
    delete dllobj;
    delete dclobj;
    delete csobj;
    delete dsobj;
    delete iqobj;
    delete cqobj;
    delete dqobj;

    return EXIT_SUCCESS;
}
