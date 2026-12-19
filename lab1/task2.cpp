#include <iostream>
using namespace std;
int main()
{
    int i = 0 ;
    int j = 0 ;
    for (i = 0; i <= 5; i++)
    {
        for( j = 0 ; j <= 10 ; j++)
        { 
            cout << "*";
        }
        cout<< endl;
    }

    return 0;
}