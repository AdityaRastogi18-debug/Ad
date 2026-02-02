#include<bits/stdc++.h>
using namespace std;
int i,j;
void pattern1(int n)
{
for(i=n;i>0;i--)
{
    for(j=0;j<n-i;j++)
    cout << "  ";
    for(j=0;j<2*i-1;j++)
    cout << "* ";
    for(j=0;j<n-i;j++)
    cout << "  ";
    cout << "\n";
}
}
void pattern2(int n)
{
 int star;
  for(int i=1;i<2*n-1;i++)
  {
    star = i;
    if(i>n)
    star = 2*n -i;
    for(int j=1;j<star;j++)
    cout << "* ";
    cout << "\n";
  }  
}
void pattern3(int n)
{
    int p = 1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout << p;
            if(p==1)
            p=0;
            else
            p=1;
        }
        cout << "\n";
    }
}
void pattern4(int n)
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        cout << j;
        for(int j=1;j<=(2*n-2*i);j++)
        cout << " ";
        for(int j=i;j>=1;j--)
        cout << j;
        cout << "\n";
    }
}
void pattern5(int n)
{
    for(int i = n;i>0;i--)
    {
        for(char j='A';j<='A'+i-1;j++)
        cout << j;
        cout << "\n";

    }
}
void pattern6(int n)
{
    for(int i=1;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        cout << " ";
        for(char j='A';j<'A'+2*i-1;j++)
        cout << j;
        for(int j=0;j<n-i;j++)
        cout << " ";
        cout << "\n";
    }
}
void pattern7(int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        cout << " ";
        char ch ='A';
        int breakpoint = (2*i+1)/2;
        for(int j=0;j<2*i+1;j++)
            {cout << ch;
                if(j<=breakpoint)
                ch++;
                else
                ch--;
            }
        for(int j=0;j<n-i-1;j++)
        cout << " ";
        cout << "\n";
    }
}

void pattern8(int n)
{
    for(char i= n+'A'-1;i>='A';i--)
    {
        for(char j = i;j<='A'+n-1;j++)
        cout << j;
     cout << "\n";

    }
}

void pattern9(int n)
{ n = n/2;
    int c=0;
for(int i=0;i<2*n;i++)
{   
    int con1=n-i;
    int con2=2*i;
     if(i>=n)
     {
     con1 = i-n+1;
     con2 = 2*n-2-c;
     c=c+2;
     }
    for(int j=0;j<con1;j++)
    cout << "*";
    for(int j = 0;j<con2;j++)
    cout << " ";
    for(int j=0;j<con1;j++)
    cout << "*";
 cout << "\n";
 
}
}

void pattern10(int n)
{ //doubt wrong
 int spaces = 2*n-2;
 for(int i=1;i<=2*n-1;i++)
 {
    int stars = i;
    if(i>n)
    {
    stars = 2*n-1;
    }
    for(int j =1;j<=stars;j++)
    cout << "*";
    for(int j=1;j<=spaces;j++)
    cout << " ";
    for(int j =1;j<=stars;j++)
    cout << "*";
 cout << "\n";
 if(i<n) spaces -= 2;
 else spaces += 2;
 }
}

void pattern11(int n)
{
    int space = 2*n-3;
    for(i=1;i<=n;i++)
    {
        if(i<n && i>1){
    cout << "*";
    for(int j=1;j<=space;j++)
    cout << " ";
    cout << "*";
        }
        else
        {
            for(int j = 0; j<n;j++)
            cout << "* ";
        }
        cout << "\n";
    }
}

void pattern12(int n)
{
    for(int i=0;i<2*n-1;i++)
    {
        for(int j=0;j<2*n-1;j++)
        {
           int top = i;
           int left = j;
           int right = 2*n-1-1-j;
           int bottom = 2*n-1-1-i;
           cout << (n-min(min(top,bottom),min(left,right)));
        }
        cout << "\n";
    }
}

int main()
{
    int n;
    cout << "Enter the pattern size ";
    cin >> n;
    pattern12(n);
}