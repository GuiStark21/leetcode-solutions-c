#include <stdio.h>


int minCostClimbingStairs(int* cost, int costSize){
    int custo=0, mincost;
    
    if(cost[0]<cost[1]){
        mincost=cost[0];
    }else{
        mincost=cost[1];
    };
    
for (int i = 0; i < costSize; i++){
    if(cost[i]<=cost[i+1]){
        custo+=mincost;
    };
    if(cost[i]>=cost[i+1]){
        custo+=mincost;
    }
}
return custo;
}




int main(){

    int cost[]={10,15,20};
    int costSize=2;
    int menorcusto;

    menorcusto=minCostClimbingStairs(cost,costSize);
    printf("Menor Custo: %d", menorcusto);

    return 0;
}
