#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<time.h>
//***********mens collection***********//
struct collection
{
    int szam;
    int scot;
    int sgeor;
    int smos;
    int lseq;
    int lwork;
    int ltissu;
    int lembo;
    int lvel;
    int tcot;
    int tgeor;
    int tvel;
    int tsilk;
    int cshirt;
    int ctshirt;
    int ctops;
    int pfor;
    int pjeans;
    int pgab;
} wom;
void womencol();

void SZamdani();
void SCotton();
void SGeorget();
void SMoslin();

void LSequence();
void LWorked();
void LTissue();
void LEmbroidery();
void LVelvet();

void TCotton();
void TGeorget();
void TVelvet();
void TSilk();

void CShirt();
void CTshir();
void CTops();

void PFormal();
void PJeans();
void PGabadin();
int i, wsum=0;
//*************end women function**********
void mencol();

void formal();
void casual();
void expen();
void budget();

void gabadin();
void jeans();
void payjama();

void cotton();
void silk();
void kabli();
void serwani();
//*********end*********
double sum=0,totalsum=0,vat=0,dissum1=0,dissum2=0,dissum3=0;
int msum=0,formalSum=0,casualSum=0,expenSum=0,budgetSum=0,gabadinSum=0,jeansSum=0,payjamaSum=0,cottonSum=0,silkSum=0,kabliSum=0,serwaniSum=0;
time_t t;
int main()
{
    int choice,dischoice,ynchoice;
    char coupon[10];
    printf("\t  This code is developed by- \n\t\tFahim Sadik\n\t\tSamiul Islam Ramim\n\t\tSamina Akter");
    printf("\n\n\n\t      WELCOME TO THE SHOP\n\t\t    BOLTU");
    printf("\n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n");
    printf("\n\t   Press Any Key To Continue: \n");
     getch();
    system("cls");
    printf("\n\n\t\tMain Menu\n\t-------------------------");
    mmenu:
    printf("\n[1]Men's Collection\n[2]Women's Collection\n[3]Bill\n");
    scanf("%d",&choice);
    system("cls");
    switch(choice)
    {
    case 1:
        printf("\n\t\t\tMEN'S COLLECTION\n\n\tchoose:-\npress any key\n");
        getch();
        mencol();
        system("cls");
        goto mmenu;

     case 2:
         printf("\n\t\t\tWOMEN'S COLLECTION\n\n\tchoose:-\npress any key\n");
        getch();
        system("cls");
        womencol();
        system("cls");
        goto mmenu;

    case 3:
        system("cls");
        sum+=(double)msum+wsum;
        dismis:
         printf("\nDo you have any Discount coupon :");
         printf("\n*********************************");
         printf("\n[1] Yes \n[2] No\n");
         scanf("%d",&ynchoice);
         switch(ynchoice){
     case 1:
         system("cls");
         printf("\nEnter your Discount Coupon: \n");
        scanf("%s", coupon);
        if(strcmp(coupon,"S@miul25") == 0){
            dissum1=(sum*25)/100;
            totalsum=sum-dissum1;
            vat=(totalsum*7)/100;
            totalsum+=vat;
        }
        else if(strcmp(coupon,"S@m1na20") == 0){
            dissum2=(sum*20)/100;
            totalsum=sum-dissum2;
            vat=(totalsum*7)/100;
            totalsum+=vat;
        }
        else if(strcmp(coupon,"F@him15") == 0){
            dissum3=(sum*15)/100;
            totalsum=sum-dissum3;
            vat=(totalsum*7)/100;
            totalsum+=vat;
        }
        else {
            printf("Invadil. Try again\n");
            goto dismis;
        }
        break;
     case 2:
         system("cls");
         totalsum=sum;
         vat=(totalsum*7)/100;
         totalsum+=vat;
        break;
     default:
           printf("Invalid coupon\n Please Try Again");
        break;
         }
        //  printf("%d\n",wsum);
         time(&t);
                            printf("\n*******************************\n");
                            printf("    %s",ctime(&t));
                            printf("\n\t     RECEIPT\n\n");
                            printf("*******************************\n");
        if (formalSum > 0)  printf("%d x Formal Shirt        - %d.00tk\n",formalSum/1275,formalSum);
        if (casualSum > 0)  printf("%d x Casual Shirt        - %d.00tk\n",casualSum/1090,casualSum);
        if (expenSum > 0)   printf("%d x Expensive Shirt     - %d.00tk\n",expenSum/3075,expenSum);
        if (budgetSum > 0)  printf("%d x Budget Shirt        - %d.00tk\n",budgetSum/555,budgetSum);
        if (gabadinSum > 0) printf("%d x Gabadin Pant        - %d.00tk\n",gabadinSum/1798,gabadinSum);
        if (jeansSum > 0)   printf("%d x Jeans Pant          - %d.00tk\n",jeansSum/1598,jeansSum);
        if (payjamaSum > 0) printf("%d x Payjama    - %d.00tk\n",payjamaSum/490,payjamaSum);
        if (cottonSum > 0)  printf("%d x Cotton Panjabi      - %d.00tk\n",cottonSum/1150,cottonSum);
        if (silkSum> 0)     printf("%d x Silk Panjabi        - %d.00tk\n",silkSum/1490,silkSum);
        if (kabliSum > 0)   printf("%d x Kabli Panjabi       - %d.00tk\n",kabliSum/2790,kabliSum);
        if (serwaniSum > 0) printf("%d x Serwani Panjabi     - %d.00tk\n",serwaniSum/3490,serwaniSum);

        if (wom.szam > 0)   printf("%d x Zamdani Saree       - %d.00tk\n",wom.szam/4275,wom.szam);
        if (wom.scot > 0)   printf("%d x Cotton Saree        - %d.00tk\n",wom.scot/2275,wom.scot);
        if (wom.sgeor > 0)  printf("%d x Georget Saree       - %d.00tk\n",wom.sgeor/1575,wom.sgeor);
        if (wom.smos > 0)   printf("%d x Moslin Saree        - %d.00tk\n",wom.smos/6575,wom.smos);
        if (wom.lseq > 0)   printf("%d x Sequenced Lehenga   - %d.00tk\n",wom.lseq/15275,wom.lseq);
        if (wom.lwork > 0)  printf("%d x Worked Lehenga      - %d.00tk\n",wom.lwork/6975,wom.lwork);
        if (wom.ltissu > 0) printf("%d x Tissue Lehenga      - %d.00tk\n",wom.ltissu/5275,wom.ltissu);
        if (wom.lembo > 0)  printf("%d x Embroidery Lehenga  - %d.00tk\n",wom.lembo/18275,wom.lembo);
        if (wom.lvel > 0)   printf("%d x Velvet Lehenga      - %d.00tk\n",wom.lvel/9975,wom.lvel);
        if (wom.tcot > 0)   printf("%d x Cotton Three piece  - %d.00tk\n",wom.tcot/3275,wom.tcot);
        if (wom.tgeor > 0)  printf("%d x Georget Three piece - %d.00tk\n",wom.tgeor/575,wom.tgeor);
        if (wom.tvel > 0)   printf("%d x Velvet Three piece  - %d.00tk\n",wom.tvel/3075,wom.tvel);
        if (wom.tsilk > 0)  printf("%d x Silk Three piece    - %d.00tk\n",wom.tsilk/1005,wom.tsilk);
        if (wom.cshirt > 0) printf("%d x Ladies Shirt        - %d.00tk\n",wom.cshirt/1590,wom.cshirt);
        if (wom.ctshirt> 0) printf("%d x Ladies T-Shirt      - %d.00tk\n",wom.ctshirt/390,wom.ctshirt);
        if (wom.ctops > 0)  printf("%d x Embroidery Tops     - %d.00tk\n",wom.ctops/650,wom.ctops);
        if (wom.pfor > 0)   printf("%d x Ladies Formal Pant  - %d.00tk\n",wom.pfor/1895,wom.pfor);
        if (wom.pjeans > 0) printf("%d x Ladies Jeans pant   - %d.00tk\n",wom.pjeans/990,wom.pjeans);
        if (wom.pgab > 0)   printf("%d x Ladies gabadin pant - %d.00tk\n",wom.pgab/1290,wom.pgab);
                            printf("____________________________________\n");
                            printf("  Sub Total          -    %.2lf BDT\n",sum);
        if(dissum1>0)       printf("  Discount 25        - (-) %.2lf BDT\n",dissum1);
        if(dissum2>0)       printf("  Discount 20        - (-) %.2lf BDT\n",dissum2);
        if(dissum3>0)       printf("  Discount 15        - (-) %.2lf BDT\n",dissum3);
                            printf("      Vat            - (+) %.2lf BDT\n",vat);
                            printf("____________________________________\n");
                            printf("Total Amount TO Pay  - %.2lf BDT\n",totalsum);
                            getch();
        break;
    default:
        printf("Invalid Choice Please Try Again");
goto mmenu;
    }
     system("cls");
}
//***********************main end**************
void mencol()
{
    int choice;
    int schoice,pchoice,tchoice;
    int ok;
malecategory:
    system("cls");
    printf("Enter your choice for Men's collection");
    printf("\n [1] Shirt \n [2] Pant \n [3] Punjabi \n [4] Exit\n");
    scanf("%d",&choice);
pant:
select:
    switch(choice)
    {
    case 1:
        system("cls");
        printf("\n[1] Formal Shirt - 1275 BDT\n[2] Casual Shirt - 1090 BDT\n[3] Expensive Shirt - 3075 BDT\n[4] Budget Friendly Shirt - 555 BDT\n[5] Exit\n");
        scanf("%d",&schoice);
        switch(schoice)
        {
        case 1:
            formal();
            goto select;
        //   break;
        case 2:
            casual();
            goto select;
        //    break;
        case 3:
            expen();
            goto select;
        // break;
        case 4:
            budget();
            goto select;
        // break;
        case 5:
            goto malecategory;
        // break;
        default:
            printf("invalid \n Please Try Again");
            goto malecategory;
        }
        break;
    case 2:
        system("cls");
        printf("\n [1] Gabadin - 1798 BDT\n [2] Jeans - 1598 BDT\n [3] Payjama - 490 BDT\n[4] Exit\n");
        scanf("%d",&pchoice);
        switch(pchoice)
        {
        case 1:
            gabadin();
            goto select;
        //  break;
        case 2:
            jeans();
            goto select;
        //   break;
        case 3:
            payjama();
            goto select;
        //  break;
        case 4:
            goto malecategory;

        default:
            printf("invalid \n Please Try Again");
            goto select;

        }
        break;
    case 3:
        system("cls");
        printf("\n[1]Cotton Panjabi - 1150 BDT\n[2]Silk Panjabi - 1490 BDT\n[3]kabli - 2790 BDT\n[4]Sherwani - 3490 BDT\n[5]Exit\n");
        scanf("%d",&tchoice);
        switch(tchoice)
        {
        case 1:
            cotton();
            goto select;

        case 2:
            silk();
            goto select;

        case 3:
            kabli();
            goto select;

        case 4:
            serwani();
            goto select;

        case 5:
            goto malecategory;

        default:
            printf("invalid \n Please Try Again");
            goto select;
        }
        break;
    case 4:
        msum+=formalSum;
        msum+=casualSum;
        msum+=expenSum;
        msum+=budgetSum;
        msum+=gabadinSum;
        msum+=jeansSum;
        msum+=payjamaSum;
        msum+=cottonSum;
        msum+=silkSum;
        msum+=kabliSum;
        msum+=serwaniSum;
        break;
    default :
        printf("Invalid Choice \n Please Try Again");
        goto malecategory;

    }
    system("cls");
    return 0;
}

