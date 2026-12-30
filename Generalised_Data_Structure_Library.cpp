
    #include<iostream>
    #include<stdlib.h>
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

    template <class T>
    class SinglyLL
    {
        public:
            struct Snode<T> *First;
            int iCount;

            SinglyLL()
            {
                cout<<"Object of SinglyLL gets created Successfully\n";

                First = NULL;
                iCount = 0;
            }

            void InsertFirst(T iNo)
            {
                struct Snode<T> *newn = NULL;

                newn = new Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                if(First == NULL)
                {
                    First = newn;
                }
                else
                {
                    newn->next = First;
                    First = newn;
                }

                iCount++;
            }

            void InsertLast(T iNo)
            {
                struct Snode<T> *newn = NULL;
                struct Snode<T> *temp = NULL;

                newn = new Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                if(First == NULL)
                {
                    First = newn;
                }
                else
                {
                    temp = First;

                    while(temp->next != NULL)
                    {
                        temp = temp->next;
                    }

                    temp->next = newn;
                }

                iCount++;
            }

            void InsertAtPos(T iNo, int iPos)
            {
                int i = 0;
                struct Snode<T> *newn = NULL;
                struct Snode<T> *temp = NULL;

                if((iPos < 1) || (iPos > iCount+1))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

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

            void DeleteFirst()
            {
                struct Snode<T> *temp = NULL;

                if(First == NULL)
                {
                    return;
                }
                else if(First->next == NULL)
                {
                    delete First;
                    First = NULL;
                }
                else
                {
                    temp = First;
                    First = First->next;
                    delete temp;
                }

                iCount--;
            }

            void DeleteLast()
            {
                struct Snode<T> *temp = NULL;

                if(First == NULL)
                {
                    return;
                }
                else if(First->next == NULL)
                {
                    delete First;
                    First = NULL;
                }
                else
                {
                    temp = First;

                    while(temp->next->next != NULL)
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
                int i = 0;
                struct Snode<T> *temp = NULL;
                struct Snode<T> *target = NULL;

                if((iPos < 1) || (iPos > iCount))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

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

            void Display()
            {
                struct Snode<T> *temp = NULL;

                temp = First;

                while(temp != NULL)
                {
                    cout<<"|"<<temp->data<<"| ->";

                    temp = temp->next;
                }

                cout<<"NULL\n";
            }

            int Count()
            {
                return iCount;
            }
    };

    template <class T>
    class SinglyCL
    {
        public:
            struct Snode<T> *First;
            struct Snode<T> *Last;
            int iCount;

            SinglyCL()
            {
                cout<<"Object is created successfully\n";

                First = NULL;
                Last = NULL;
                iCount = 0;
            }

            void InsertFirst(T iNo)
            {
                struct Snode<T> *newn = NULL;

                newn = new Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                if((First == NULL) && (Last == NULL))
                {
                    First = newn;
                    Last = newn;
                }
                else
                {
                    newn->next = First;
                    First = newn;
                }

                Last->next = First;

                iCount++;
            }

            void InsertLast(T iNo)
            {
                struct Snode<T> *newn = NULL;

                newn = new Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                if((First == NULL) && (Last == NULL))
                {
                    First = newn;
                    Last = newn;
                }
                else
                {
                    Last->next = newn;
                    Last = newn;
                }

                Last->next = First;

                iCount++;
            }

            void InsertAtPos(T iNo, int iPos)
            {
                int i = 0;
                struct Snode<T> *newn = NULL;
                struct Snode<T> *temp = NULL;

                if((iPos < 1) || (iPos > iCount+1))
                {
                    cout<<"Invalid Position\n";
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

                    temp = First;

                    for(i = 1; i < iPos-1; i++)
                    {
                        temp = temp->next;
                    }

                    newn->next = temp->next;
                    temp->next = newn;

                    iCount++;
                }
            }

            void DeleteFirst()
            {
                struct Snode<T> *temp = NULL;

                if((First == NULL) && (Last == NULL))
                {
                    return;
                }
                else if(First == Last)
                {
                    delete First;

                    First = NULL;
                    Last = NULL;
                }
                else
                {
                    temp = First;

                    First = First->next;

                    delete temp;

                    Last->next = First;
                }

                iCount--;
            }

            void DeleteLast()
            {
                struct Snode<T> *temp = NULL;

                if((First == NULL) && (Last == NULL))
                {
                    return;
                }
                else if(First == Last)
                {
                    delete First;

                    First = NULL;
                    Last = NULL;
                }
                else
                {
                    temp = First;

                    while(temp->next != Last)
                    {
                        temp = temp->next;
                    }

                    delete Last;

                    Last = temp;

                    Last->next = First;
                }

                iCount--;
            }

            void DeleteAtPos(int iPos)
            {
                int i = 0;
                struct Snode<T> *temp = NULL;
                struct Snode<T> *target = NULL;

                if((iPos < 1) || (iPos > iCount))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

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

            void Display()
            {
                struct Snode<T> *temp = NULL;

                temp = First;

                cout<<"|";

                if(First != NULL)
                {
                    do
                    {
                        cout<<temp->data<<"|->|";

                        temp = temp->next;

                    }while(temp != First);
                }

                cout<<"(Back to First)\n";
            }

            int Count()
            {
                return iCount;
            }
    };

    template <class T>
    class Stack
    {
        public:
            struct Snode<T>*First;   
            int iCount;

            Stack();
            void Push(T iNo);
            T Pop();
            void Display();
            int Count();
    };

    template <class T>
    Stack<T> :: Stack()
    {
        cout<<"Stack Object gets created Successfully";

        First = NULL;
        iCount = 0;
        
    }

    template <class T>
    void Stack<T> :: Push(T iNo)
    {
        struct Snode<T> * newn = NULL;

        newn = new Snode<T>;

        newn -> data = iNo;
        newn -> next = NULL;

        newn -> next = First;
        First = newn;

        iCount++;
    }

    template <class T>
    T Stack<T> :: Pop()
    {
        T iRet;
        struct Snode<T> * temp = NULL;

        if(First == NULL)
        {
            cout<<"Stack is empty\n";
            return T{};
        }
        else 
        {
            iRet = First -> data;
            temp = First;

            First = First -> next;
            delete(temp);

            iCount--;

            return iRet;
        }    
    }

    template <class T>
    void Stack<T> :: Display()
    {
        struct Snode<T> * temp = NULL;

        temp = First;

        while(temp != NULL)
        {
            cout<<temp->data<<"\n";
            temp = temp -> next;
        }

        cout<<endl;
    }

    template <class T>
    int Stack<T> :: Count()
    {
        return iCount;
    }

    template <class T>
    class Queue
    {
        public:
            struct Snode<T> *First;
            int iCount;

            Queue();
            void Enqueue(T iNo);
            T Dequeue();
            void Display();
            int Count();
    };

    template <class T>
    Queue<T>::Queue()
    {
        cout<<"Queue Object gets created Successfully\n";

        First = NULL;
        iCount = 0;
    }

    template <class T>
    void Queue<T>::Enqueue(T iNo)
    {
        struct Snode<T> *newn = NULL;
        struct Snode<T> *temp = NULL;

        newn = new Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        if(First == NULL)
        {
            First = newn;
        }
        else
        {
            temp = First;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newn;
        }

        iCount++;
    }

    template <class T>
    T Queue<T>::Dequeue()
    {
        T iRet{};
        struct Snode<T> *temp = NULL;

        if(First == NULL)
        {
            cout<<"Queue is empty\n";
            return T{};
        }
        else
        {
            iRet = First->data;
            temp = First;

            First = First->next;
            delete(temp);

            iCount--;

            return iRet;
        }
    }

    template <class T>
    void Queue<T>::Display()
    {
        struct Snode<T> *temp = NULL;

        temp = First;

        while(temp != NULL)
        {
            cout<<temp->data<<"\n";
            temp = temp->next;
        }

        cout<<endl;
    }

    template <class T>
    int Queue<T>::Count()
    {
        return iCount;
    }

    template <class T>
    class DoublyLL
    {
        public:
            struct Dnode<T> *First;
            int iCount;

            DoublyLL()
            {
                cout<<"object of DoublyLL gets created Successfully \n";

                First = NULL;
                iCount = 0;
            }

            void InsertFirst(T iNo)
            {
                struct Dnode<T> *newn = NULL;

                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if(First == NULL)
                {
                    First = newn;
                }
                else
                {
                    newn->next = First;
                    First->prev = newn;
                    First = newn;
                }

                iCount++;
            }

            void InsertLast(T iNo)
            {
                struct Dnode<T> *newn = NULL;
                struct Dnode<T> *temp = NULL;

                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if(First == NULL)
                {
                    First = newn;
                }
                else
                {
                    temp = First;

                    while(temp->next != NULL)
                    {
                        temp = temp->next;
                    }

                    temp->next = newn;
                    newn->prev = temp;
                }

                iCount++;
            }

            void InsertAtPos(T iNo, int iPos)
            {
                int i = 0;
                struct Dnode<T> *newn = NULL;
                struct Dnode<T> *temp = NULL;

                if((iPos < 1) || (iPos > iCount+1))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

                    newn = new Dnode<T>;

                    newn->data = iNo;
                    newn->next = NULL;
                    newn->prev = NULL;

                    for(i = 1; i < iPos-1; i++)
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

            void DeleteFirst()
            {
                struct Dnode<T> *temp = NULL;

                if(First == NULL)   
                {
                    return;
                }
                else if(First->next == NULL) 
                {
                    delete First;
                    First = NULL;
                }
                else    
                {
                    temp = First;

                    First = First->next;
                    First->prev = NULL;

                    delete temp;
                }

                iCount--;
            }

            void DeleteLast()
            {
                struct Dnode<T> *temp = NULL;

                if(First == NULL)   
                {
                    return;
                }
                else if(First->next == NULL) 
                {
                    delete First;
                    First = NULL;
                }
                else    
                {
                    temp = First;

                    while(temp->next->next != NULL)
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
                int i = 0;
                struct Dnode<T> *temp = NULL;
                struct Dnode<T> *target = NULL;

                if((iPos < 1) || (iPos > iCount))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

                    for(i = 1; i < iPos-1; i++)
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

            void Display()
            {
                struct Dnode<T> *temp = NULL;

                temp = First;

                cout<<"NULL <=> ";

                while(temp != NULL)
                {
                    cout<<"|"<<temp->data<<"| <=> ";

                    temp = temp->next;
                }

                cout<<"NULL\n";
            }

            int Count()
            {
                return iCount;
            }
    };

    template <class T>
    class DoublyCL
    {
        public:
            struct Dnode<T> *First;
            struct Dnode<T> *Last;
            int iCount;

            DoublyCL()
            {
                cout<<"Object of DoublyCL gets created Successfully\n";

                First = NULL;
                Last = NULL;
                iCount = 0;
            }

            void InsertFirst(T iNo)
            {
                struct Dnode<T> *newn = NULL;

                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if(First == NULL)
                {
                    First = newn;
                    Last = newn;
                }
                else
                {
                    newn->next = First;
                    First->prev = newn;
                    First = newn;
                }

                First->prev = Last;
                Last->next = First;

                iCount++;
            }

            void InsertLast(T iNo)
            {
                struct Dnode<T> *newn = NULL;

                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                if(First == NULL)
                {
                    First = newn;
                    Last = newn;
                }
                else
                {
                    Last->next = newn;
                    newn->prev = Last;
                    Last = newn;
                }

                Last->next = First;
                First->prev = Last;

                iCount++;
            }

            void InsertAtPos(T iNo, int iPos)
            {
                int i = 0;
                struct Dnode<T> *newn = NULL;
                struct Dnode<T> *temp = NULL;

                if((iPos < 1) || (iPos > iCount+1))
                {
                    cout<<"Invalid Position\n";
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
                    newn = new Dnode<T>;

                    newn->data = iNo;
                    newn->next = NULL;
                    newn->prev = NULL;

                    temp = First;

                    for(i = 1; i < iPos-1; i++)
                    {
                        temp = temp->next;
                    }

                    newn->next = temp->next;
                    newn->prev = temp;

                    temp->next->prev = newn;
                    temp->next = newn;

                    iCount++;
                }
            }

            void DeleteFirst()
            {
                if(First == NULL)
                {
                    return;
                }
                else if(First == Last)
                {
                    delete First;

                    First = NULL;
                    Last = NULL;
                }
                else
                {
                    struct Dnode<T> *temp = First;

                    First = First->next;

                    delete temp;

                    First->prev = Last;
                    Last->next = First;
                }

                iCount--;
            }

            void DeleteLast()
            {
                if(First == NULL)
                {
                    return;
                }
                else if(First == Last)
                {
                    delete First;

                    First = NULL;
                    Last = NULL;
                }
                else
                {
                    struct Dnode<T> *temp = Last;

                    Last = Last->prev;

                    delete temp;

                    Last->next = First;
                    First->prev = Last;
                }

                iCount--;
            }

            void DeleteAt(int iPos)
            {
                int i = 0;
                struct Dnode<T> *temp = NULL;

                if((iPos < 1) || (iPos > iCount))
                {
                    cout<<"Invalid Position\n";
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
                    temp = First;

                    for(i = 1; i < iPos; i++)
                    {
                        temp = temp->next;
                    }

                    temp->prev->next = temp->next;
                    temp->next->prev = temp->prev;

                    delete temp;

                    iCount--;
                }
            }

            void Display()
            {
                struct Dnode<T> *temp = First;

                if(First == NULL)
                {
                    cout<<"Linked List is Empty\n";
                    return;
                }

                cout<<"<=> ";

                do
                {
                    cout<<"|"<<temp->data<<"| <=> ";
                    temp = temp->next;
                }
                while(temp != First);

                cout<<"\n";
            }

            int Count()
            {
                return iCount;
            }
    };

    int main()
    {
        return EXIT_SUCCESS;
    }