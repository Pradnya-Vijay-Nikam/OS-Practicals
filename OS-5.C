#include <stdio.h>
#include <string.h>
struct fileTable
{
  char name[20];
  int sb, nob;
} o[30];
char name[20];
int sb;
int nob;
int main()
{
  int i, j, n;
  char s[20];
  printf("Enter number of files: ");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
  {
    printf("\nEnter file name %d: ", i + 1);
    scanf("%s", o[i].name);
    printf("Enter starting block of file %d: ", i + 1);
    scanf("%d", &o[i].sb);
    printf("Enter number of blocks in file %d: ", i + 1);
    scanf("%d", &o[i].nob);
  }
  printf("\nEnter the file name to be searched: ");
  scanf("%s", s);
  for (i = 0; i < n; i++)
  {
    if (strcmp(s, o[i].name) == 0)
    {
      break;
    }
  }

  if (i == n)
  {
    printf("\nFile not found\n");
  }
  else
  {
    printf("\nFILE NAME\tSTART BLOCK\tNO OF BLOCKS\tBLOCKSOCCUPIED\n");
    printf("%s\t\t%d\t\t%d\t\t", o[i].name, o[i].sb, o[i].nob);

    for (j = 0; j < o[i].nob; j++)
    {
      printf("%d ", o[i].sb + j);
    }
  }
  return 0;
}