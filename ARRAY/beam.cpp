#include <iostream>
using namespace std;

int cost(int t[],int n,int d[20][20])
{
    int c=0;
    for(int i=0;i<n-1;i++)
        c+=d[t[i]][t[i+1]];
    return c+d[t[n-1]][t[0]];
}

int main()
{
    int n,k,d[20][20];

    cout<<"Enter number of cities: ";
    cin>>n;

    cout<<"Enter distance matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>d[i][j];

    cout<<"Enter beam width: ";
    cin>>k;

    int beam[5][20],best[20],bestCost=99999;

    for(int b=0;b<k;b++)
        for(int i=0;i<n;i++)
            beam[b][i]=i;

    for(int step=0;step<50;step++)
    {
        for(int b=0;b<k;b++)
        {
            for(int i=1;i<n;i++)
            {
                for(int j=i+1;j<n;j++)
                {
                    swap(beam[b][i],beam[b][j]);

                    int c=cost(beam[b],n,d);

                    if(c<bestCost)
                    {
                        bestCost=c;
                        for(int x=0;x<n;x++)
                            best[x]=beam[b][x];
                    }

                    swap(beam[b][i],beam[b][j]);
                }
            }
        }
    }

    cout<<"\nBest Tour: ";
    for(int i=0;i<n;i++)
        cout<<best[i]+1<<" -> ";

    cout<<best[0]+1;
    cout<<"\nMinimum Cost: "<<bestCost<<endl;

    return 0;
}