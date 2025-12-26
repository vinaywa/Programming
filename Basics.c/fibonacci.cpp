

#include <iostream>
using namespace std;
int fib(int n) {

    // If n is 1 or 0, then return n, works for 0th
      // and 1st terms
    if (n <= 1)
        return n;

    // Recurrence relation to find the rest of the
      // terms
    return fib(n - 1) + fib(n - 2);
}
void fib2()
{
    int a=0,b=1,l=5;
    if(l>2)
    cout<<a<<" "<<b;
    cout<<" ";
    int c;
    for(int i=2;i<l;i++)
    {
        c=a+b;
        cout<<c<<" ";
        a=b;
        b=c;
    }
}
void fibonacci(int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
       
        sum+=fib(i);
    }

    cout<<sum;
}
int main()
{
    
    int sum=0;

    fibonacci(2);
    // fib2();
    return 0;
}