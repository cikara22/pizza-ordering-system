#include<stdio.h>
#include<string.h>
void DisplayOrder(struct PizzaTypes pizzaCart[100],struct PizzaCost costOnSize[12],char itemNames[12][100],int sidesCost[4]);
struct PizzaTypes{
 int smallQuantity,mediumQuantity,largeQuantity,Dodatoci,So_domaten_sos,So_majonez,So_tartar_sos;
};
class PizzaCost{
	public:
 int smallCost,mediumCost,largeCost,So_domaten_sos,So_majonez,So_tartar_sos;
};
main()
{
  printf("Dobredojdovte vo picerija Napoletana\n\n");
 int i=0,c=1,j=0,mainChoice,cost[24]={99,195,395,155,295,445,155,295,445,195,365,545,155,295,445,225,425,635,235,455,685,235,455,685},totalCost=0,a[10];
 char name[20];
 char itemNames[12][100]={
  "Margarita(Veg)",
  "Vegetarijanec pica(Veg)",
  "Olivija(Veg)",
  "Kalcona",
  "Pica so 4 vrsti na sirenje",
  "Kaprichioza",
  "Napoletana",
  "Pica so feferoni",
  "Italiana (Veg",
  "Italiana",
  "Makedonska (Veg)",
  "Makedonska"
 };
 int sidesCost[4]={29,35,119,129};

 struct PizzaTypes pizzaCart[100];
 struct PizzaCost costOnSize[12];
 for(i=0;i<12;i++)
 {
  pizzaCart[i].smallQuantity=0;
  pizzaCart[i].mediumQuantity=0;
  pizzaCart[i].largeQuantity=0;
  pizzaCart[i].So_domaten_sos=0;
  pizzaCart[i].So_majonez=0;
  pizzaCart[i].So_tartar_sos=0;
  pizzaCart[i].Dodatoci=0;
 }
 i=0;
 while(i<24)
 {
  costOnSize[j].smallCost=cost[i++];
  costOnSize[j].mediumCost=cost[i++];
  costOnSize[j].largeCost=cost[i++];
  costOnSize[j].So_domaten_sos=20;
  costOnSize[j].So_majonez=10;
  costOnSize[j].So_tartar_sos=30;
  j++;
 }
 do{
  if(c==1){
   printf("Enter\n1 - Vegetarijanski pici\n2 - Pici\n3 - Mesani\n4 - Izlez\n");
         scanf("%d",&mainChoice);
   switch(mainChoice)
   {
    case 1:
    {
     int subChoice;
     printf("Enter\n1 - Margarita\n2 - Vegetarijanec pica\n3 - Olivija\n4 - Exit\n");
     scanf("%d",&subChoice);
     if(subChoice!=4){
      int sizeChoice;
              printf("Enter\n1 - Mala\n2 - Sredna\n3 - Golema\n");
              scanf("%d",&sizeChoice);
      if(sizeChoice==1)
       pizzaCart[subChoice-1].smallQuantity++;
      if(sizeChoice==2)
                   pizzaCart[subChoice-1].mediumQuantity++;
         if(sizeChoice==3)
       pizzaCart[subChoice-1].largeQuantity++;
      printf("Ddodatoci\n1 - So domaten sos\n2 - So majonez\n3So tartar sos - \n4 - Nema potreba od nisto\n");
      int Dodatoci;
      scanf("%d",&Dodatoci);
      if(Dodatoci==1)
      pizzaCart[subChoice-1].So_domaten_sos++;
      else if(Dodatoci==2)
      pizzaCart[subChoice-1].So_majonez++;
      else if(Dodatoci==3)
      pizzaCart[subChoice-1].So_tartar_sos++;

      if(subChoice!=5)
      printf("Pizzata e dodadena vo korpa uspesno\n");
     }

     break;
     }
    case 2:
    {
     int subChoice;
     printf("Enter\n1 - Kalcona \n2 - Pica so 4 vrsti na sirenje\n3 - Kaprichioza\n4 - Napoletana\n5 - Pica so feferoni\n6 - Exit\n");
     scanf("%d",&subChoice);
     if(subChoice!=6){
      int sizeChoice;
              printf("Enter\n1 - Mala\n2 - Sredna\n3 - Golema\n");
              scanf("%d",&sizeChoice);
      if(sizeChoice==1)
       pizzaCart[subChoice+4-1].smallQuantity++;
      if(sizeChoice==2)
                   pizzaCart[subChoice+4-1].mediumQuantity++;
         if(sizeChoice==3)
       pizzaCart[subChoice+4-1].largeQuantity++;
      printf("Dodatoci\n1 - So domaten sos\n2- So majonez\n3 - So tartar sos\n4 - Nema potreba od nisto\n");
      int Dodatoci;
      scanf("%d",&Dodatoci);
      if(Dodatoci==1)
      pizzaCart[subChoice+4-1].So_domaten_sos++;
      else if(Dodatoci==2)
      pizzaCart[subChoice+4-1].So_majonez++;
      else if(Dodatoci==3)
      pizzaCart[subChoice+4-1].So_tartar_sos++;
      if(subChoice!=5)
      printf("Picata e dodadena vo korpa uspesno\n");
     }

     break;
    }
    case 3:
    {
     int subChoice;
     printf("Enter\n1 - Makedonska \n2 Makedonska(Veg) \n3 - Italiana\n4 - Italiana (Veg)n5 - Exit\n");
     scanf("%d",&subChoice);
     if(subChoice<5 && subChoice>0)
         pizzaCart[subChoice+8-1].Dodatoci++;
        if(subChoice!=5)
      printf("Dodadeno vo korpa uspesno\n");
     break;
     }
     default:
     {
      printf("Nevaliden izbor\n");
      break;
     }
     }
  }
  if(c==2)
  {
   int id,quantityPizza,quantityDodatoci,quantity,wrongIdFlag=1;
   printf("Vnesi ID za da ja smenis vrednosta\n");
   scanf("%d",&id);
   if(id>=0 && id<=11)
   {
    if(id>=0&&id<=7)
    {
     if(pizzaCart[i].smallQuantity>0||pizzaCart[i].mediumQuantity>0||pizzaCart[i].largeQuantity||pizzaCart[i].Dodatoci>0||pizzaCart[i].So_domaten_sos>0||pizzaCart[i].So_majonez||pizzaCart[i].So_tartar_sos>0){
      printf("Enter\n1 - Smeni ja narackata za mala pica\n2 -Smeni ja narackata za sredna pica\n3 -Smeni ja narackata za golema pica\n4 -Smeni dodatoci\n5 - Exit\n");
      scanf("%d",&quantityPizza);
      printf("Vnesi vrednost za da smenis,a ako sakas da otkazes vnesi 0\n");
      scanf("%d",&quantity);
      if(quantity>=0){
          if(quantityPizza==1)
          pizzaCart[id].smallQuantity=quantity;
          if(quantityPizza==2)
          pizzaCart[id].mediumQuantity=quantity;
          if(quantityPizza==3)
          pizzaCart[id].largeQuantity=quantity;
          if(quantityPizza==4)
          {
           printf("Dodatoci\n1 - So domaten sos\n2 - So majonez\n3 - So tartar sos\n4 - Nema potreba od nisto\n");
           scanf("%d",&quantityDodatoci);
           if(quantityDodatoci==1)
           pizzaCart[id].So_domaten_sos=quantity;
           if(quantityDodatoci==2)
           pizzaCart[id].So_majonez=quantity;
           if(quantityDodatoci==3)
           pizzaCart[id].So_tartar_sos=quantity;
          }
      }
      else{
       printf("Vnesi vrednost pogolema ili ednakva na 0\n");
      }
     }
     else{
      printf("Ne e pronajden ID\n");
      wrongIdFlag=0;
     }
    }
    else{
     printf("Enter\n1 - Za da ja smenis kolicinata na Makenonska pica(Veg)\n2 - Za da ja smenis kolicinata na Makenonska pica\n3 -Za da ja smenis kolicinata na pica Italiana (Veg)\n4 - To Change Quantity of Taco Mexicana(Non Veg)\n5 - Za da ja smenis kolicinata na pica Italiana- Izlez\n");
     scanf("%d",&quantityPizza);
     if(quantityPizza>=1 && quantityPizza<=4)
     {
      printf("Vnesi vrednost\n");
      scanf("%d",&quantity);
      pizzaCart[id].Dodatoci=quantity;
     }

    }
    if(wrongIdFlag==1)
    {
                   printf("Vrednosta e smeneta uspesno\nNovata naracka e\n");
                   DisplayOrder(pizzaCart,costOnSize,itemNames,sidesCost);
    }

   }
   else{
    printf("Ve molime vnesete validen ID\n");
   }
  }
  if(c==4)
  {
   int id;
   printf("Vnesete ID od navedenite\n");
   scanf("%d",&id);
   pizzaCart[id].smallQuantity=0;
   pizzaCart[id].mediumQuantity=0;
   pizzaCart[id].largeQuantity=0;
   pizzaCart[id].Dodatoci=0;
   pizzaCart[id].So_domaten_sos=0;
   pizzaCart[id].So_majonez=0;
   pizzaCart[id].So_tartar_sos=0;
    printf("Vrednosta e smeneta uspesno\nNovata naracka e\n");
     DisplayOrder(pizzaCart,costOnSize,itemNames,sidesCost);
  }
  if(c==3)
  {
   DisplayOrder(pizzaCart,costOnSize,itemNames,sidesCost);
  }

      printf("Enter\n1 - Dodadi druga naracka\n2 - Smeni ja narackata\n3 - Vidi ja korpata\n4 - Otstrani od korpata\n Vnesi drug broj za da ja presmetas narackata\n");
      scanf("%d",&c);
 }while(c==1 || c==2 || c==3 || c==4);
 printf("Posledna naracka \n");
DisplayOrder(pizzaCart,costOnSize,itemNames,sidesCost);
printf("Vi blagodarime za vaseto vnimanie\n");
}

