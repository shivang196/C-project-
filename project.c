#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
int u,c;
int us=0,cs=0,d=0;
char again;
int lvl;
srand(time(NULL));
printf("  ROCK PAPER SCISSORS  \n");
printf("\nChoose Level: \n 1) Easy\n 2) Medium\n 3) Hard\n");
printf("Enter Your Choice : ");
scanf("%d", &lvl);
if(lvl==1 || lvl==2 || lvl==3)
do
{
printf("\nPick:\n 1) Rock\n 2) Paper\n 3) Scissors\n Your pick: ");
scanf("%d",&u);
if (u<1 || u>3) 
{
printf("Invalid Try again \n");
continue;
}
if (lvl == 1) 
{
c = (rand() % 3) + 1;
} 
else if (lvl == 2) {
if (rand() % 2 == 0) {
if (u == 1) c = 2;
else if (u == 2) c = 3;
else c = 1;
} 
else 
{
c = (rand() % 3) + 1;
}
} 
else 
{
if (u == 1) c = 2;
else if (u == 2) c = 3;
else c = 1;
}
printf("You: %d\n", u);
printf("CPU: %d\n", c);
if (u == c) {
printf("Result: Draw\n");
d++;
}
else if ((u == 1 && c == 3) ||
(u == 2 && c == 1) ||
(u == 3 && c == 2)) {
printf("Result: You Win\n");
us++;
} 
else {
printf("Result: CPU Wins\n");
cs++;
}
printf("\nPlay again? (y/n): ");
scanf(" %c", &again);
} 
while (again == 'y' || again == 'Y');
printf("\n FINAL SCORE \n");
printf("You: %d\n", us);
printf("CPU: %d\n", cs);
printf("Draws: %d\n", d);
return 0;
}
