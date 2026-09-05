// SPARSE MATRIX:

#include <iostream>
using namespace std;
int main()
{
    int sp[3][3];

    sp[0][0] = 0;
    sp[0][1] = 1;
    sp[0][2] = 5;
    sp[1][0] = 1;
    sp[1][1] = 2;
    sp[1][2] = 8;
    sp[2][0] = 2;
    sp[2][1] = 0;
    sp[2][2] = 3;

    cout << "sparse matrix:" << endl;
    cout << "row column value:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << sp[i][0] << " " << sp[i][1] << " " << sp[i][2] << " " << endl;
    }
    int m[4][4] = {0};
    for (int i = 0; i < 3; i++)
    {
        int r = sp[i][0];
        int c = sp[i][1];
        int v = sp[i][2];
        m[r][c] = v;
    }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

// parallel array: same index can refer the different pieces of information of the same object.

#include<iostream>
using namespace std;
int main(){
    string name[4]={"ishant","raj","naman","ram"};
    int roll_no[4]={1,2,3,4};
    float marks[4]={19.5,18,17.5,19};
    for(int i=0;i<4;i++)
    {
        cout<<roll_no[i]<<" "<<name[i]<<" "<<marks[i]<<endl;
    }
    return 0;

}
