#include<iostream>
using namespace std;

// square pattern 
void squarepatter()
{
     // total rows = 4;
    //  every row -=> 4 star
    for(int row =0 ; row<4 ; row++)
    {
        // inner loop -> 4 start print 

        for(int col = 0 ; col<4 ; col++)
        {
            // hr 1 single column me 1 star rakha hai 

            cout<<"* ";

        }
        cout<<endl;
    }
}

void rectangle()
{
    // no of row 3 
    // no of column 5

    for(int r=0 ; r<3 ; r++)
    {
        for(int c=0 ; c<5 ; c++)
        {
            cout<<"* ";
        }

        cout<<endl;

    }

}

void hollowrectangle()
{
    int length;
    int width;
    cout<<"Enter the value of length";
    cin>>length;
    cout<<"Enter the value of width";
    cin>>width;
    // row 0 -> 5 star
    // row 1 -> 1 star 3 sp 1 star
    // .....
    // last row will going to have 5 stars
    for(int r=0 ; r< length ; r++)
    {
        for(int col =0 ; col<width ; col++)
        {
            if(r== 0 || r == length-1)
            {
                cout<<"* ";
            }
            else{
                if(col == 0 || col == width-1)
                {
                    cout<<"* ";
                }
                else{
                    cout<<"  ";
                }
            }
            
        }
            cout << endl;
    }

}

void hollowsquare()
{
    int side;
    cout<<"Enter the side for the square";
    cin>>side;

    for(int i=0 ; i<side ; i++)
    {
        for(int j = 0 ; j<side ; j++)
        {
            if(i==0 || i == side-1 || j==0 || j== side-1 || i==j)
            {
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;

    }
}


int main()
{

//    rectangle();
//    hollowrectangle();
// 

hollowsquare();


    return 0; 
}