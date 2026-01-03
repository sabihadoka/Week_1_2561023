#include<stdio.h>
#include<conio.h>
struct Product
{
	int pid;
	char pname[20];
	int pqun;
	int price;
	int total;
};
void main()
{
	FILE *fp;
	struct Product p[5];
	int i,id,found=0;
	float bill=0;
	clrscr();
	printf("\n Enter  5 product details");
	for(i=0;i<5;i++)
	{
		printf("\nEnter product ID:");
		scanf("%d",&p[i].pid);
		printf("\nEnter product name:");
		scanf("%s",p[i].pname);
		printf("\nEnter product quantity:");
		scanf("%d",&p[i].pqun);
		printf("\nEnter product price:");
		scanf("%d",&p[i].price);
		p[i].total=p[i].pqun*p[i].price;
		bill=bill+p[i].total;

	}
	fp=fopen("shop.bin","wb");
	fwrite(&p[i],sizeof(p[i]),1,fp);
	fclose(fp);
	fp=fopen("shop.bin","rb");
	fread(&p[i],sizeof(p[i]),1,fp);

	printf("\n------------PRODUCT DETAILS---------------");
	printf("\n_________________________________________________________________");
	printf("\np_ID\tP_NAME\tP_QUANTITY\tPRICE\tTOTAL\n\n");
	for(i=0;i<5;i++)
	{
		printf("%d\t%s\t%d\t\t%d\t\t%d\n",p[i].pid,p[i].pname,p[i].pqun,p[i].price,p[i].total);


	}
	printf("\n__________________________________________________________________");

	printf("\t\t\t\t");
	printf("BILL=%f",bill);
	fclose(fp);
	printf("\nEnter product id to find product:");
	scanf("%d",&id);
	for(i=0;i<2;i++)
	{
		if(p[i].pid==id)
		{
		      printf("\nProduct found");
		      printf("Id:%d\nName:%s\nQuantity:%d\nPrice:%d\nTotal:%d",p[i].pid,p[i].pname,p[i].pqun,p[i].price,p[i].total);
		      found=1;
		      break;
		}
	}
	if(found==0)
	{
		printf("\nProduct not found");
	}

	getch();

 }
