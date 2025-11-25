#include <iostream>
using namespace std;

#define MAXSIZE 50

typedef struct
{
    int data[MAXSIZE];
    int top;
} SqStack;

// 初始化
void InitStack(SqStack &S)
{
    S.top = -1; //
    cout << "顺序栈初始化成功！" << endl;
}

// 判断栈是否为空
bool StackEmpty(SqStack &S)
{
    if (S.top == -1)
        return true;
    else
        return false;
}

// 新元素入栈
bool Push(SqStack &S, int x)
{
    // 1.栈满报错
    if (S.top == MAXSIZE - 1)//"=="
        return false;
    // 2.top先++
    S.top=S.top+1;
    // 3.元素入栈
    S.data[S.top] = x;
    //2.和3.等价于S.data[++top](先加后用，返回的值为左值，可以修改)
    return true;
}

//元素出栈
int Pop(SqStack &S,int &x){
    if(S.top==-1){
         cout<<"栈为空,不能弹出元素"<<endl;
         return 0;
    }else{
        //x=S.data[S.top];
        //S.top--;
        x=S.data[S.top--];//先用后减
        return 1;
    }
}

void Print(SqStack S)
{
    cout<<"栈内元素为："<<endl;
    for (int i = 0; i <= S.top; i++)
    {
        cout << S.data[i] << " ";
    }
    cout << endl;
}

int main()
{
    SqStack s;
    // 初始化
    InitStack(s);
    // 判断栈是否为空
    if (StackEmpty(s))
    {
        cout << "顺序栈为空!" << endl;
    }
    else
    {
        cout << "顺序栈不为空!" << endl;
    }
    // 入栈
    Push(s, 10);
    Push(s, 20);
    Push(s, 30);
    Push(s, 40);
    Push(s, 50);
    Print(s);

    int x;
    if(Pop(s,x)){
        cout<<"弹出来的是："<<x<<endl;
    }else{
        cout<<"栈空，不能弹出"<<endl;
    }
    
    //循环弹出
    int count=1;
    while(Pop(s,x)){
        cout<<"第"<<count<<"次弹出的是；"<<x<<endl;
        count++;
    }
    return 0;
}