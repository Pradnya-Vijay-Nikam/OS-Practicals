#include <stdio.h>
#include <stdlib.h>
int main()
{
  int n, head;
  printf("Enter number of disk requests: ");
  scanf("%d", &n);
  int req[n];
  printf("Enter the disk request sequence: ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &req[i]);
  }
  printf("Enter initial head position: ");
  scanf("%d", &head);
  int totalSeekTime = 0;
  printf("\nSeek Sequence:\n");
  for (int i = 0; i < n; i++)
  {
    int
        distance = abs(req[i] - head);
    totalSeekTime += distance;
    printf("Move from %d to %d (Seek = %d)\n", head, req[i], distance);
    head = req[i];
  }
  printf("\nTotal Seek Time = %d\n", totalSeekTime);
  return 0;
}