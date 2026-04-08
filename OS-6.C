#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 50
char files[MAX][50];
int count = 0;
// Function declarations
void createFile();
void deleteFile();
void searchFile();
void displayFiles();
void createFile()
{
  char name[50];
  printf("Enter file name to create: ");
  scanf("%49s", name);
  for (int i = 0; i < count; i++)
  {
    if (strcmp(files[i], name) == 0)
    {
      printf("File already exists!\n");
      return;
    }
  }
  if (count < MAX)
  {
    strcpy(files[count], name);
    count++;
    printf("File created successfully.\n");
  }
  else
  {
    printf("Directory is full!\n");
  }
}
void deleteFile()
{
  char name[50];
  printf("Enter file name to delete: ");
  scanf("%49s", name);
  for (int i = 0; i < count; i++)
  {
    if (strcmp(files[i], name) == 0)
    {
      for (int j = i; j < count - 1; j++)
      {
        strcpy(files[j], files[j + 1]);
      }
      count--;
      printf("File deleted successfully.\n");
      return;
    }
  }
  printf("File deleted ");
  printf("File not found!\n");
}
void searchFile()
{
  char name[50];
  printf("Enter file name to search: ");
  scanf("%49s", name);
  for (int i = 0; i < count; i++)
  {
    if (strcmp(files[i], name) == 0)
    {
      printf("File found.\n");
      return;
    }
  }
  printf("File not found!\n");
}
void displayFiles()
{
  if (count == 0)
  {
    printf("Directory is empty.\n");
    return;
  }
  printf("Files in directory:\n");
  for (int i = 0; i < count; i++)
  {
    printf("%d. %s\n", i + 1, files[i]);
  }
}
int main()
{
  int choice;
  while (1)
  {
    printf("\n--- Single Level Directory ---\n");
    printf("1. Create File\n");
    printf("2. Delete File\n");
    printf("3. Search File\n");

    printf("4. Display Files\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      createFile();
      break;
    case 2:
      deleteFile();
      break;
    case 3:
      searchFile();
      break;
    case 4:
      displayFiles();
      break;
    case 5:
      exit(0);

    default:
      printf("Invalid choice!\n");
    }
  }
  return 0;
}