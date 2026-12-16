#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
int n, i, choice, start, length, j;
printf("Enter number of blocks: ");
scanf("%d", &n);
int bit[n];
srand(time(0));
for(i = 0; i < n; i++)
bit[i] = rand() % 2;
do
{
printf("\n1. Show Bit Vector\n2. Delete File\n3. Exit\nEnter choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
printf("Bit Vector:\n");
for(i = 0; i < n; i++)
printf("%d ", bit[i]);
printf("\n");
break;
case 2:
printf("Enter starting block and length: ");
scanf("%d %d", &start, &length);
if(start < 0 || start + length > n)
{
printf("Invalid range\n");
break;
}
for(j = start; j < start + length; j++)
bit[j] = 0;
printf("File deleted\n");
break;
case 3:
exit(0);
default:
printf("Invalid choice\n");
}
} while(1);
return 0;
}