void DisplayOrder(struct PizzaTypes pizzaCart[100],struct PizzaCost costOnSize[12],char itemNames[12][100],int sidesCost[4])
{
 int totalCost=0,i;
 printf("---------------------Lista vo korpa-------------------------\n");
 for(i=0;i<11;i++)
 {
  if(pizzaCart[i].smallQuantity>0||pizzaCart[i].mediumQuantity>0||pizzaCart[i].largeQuantity||pizzaCart[i].Dodatoci>0||pizzaCart[i].So_domaten_sos>0||pizzaCart[i].So_majonez||pizzaCart[i].So_tartar_sos>0)
  {
   if(i>=0&&i<=7){
   printf("Id : %d\n",i);
      printf("Imeto na narackata : %s\n",itemNames[i]);
   if(pizzaCart[i].smallQuantity>0)
   printf("Vrednost za mala pica: %d -> Cost : %d\n",pizzaCart[i].smallQuantity,costOnSize[i].smallCost*pizzaCart[i].smallQuantity);
   if(pizzaCart[i].mediumQuantity>0)
   printf("Vrednost za sredna pica: %d -> Cost : %d\n",pizzaCart[i].mediumQuantity,costOnSize[i].mediumCost*pizzaCart[i].mediumQuantity);
   if(pizzaCart[i].largeQuantity>0)
   printf("Vrednost za golema pica: %d -> Cost : %d\n",pizzaCart[i].largeQuantity,costOnSize[i].largeCost*pizzaCart[i].largeQuantity);
   if(pizzaCart[i].So_domaten_sos>0)
   printf("Vrednost za domaten sos: %d -> Cost : %d\n",pizzaCart[i].So_domaten_sos,costOnSize[i].So_domaten_sos*pizzaCart[i].So_domaten_sos);
   if(pizzaCart[i].So_majonez>0)
   printf("Vrednost za majonez: %d -> Cost : %d\n",pizzaCart[i].So_majonez,costOnSize[i].So_majonez*pizzaCart[i].So_majonez);
   if(pizzaCart[i].So_tartar_sos>0)
   printf("Vrednost tartar sos: %d -> Cost : %d\n",pizzaCart[i].So_tartar_sos,costOnSize[i].So_tartar_sos*pizzaCart[i].So_tartar_sos);
   totalCost+=pizzaCart[i].smallQuantity*costOnSize[i].smallCost;
   totalCost+=pizzaCart[i].mediumQuantity*costOnSize[i].mediumCost;
   totalCost+=pizzaCart[i].largeQuantity*costOnSize[i].largeCost;
   totalCost+=pizzaCart[i].So_domaten_sos*costOnSize[i].So_domaten_sos;
   totalCost+=pizzaCart[i].So_majonez*costOnSize[i].So_majonez;
   totalCost+=pizzaCart[i].So_tartar_sos*costOnSize[i].So_tartar_sos;
  }
  else{
   printf("Id : %d\n",i);
   printf("Naracka : %s\n",itemNames[i]);
   printf("Kolicina : %d\n",pizzaCart[i].Dodatoci);
   printf("Cena : %d\n",pizzaCart[i].Dodatoci*sidesCost[i-8]);
   totalCost+=(pizzaCart[i].Dodatoci)*sidesCost[i-8];
  }
 }
  }
   printf("-------------------Vkupna cena : %d-----------------------\n",totalCost);
}
