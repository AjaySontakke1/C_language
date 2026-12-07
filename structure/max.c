#include<stdio.h>
struct book
{
    int b_no;
    char b_name[20];
    char p_name[20];
    int price;
};
int main()
{
  struct book b[100];
  int i,n,max=0;
  printf("enter how many book you have: ");
  scanf("%d",&n);
  for(i=0;i<n;i++)
  {
    printf("enter the book no");
    scanf("%d",&b[i].b_no);
    printf("enter book name");
    scanf("%s",b[i].b_name);
    printf("enter publication name");
    scanf("%s",b[i].p_name);
    printf("enter price of book");
    scanf("%d",&b[i].price);
  }
  max=b[0].price;
  for(i=1;i<n;i++)
  {
    if(b[i].price>max)
    {
      max=b[i].price;
    }
  }
  for(i=0;i<n;i++)
  {
      
    if(b[i].price==max)
    {
      printf("BOOK NO  BOOK NAME  PUBLICATION  PRICE");
      printf("\n%d        %s         %s         %d",b[i].b_no,b[i].b_name,b[i].p_name,b[i].price);
    }
  }
}