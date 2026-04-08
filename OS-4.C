#include <stdio.h>
#define max 25
int main()
{
  int frag[max], b[max], f[max], i, j, nb, nf, temp;
  int bf[max], ff[max];
  printf("\nMemory Management Scheme - First Fit");
  printf("\nEnter the number of blocks: ");
  scanf("%d", &nb);
  printf("\nEnter the number of files: ");
  scanf("%d", &nf);
  printf("\nEnter the size of blocks:\n");
  for (i = 0; i < nb; i++)
  {
    printf("Block %d: ", i + 1);
    scanf("%d", &b[i]);
    bf[i] = 0; // ini alize
  }

  printf("\nEnter the size of files:\n");
  for (i = 0; i < nf; i++)
  {
    printf("File  %d: ", i + 1);
    scanf("%d", &f[i]);
  }

  for (i = 0; i < nf; i++)
  {
    temp = -1;
    for (j = 0; j < nb; j++)
    {
      if (bf[j] == 0)
      {
        temp = b[j] - f[i];
        if (temp >= 0)
        {
          ff[i] = j;
          bf[j] = 1;
          break;
        }
      }
    }
    frag[i] = temp;
  }
  printf("\nFile_no\tFile_size\tBlock_no\tBlock_size\tFragment");
  for (i = 0; i < nf; i++)
  {
  }
  if (frag[i] != -1)
    printf("\n%d\t%d\t\t%d\t\t%d\t\t%d", i + 1, f[i], ff[i] + 1,
           b[ff[i]], frag[i]);
  else
    printf("\n%d\t%d\t\tNot Allocated", i + 1, f[i]);
  return 0;
}