#include<iostream>
using namespace std;
void sqaure(int n)
{
    int square = n*n;
    cout<<"square of "<<n<<" is "<<square;
}
int main()
{
    int n;
    cout<<"enter the value of N:";
    cin>>n;
    sqaure(n);
    return 0;
}