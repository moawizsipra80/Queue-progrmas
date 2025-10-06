#ifndef QUEUE_CPP
#define QUEUE_CPP
#include<iostream>
using namespace std;
template<typename T>
class Queue{
private:
    T *arr;
    T capacity;
    T noofelements;
    T back;
    T front;
public:
Queue(T s){
    arr=new T[s];
    capacity=s;
    noofelements=0;
    back=0;
    front =0;
}
~Queue(){
    delete[]  arr;
}
void enqueue(T data){
    if(isFull())
    {
        cout<<"queue is full"<<endl;
    return;
    }
    else{
    if(noofelements==0){
        arr[0]=data;
        front=0;
        back=0;
        noofelements++;
    }
    else{
        back =(back+1)%capacity;
        arr[back]=data;
        noofelements++;
    }
}
}
T dequeue()
{
    if(isEmpty())
    {
        cout<<"queue is empty"<<endl;
    return T{};
    }
  T  frontdata=arr[front];
   front=(front+1)%capacity;
    noofelements--;
return frontdata;
}

bool isEmpty(){
    if(noofelements==0){
        return true;
    }
    return false;
}
bool isFull(){
    if(noofelements==capacity){
        return true;
    }
    return false;

}
void resizing(){
    T *ptr=new T [capacity*2];
   for(int i=0;i<noofelements;i++)
   {

    ptr[i]=arr[(i+front)%capacity];
    front=0;
    back=noofelements;    
   }
   delete[] arr;
   arr=ptr;
}
void display(){
    if(noofelements==0){
        cout<<"Queue is empty"<<endl;
        return;
    }
    for(int i=0;i<noofelements;i++)
    {
       cout<<arr[(i+front)%capacity]<<" "<<endl;
         
    }
}
int getfront()
{
    if(isEmpty())
    {  
        cout<<"Invalid access"<<endl;
    }
return arr[front];
}

int getback()//end par data likhwa rahe han
{
    if(isFull())
    {
cout<<"It is already full"<<endl;
    }
return arr[back];
}
Queue (const Queue &q){
    capacity=q.capacity;
    noofelements=q.noofelements;
    arr=new T[capacity];
    for(int i=0;i<noofelements;i++)
    {
        arr[i]=q.arr[i];
    }

}
Queue& operator=(const Queue &q){
    if(this!=&q){
        delete[] arr;
        capacity=q.capacity;
        noofelements=q.noofelements;
        arr=new T[capacity];
        for(int i=0;i<noofelements;i++){
            arr[i]=q.arr[(i+front)%capacity];
         }
    }
    return *this;
}

};
#endif
