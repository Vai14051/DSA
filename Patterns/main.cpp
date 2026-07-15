#include<iostream>
using namespace std;

// Rules divide the row/columns
// no of rows 
//  row -> 0 row
//  row 
// row -> outer / col -> inner 

int main()
{

    for(int i=0 ; i<5 ; i++)
    {
        cout<< i << " ";

        for(int j=1 ; j<=2 ; j++)
        {
            cout<<"*";
        }

        cout<<endl;
    }
    
    return 0;
}
