#include<iostream>
#include<cmath>
using namespace std;

int gcd (int, int);

int main(){
    int x, y;
    cin >> x >> y;
    cout << gcd(x,y);
    return 0; 
}

int gcd (int x, int y)
{
    if(max(x, y)%min(x, y) == 0)
    {
        return min(x, y) ;
    }
    else
    {
        return gcd(min(x, y), max(x, y)%min(x, y));
    }
}