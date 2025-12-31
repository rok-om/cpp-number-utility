#include<iostream>
using namespace std;
class Utility
{
    private:
    int num;
    public:
    void get_num();
    void even_odd();
    void check_prime();
    void check_palindrome();
    void check_armstrong();
    void factorial();
    void reverse();
};
void Utility::get_num()
{
    cout << "Enter a number: ";
    cin >> num;
}
void Utility::even_odd()
{
    if(num%2==0)
    {
        cout<<num<<" is Even no."<<endl; 
    }
    else
    {
        cout<<num<<" is Odd no."<<endl;
    }
}
void Utility::check_prime()
{
    if(num<=1)
    {
        cout<<num<<" is not Prime no."<<endl;
        return;
    }
    for(int i=2;i<=num/2;i++)
    {
        if(num%2==0)
        {
            cout<<num<<" is not Prime no."<<endl;
            return;
        }
    }
    cout<<num<<" is Prime no."<<endl;
}
void Utility::check_palindrome()
{
    int temp,digit,rev=0;
    temp=num;
    while(temp!=0)
    {
        digit=temp%10;
        rev=rev*10+digit;
        temp=temp/10;
    }
    if(num==rev)
    {
        cout<<num<<" is Palindrome no."<<endl;
    }
    else
    {
        cout<<num<<" is not Palindrome no."<<endl;
    }
}
void Utility::check_armstrong()
{
    int temp,digit,sum=0;
    temp=num;
    while(temp!=0)
    {
        digit=temp%10;
        sum=sum+(digit*digit*digit);
        temp=temp/10;
    }
    if(sum==num)
    {
        cout<<num<<" is an Armstrong no."<<endl;
    }
    else
    {
        cout<<num<<" is not an Armstrong no."<<endl;
    }
}
void Utility::factorial()
{
    int fact=1;
    for(int i=1;i<=num;i++)
    {
        fact=fact*i;
    }
    cout<<"Factorial of "<<num<<" = "<<fact<<endl;
}
void Utility::reverse()
{
    int temp,digit,rev=0;
    temp=num;
    while(temp!=0)
    {
        digit=temp%10;
        rev=rev*10+digit;
        temp=temp/10;
    }
    cout<<"Reversed no. : "<<rev<<endl;
}
int main()
{
    Utility obj;
    int choice;
    do
    {
        cout<<"\n----- Number Utility Program -----\n";
        cout<<"1. Even or Odd\n";
        cout<<"2. Check Prime\n";
        cout<<"3. Check Palindrome\n";
        cout<<"4. Check Armstrong\n";
        cout<<"5. Factorial\n";
        cout<<"6. Reverse Number\n";
        cout<<"7. Exit\n";
        cout<<"Enter your choice : ";
        cin>>choice;
        if(choice>=1 && choice<=6)
        {
            obj.get_num();
        }
        switch(choice)
        {
            case 1:
            obj.even_odd();
            break;
            case 2:
            obj.check_prime();
            break;
            case 3:
            obj.check_palindrome();
            break;
            case 4:
            obj.check_armstrong();
            break;
            case 5:
            obj.factorial();
            break;
            case 6:
            obj.reverse();
            break;
            case 7:
            cout<<"Thank you for using the program. \n";
            break;
            default:
            cout<<"Invalid choice!\n";
        }
    }
    while(choice!=7);
    return 0;
}
