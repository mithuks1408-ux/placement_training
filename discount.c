#include<stdio.h>
int main()
{
    float amount;
    float discount;
    float disc_amt;
    if(amount<1000)
    {
        discount=0;
        disc_amt=0;

    }
    else if(amount>=1000 && amount<5000)
    {
        discount=5;
        disc_amt=0.05*amount;
    }
    else{
        discount=20;
        disc_amt=0.2*amount;

    }
    float final=amount-disc_amt;
    printf("shopping amount:%.0f\n",amount);
    printf("discount:%.0f%%\n",discount);
    printf("discount amount:%.0f\n",disc_amt);
    printf("final amount:%.0f",final);
}
