#include <stdio.h>
#include <limits.h>

#define V 5

int main() {
    int g[V][V]={{0,6,0,1,0},{6,0,5,2,2},{0,5,0,0,5},{1,2,0,0,1},{0,2,5,1,0}};
    int d[V],v[V]={0},i,j,k,min,u;

    for(i=0;i<V;i++) d[i]=INT_MAX;
    d[0]=0;

    for(k=0;k<V-1;k++){
        min=INT_MAX;
        for(i=0;i<V;i++)
            if(!v[i] && d[i]<=min){min=d[i];u=i;}

        v[u]=1;
        for(j=0;j<V;j++)
            if(!v[j] && g[u][j] && d[u]+g[u][j]<d[j])
                d[j]=d[u]+g[u][j];
    }

    printf("Vertex\tDistance\n");
    for(i=0;i<V;i++) printf("%d\t%d\n",i,d[i]);
}