//**********************************end*******************************

void formal()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch(ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        formalSum=nm*1275;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void casual()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch(ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        casualSum=nm*1090;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void expen()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");    scanf("%d",&ok);
    switch(ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        expenSum=nm*3075;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void budget()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");    scanf("%d",&ok);
    switch(ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        budgetSum=nm*555;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void gabadin()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        gabadinSum=nm*1798;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void jeans()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        jeansSum=nm*1598;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void payjama()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        payjamaSum=nm*490;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void cotton()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        cottonSum=nm*1150;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void silk()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        silkSum=nm*1490;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void kabli()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        kabliSum=nm*2790;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
void serwani()
{
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    switch (ok)
    {
    case 1:
        printf("Quantity :");
        scanf("%d",&nm);
        serwaniSum=nm*3490;
        break;
    case 2:
        printf("Thank You");
        break;
    }
}
//**********************mens function end**********************

void womencol()
{
    int choice;
    int schoice,lchoice,tchoice,cchoice,pchoice;
    for(i=1; i>0; i++)
    {
        printf("Enter your choice for Women's collection");
        printf("\n [1] Saree \n [2] Lehenga \n [3] Three Piece \n [4] Casual Outfits \n [5] Pants \n [6] Exit \nYour Option : ");
        scanf("%d",&choice);
        //1saree
        if(choice==1)
        {
            system("cls");

            for(i=1; i>0; i++)
            {
                printf("\n[1]Zamdani - 5000 BDT\n[2]Cotton - 4000 BDT\n[3]Moslin - 6000 BDT\n[4]Georget - 8000 BDT\n[5]Exit\n");
                scanf("%d",&schoice);
                if(schoice==1)
                {
                    SZamdani();
                    system("cls");

                }
                else if(schoice==2)
                {
                    SCotton();
                    system("cls");

                }
                else if(schoice==3)
                {
                   SGeorget();
                   system("cls");

                }
                else if(schoice==4)
                {
                     SMoslin();
                     system("cls");
                }
                else if(schoice==5)
                    break;
                else
                    printf("invalid. Please try again");
            }
        }
        //2lehenga
        else if(choice==2)
        {
            system("cls");
            for(i=1; i>0; i++)
            {
                printf("\n[1]Sequence - 4275 BDT \n[2]Worked - 6975 BDT\n[3]Tissue - 5275 BDT\n[4]Embroidery - 18275 BDT\n[5]Velvet - 9975\n[6]Exit \n");
                scanf("%d",&lchoice);
                if(lchoice==1)
                {
                   LSequence();
                   system("cls");

                }
                else if(lchoice==2)
                {
                    LWorked();
                    system("cls");

                }
                else if(lchoice==3)
                {
                   LTissue();
                   system("cls");

                }
                else if(lchoice==4)
                {
                    LEmbroidery();
                    system("cls");

                }
                else if(lchoice==5)
                {
                     LVelvet();
                     system("cls");
                }
                else if(lchoice==6)
                    break;
                else
                    printf("invalid. Please try again");
            }
        }
        //3kamiz
        else if(choice==3)
        {
            system("cls");
            for(i=1; i>0; i++)
            {
                printf("\n[1]Cotton - 3275 BDT\n[2]Georget - 575 BDT\n[3]Velvet - 3075 BDT\n[4]Silk - 1005 BDT\n[5]Exit \n");
                scanf("%d",&tchoice);
                if(tchoice==1)
                {
                    TCotton();
                    system("cls");

                }
                else if(tchoice==2)
                {
                   TGeorget();
                   system("cls");

                }
                else if(tchoice==3)
                {
                   TVelvet();
                   system("cls");

                }
                else if(tchoice==4)
                {
                   TSilk();
                   system("cls");
                }
                else if(tchoice==5)
                    break;
                else
                    printf("invalid. Please try again");
            }
        }
        //4casual
        else if(choice==4)
        {
            system("cls");
            for(i=1; i>0; i++)
            {
                printf("\n[1]Shirt - 1590 BDT\n[2]T-Shirt - 390 BDT\n[3]Tops - 650 BDT\n[4]Exit \n");
                scanf("%d",&cchoice);
                if(cchoice==1)
                {
                    CShirt();
                    system("cls");

                }
                else if(cchoice==2)
                {
                    CTshir();
                    system("cls");

                }
                else if(cchoice==3)
                {
                    CTops();
                    system("cls");
                }
                else if(cchoice==4)
                    break;
                else
                    printf("invalid. Please try again");
            }
        }
        //5pants
        else if(choice==5)
        {
            system("cls");
            for(i=1; i>0; i++)
            {
                printf("\n[1]Formal - 1895 BDT\n[2]Jeans - 990 BDT\n[3]Gabadin - 1290 BDT\n[4]Exit \n");
                scanf("%d",&pchoice);
                if(pchoice==1)
                {
                    PFormal();
                    system("cls");

                }
                else if(pchoice==2)
                {
                    PJeans();
                    system("cls");

                }
                else if(pchoice==3)
                {
                    PGabadin();
                    system("cls");
                }
                else if(pchoice==4)
                    break;
                else
                    printf("invalid. Please try again");
            }
        }
        else if(choice==6){
        wsum+=wom.szam;
        wsum+=wom.scot;
        wsum+=wom.sgeor;
        wsum+=wom.smos;
        wsum+=wom.lseq;
        wsum+=wom.lwork;
        wsum+=wom.ltissu;
        wsum+=wom.lembo;
        wsum+=wom.lvel;
        wsum+=wom.tcot;
        wsum+=wom.tgeor;
        wsum+=wom.tvel;
        wsum+=wom.tsilk;
        wsum+=wom.cshirt;
        wsum+=wom.ctshirt;
        wsum+=wom.ctops;
        wsum+=wom.pfor;
        wsum+=wom.pjeans;
        wsum+=wom.pgab;
        break;

        }
        else
            printf("invalid. Please try again");

    }
}
//sub function women
void SZamdani()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.szam =nm*4275;
    }
    else
        printf("Thank You");
}

void SCotton()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.scot=nm*2275;
    }
    else
        printf("Thank You");
}
void SGeorget()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.sgeor=nm*1575;
    }
    else
        printf("Thank You");
}
void SMoslin()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.smos=nm*6575;
    }
    else
        printf("Thank You");
}
void LSequence()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.lseq=nm*15275;
    }
    else
        printf("Thank You");
}
void LWorked()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.lwork=nm*6975;
    }
    else
        printf("Thank You");
}
void LTissue()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.ltissu=nm*5275;
    }
    else
        printf("Thank You");
}
void LEmbroidery()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.lembo=nm*18275;
    }
    else
        printf("Thank You");
}
void LVelvet()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.lvel=nm*9975;
    }
    else
        printf("Thank You");
}
void TCotton()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.tcot=nm*3275;
    }
    else
        printf("Thank You");
}
void TGeorget()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.tgeor=nm*575;
    }
    else
        printf("Thank You");
}
void TVelvet()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.tvel=nm*3075;
    }
    else
        printf("Thank You");
}
void TSilk()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.tsilk=nm*1005;
    }
    else
        printf("Thank You");
}
void CShirt()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.cshirt=nm*1590;
    }
    else
        printf("Thank You");
}
void CTshir()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.ctshirt=nm*390;
    }
    else
        printf("Thank You");
}
void CTops()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.szam=nm*650;
    }
    else
        printf("Thank You");
}
void PFormal()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.pfor=nm*1895;
    }
    else
        printf("Thank You");
}
void PJeans()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.pjeans=nm*990;
    }
    else
        printf("Thank You");
}
void PGabadin()
{
    system("cls");
    int ok,nm;
    printf("Buy from this Category\n");
    printf("**********************");
    printf("\n[1] YES \n[2] NO\n");
    scanf("%d",&ok);
    if(ok==1)
    {
        printf("Quantity :");
        scanf("%d",&nm);
        wom.pgab=nm*1290;
    }
    else
        printf("Thank You");
}


