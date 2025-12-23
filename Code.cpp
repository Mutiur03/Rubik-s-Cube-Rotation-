#include <bits/stdc++.h>

using namespace std;

string rc[7][2];

void leftrot(long long int i)
{
    char temp;
    temp= rc[i][0][0];
    rc[i][0][0]=rc[i][0][1];
    rc[i][0][1]=rc[i][1][1];
    rc[i][1][1]=rc[i][1][0];
    rc[i][1][0]=temp;
}
void rightrot(long long int i)
{
    char temp;
    temp= rc[i][0][0];
    rc[i][0][0]=rc[i][1][0];
    rc[i][1][0]=rc[i][1][1];
    rc[i][1][1]=rc[i][0][1];
    rc[i][0][1]=temp;
}

void cu()
{
    string temp[2];
    temp[0][0]=rc[1][0][0];
    temp[1][0]=rc[1][1][0];
    temp[0][1]=rc[1][0][1];
    temp[1][1]=rc[1][1][1];
    rc[1][0][0]=rc[6][0][0];
    rc[1][1][0]=rc[6][1][0];
    rc[1][0][1]=rc[6][0][1];
    rc[1][1][1]=rc[6][1][1];
    rc[6][0][0]=rc[4][0][0];
    rc[6][1][0]=rc[4][1][0];
    rc[6][0][1]=rc[4][0][1];
    rc[6][1][1]=rc[4][1][1];
    rc[4][0][0]=rc[3][0][0];
    rc[4][1][0]=rc[3][1][0];
    rc[4][0][1]=rc[3][0][1];
    rc[4][1][1]=rc[3][1][1];
    rc[3][0][0]=temp[0][0];
    rc[3][1][0]=temp[1][0];
    rc[3][0][1]=temp[0][1];
    rc[3][1][1]=temp[1][1];
    leftrot(2);
    leftrot(5);
}

void su()
{
    string temp[2];
    temp[0][1]=rc[1][0][1];
    temp[1][1]=rc[1][1][1];
    
   
    rc[1][0][1]=rc[6][0][1];
    rc[1][1][1]=rc[6][1][1];
   
    rc[6][0][1]=rc[4][0][1];
    rc[6][1][1]=rc[4][1][1];
    
    rc[4][0][1]=rc[3][0][1];
    rc[4][1][1]=rc[3][1][1];
   
    rc[3][0][1]=temp[0][1];
    rc[3][1][1]=temp[1][1];
    
    leftrot(5);
}

void display()
{
    long long int i,j,k;
    for(i=1;i<=6;i++)
    {
        string col="ARBWGOY";
        for(j=0;j<2;j++)
        {
            for(k=0;k<2;k++)
            {
                cout << rc[i][j][k] << " " ;
            }
            cout << "\n" ;
        }
        cout << "\n" ;
    }
    cout << "-----------" << "\n" ;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

   /* 
   string infile = "input.txt";
    string outfile= "output.txt";
    ifstream cin(infile);
    ofstream fout(outfile);
    */

    long long int t=1,n,m,i,j,k,x,y,z;
    cin >> t ;
    while(t--)
    {

        for(i=1;i<=6;i++)
        {
            string col="ARBWGOY";
            for(j=0;j<2;j++)
            {
                for(k=0;k<2;k++)
                {
                    rc[i][j][k]=col[i];
                }
            }
            
        }

        display();
        //cout << rc[1][0] << " " ;
        //cu();
        display();
        su();
        display();


        
        //fout << "Hello world!" << endl;
    }
    return 0;
}
