#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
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

int main()
{
    Stack<char> *csobj = new Stack<char>();
    Stack<int> *isobj = new Stack<int>();
    Stack<double> *dsobj = new Stack<double>();

    int iRet = 0;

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

    delete csobj;
    delete dsobj;

    return EXIT_SUCCESS;
}
