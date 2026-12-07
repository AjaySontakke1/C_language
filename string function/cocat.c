#include <stdio.h>
#include <string.h>
int main()
{
  char s1[20], s2[20];
  int i, l = 0, k = 0; // l and k for count length of string
  printf("enter string: ");
  gets(s1);
  printf("enter string: ");
  gets(s2);
  for (i = 0; s1[i] != '\0'; i++)
  {
    l++;
  }
  for (i = 0; s2[i] != '\0'; i++)
  {
    k++;
  }
  for (i = 0; s2[i] != '\0'; i++)
  {
    s1[l + i] = s2[i];
  }
  puts(s1);
}