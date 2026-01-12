/*
You are the leader of a Wall Breaker squad in a raid. Your goal is to breach the enemy defenses.
Your squad deals a specific amount of damage D upon explosion.
You are facing a wall composed of N segments. Each segment has a certain amount of Health Points H.

Your mission is to find the weak spot. You must target the wall segment that has the HIGHEST Health Points that your squad can successfully destroy in one hit (meaning H is lower than or equal to D).
If there are multiple segments with the same highest Health Points, target the first one (smallest index).

If all wall segments have more Health Points than your damage D, you cannot breach the wall. In this case, print RETREAT.
Input
Line 1: An integer D representing the damage of your squad.
Line 2: An integer N representing the number of wall segments.
Next N lines: An integer H representing the Health Points of a wall segment (ordered from index 0 to N-1).
Output
The index (0-based) of the optimal wall segment to target, or the string RETREAT if no wall can be destroyed.
Constraints
0 < D ≤ 10000
0 < N ≤ 10
0 < H ≤ 10000
Example
Input
1000
4
2000
100
950
1000
Output
3
I/P: 50
3
100
200
60
O/P:RETREAT

I/P: 400
4
100
400
10
400
O/P:1

I/P: 10000
5
1000
2500
5000
7500
10000
O/P:4

*/
#include<stdio.h>
int main(){
    int d,n,h;
    scanf("%d%d",&d,&n);//1000 4
    int max=0,greater=0,index=0,same=0;
    for(int i=0;i<n;i++){//4
        scanf("%d",&h);//1000
        if(h>=max && h<=d){
            if(h==max){
                same++;
                continue;
            }
            max = h;//1000
            index=i;//2
        }
        
        if(h>d)
            greater++;//1
    }
    if(n==greater){
        printf("RETREAT");
        return 0;
    }
        printf("%d",index);
}