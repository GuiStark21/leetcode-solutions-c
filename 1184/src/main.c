#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int distanceBetweenBusStops(int* distance, int distanceSize, int start, int destination){
    int clockcounter=0;
    int cclockcounter=0;
    int i;

    for ( i = start; i != destination; i=(i+1)%distanceSize){
        clockcounter +=distance[i];
    };
    for ( i = start; i != destination; i=(i - 1 + distanceSize) % distanceSize){
        cclockcounter += distance[(i - 1 + distanceSize) % distanceSize];
    };
    if (clockcounter<cclockcounter){
        return clockcounter;
    }else{return cclockcounter;}
    

}
int main(){
    int distanceSize, start, destination;

    printf("Digite o numero de paradas:  ");
      scanf("%d", &distanceSize);
    
    int distance[distanceSize];
    
    for(int i=0; i<distanceSize; i++){
        printf("Digite a distancia entre as paradas %d e %d:  ", i, (i+1));
        scanf("%d", &distance[i]);
    }

    printf("Digite a parada de inicio: ");
    scanf("%d", &start);
    start--;
    printf("Digite a parada de destino: ");
    scanf("%d", &destination);
    destination--;
    int menordistancia=distanceBetweenBusStops(distance,distanceSize,start,destination);
    printf("A menor distancia entre as paradas %d e %d eh %d \n", start+1, destination+1,menordistancia);

    return 0;
}
