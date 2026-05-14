// yu xuan mobile plan.

#include <stdio.h>

void Info(void);
void classifydata (int data);
void classifysms (int sms);
void classifycall (int call);
void line(void);
void counter(char method);

void main()
{
    int count, month, data, sms, call;
    char start, plan, method, reply;
    float datacost, smscost, callcost, payment1, payment2, total;
    
    count = 0;
    
    line();
    
    Info();
    
    /*printf("HELLO! \nWelcome to Yu Xuan's Mobile Plan Services.");
    printf("\nAll data plan is a monthly subscription.");
    printf("\nPlan is not fixed but will provide according to range.");
    printf("\nIf desired amount exceeds the range provided, it will be capped at max.");
    printf("\nPlease input your preference.");*/
    
    line(1);
    
    printf("\nTo continue, press [c]: ");
    scanf(" %d", &reply);
    
    while (reply == 'c')
    {
        
        printf("\nYour desired data amount [<=100 GB]?: ");
        scanf("%d", &data);
        
        printf("Your desired sms amount [<=100]?: ");
        scanf("%d", &sms);
    
        printf("Your desired call duration [<=300 mins]?: ");
        scanf("%f", &call);
    
        printf("\nFor that you will get ");
        
        classifydata(data);
        
        classifysms(sms);
        
        classifycall(call);
        
        if (data <= 20)
        {
            datacost = 5;
        }
        
        else if (data <= 40)
        {
            datacost = 10;
        }
        
        else if (data <= 60)
        {
            datacost = 15;
        }
            
        else if (data <= 80.0)
        {
            datacost = 20
        }
        
        else
        {
            datacost = 25;
        }
        
        if (sms <= 20)
        {
            smscost = 5;
        }
            
        else if(sms <= 40)
        {
            smscot = 10;
        }
     
        else if (sms <= 60)
        {
            smscost = 15;
        }
            
        else if (sms <= 80)
        {
            smscost = 20;
        }
            
        else
        {
            smscost = 25;
        }

        if (call = 60)
        {
            callcost = 5;
        }
            
        else if (call <= 120)
        {
            callcost = 10;
        }
        
        else if (call <= 180)
        {
            callcost = 15;
        }
            
        else if (call <= 240)
        {
            callcost = 20;
        }
            
        else
        {
            callcost = 25;
        }
  
        printf("\nWould you like to proceed with this plan [y/n]?");
        scanf(" %c", &plan);
        
        if (plan == 'y')
        {
            payment1 = datacost + smscost + callcost;
            printf("The total is $%.f per month.", payment1);
            
            printf("\nHow long would you like to subscribe for? ");
            scanf("%d", &month);
            payment2 = payment1 * month;
            printf("The cost is $%.2f in total.", payment2);
            
            printf("\nHow would you like to pay?");
            printf("\n[a] for nets/paylah payment, [b] for visa/paywave payment, [c] for cash payment.");
            printf("\nPlease enter: ");
            scanf(" %c", &method);
            
            counter(method);
            
            /*if (method == 'a')
            {
                printf("Please proceed to counter 1. Thank you! ");
            }
            
            else if (method == 'b')
            {
                printf("Please proceed to counter 2. Thank you! ");
            }
            
            else if (method == 'c')
            {
                printf("Please proceed to counter 3. Thank you! ");
            }*/
            
            count = count + 1;
            total += payment2;
        }
        
        printf("\\nWould you like to continue?");
        printf("\nPress [c] to continue or [e] to exit.");
        scanf(" %c", &reply);
    }
    
    line();
    printf("\nThe total number of customers: %d", count);
    printf("\nThe total earned: $%.2f", total);
    
}

void Info(void)
{
    printf("\nHELLO! \nWelcome to Yu Xuan's Mobile Plan Services.");
    printf("\nAll data plan is a MONTHLY subscription.");
    printf("\nPlan is not fixed but will provide according to range.");
    printf("\nIf desired amount exceeds the range provided, it will be capped at max.");
    printf("Please input your preference.\n");
}

void classifydata(int data)
{
    float datacost;
    
    if (data <= 20)
    {
        printf("20GB of data%f, ", total);
        datacost = 5;
    }
    
    else if (data <= 40)
    {
        printf("40GB of data, ");
        datacost = 10;
    }
    
    else if (data <= 60)
    {
        printf("60GB of data, ");
        datacost = 15;
    }
    
    else if (data <= 80)
    {
        printf("80GB of data, ");
        datacost = 20;
    }
    
    else 
    {
        printf("100GB of data, ");
        datacost = 25;
    }
}

void classifysms(char sms)
{
    float smscost;
    
    if (sms <= 20)
    {
        printf("20 sms limit, ");
        smscost = 5;
    }
    
    else if (sms <= 40)
    {
        printf("40 sms limit, ");
        smscost = 10;
    }
    
    else if (sms <= 60)
    {
        printf("60 sms limit, ");
        smscost = 15;
    }
    
    else if (sms <= 80)
    {
        printf("80 sms limit, ");
        smscost = 20;
    }
    
    else 
    {
        printf("100 sms limit, ");
        smscost = 25;
    }
}

void classifycall(int call)
{
    float callcost;
    
    if (call <= 60)
    {
        printf("and 60 mins call duration.");
        callcost = 5
    }
    
    else if (call <= 120)
    {
        printf("and 120 mins call duration.");
        callcost = 10;
    }
    
    else if (call <= 180)
    {
        printf("and 180 mins call duration.");
        callcost = 15;
    }
    
    else if (call <= 240)
    {
        printf("and 240 mins call duration.");
        callcost = 20;
    }
    
    else 
    {
        scanf("and 300 mins call duration.");
        callcost = 25;
    }
}

void counter(char method)
{
    if (method == 'a')
    {
        printf("Please proceed to counter 1. Thank you! ");
    }
    
    else if (method == 'b')
    {
        printf("Please proceed to counter 2. Thank you! ");
    }
    
    else if (method == 'c')
    {
        printf("Please proceed to counter 3. Thank you! ");
    }
}

int line(void)
{
    printf("======================================================================================================");
}