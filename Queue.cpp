#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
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
    Queue<int> *iqobj = new Queue<int>();
    Queue<char> *cqobj = new Queue<char>();
    Queue<double> *dqobj = new Queue<double>();

    int iRet = 0;

    iqobj->enqueue(11);
    iqobj->enqueue(21);
    iqobj->enqueue(51);
    iqobj->enqueue(101);

    iqobj->Display();

    cout<<"\nRemoved element : "<<iqobj->dequeue()<<endl<<endl;

    iqobj->Display();

    cout<<"\nNumber of elements : "<<iqobj->Count()<<endl<<endl;

    cqobj->enqueue('A');
    cqobj->enqueue('B');
    cqobj->enqueue('C');
    cqobj->enqueue('D');

    cqobj->Display();

    cout<<"\nRemoved element : "<<cqobj->dequeue()<<endl<<endl;

    cqobj->Display();

    cout<<"\nNumber of elements : "<<cqobj->Count()<<endl<<endl;

    dqobj->enqueue(11.90);
    dqobj->enqueue(21.90);
    dqobj->enqueue(51.90);
    dqobj->enqueue(101.90);

    dqobj->Display();

    cout<<"\nRemoved element : "<<dqobj->dequeue()<<endl<<endl;

    dqobj->Display();

    cout<<"\nNumber of elements : "<<dqobj->Count()<<endl<<endl;

    delete iqobj;
    delete cqobj;
    delete dqobj;

    return EXIT_SUCCESS;
}
