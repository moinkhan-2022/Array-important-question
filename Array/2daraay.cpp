#include <iostream>
using namespace std;
int main()
{
    int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int *B[3];
    int **c;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        
            cout << a[i][j]<<" ";
        
        cout << "\n";
    }

    B[0] = new int[4];
    B[1] = new int[4];
    B[2] = new int[4];
    c=new int*[3];
    c[0]=new int[4];
    c[1]=new int[4];
    c[2]=new int[4];
      for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        
            cout << a[i][j]<<" ";
        
        cout << "\n";
    }
}
