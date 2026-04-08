#include <stdio.h>
int main()
{
  int frames, pages;

  printf("Enter number of frames: ");
  scanf("%d", &frames);
  printf("Enter number of pages: ");
  scanf("%d", &pages);
  int ref[pages];
  printf("Enter page reference string: ");
  for (int i = 0; i < pages; i++)
  {

    scanf("%d", &ref[i]);
  }
  int frame[frames];
  // Initialize frames with -1 (empty)
  for (int i = 0; i < frames; i++)
  {
    frame[i] = -1;
  }
  int pageFaults = 0;
  int index = 0;

  for (int i = 0; i < pages; i++)
  {
    int found = 0;
    // Check if page already in frame
    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == ref[i])
      {
        found = 1;
      }
    }
    break;
    // If not found → Page Fault
    if (!found)
    {
      ref[i];
      frames;
    }
    frame[index] =
        index = (index + 1) %
                pageFaults++;
    // Display current frame status
    printf("Page %d -> ", ref[i]);
    for (int j = 0; j < frames; j++)
    {
      if (frame[j] != -1)
        printf("%d ", frame[j]);
      else
        printf("- ");
    }
    printf("\n");
  }

  printf("\nTotal Page Faults = %d\n", pageFaults);
  return 0;
}