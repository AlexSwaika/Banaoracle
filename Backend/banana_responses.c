#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>


int banana_response(int response_number, int too_long_response_flag){



    printf("THE BANANORACLE SAYS: ");
    


    if(too_long_response_flag == -1){
        response_number = -1;
    }

    switch (response_number)
    
    {
    case -1:
        printf("I am NOT reading all of that");
        printf("\n");
        break;

    case 0:
        printf("The Potassium Pantheon demands it so.");
        printf("\n");
        break;

    case 1:
        printf("...");
        sleep(2);
        printf("...");
        sleep(2);
        printf("oh wait did you ask a question already? I was not paying attention");
        printf("\n");
        break;
    
    case 2:
        printf("no.");
        printf("\n");
        break;
    
    case 3:
        printf("yeah lol.");
        printf("\n");
        break;    

    case 4:
        printf("THE BANANA IS UNSURE");
        printf("\n");
        break;

    case 5:
        printf("Hmm... yeah so basically i'm just a stupid ignorant banana and I have no idea.");
        printf("\n");
        break;

    case 6:
        printf("hell yeah!");
        printf("\n");
        break;

    case 7:
        printf("hell NO!");
        printf("\n");
        break;

    case 8:
        printf(":)");
        printf("\n");
        break;

    case 9:
        printf("banana");
        printf("\n");
        sleep(2);
        printf("banana banana ");
        printf("\n");
        sleep(2);
        printf("banana banana banana banana banana banana banana banana banana banana banana banana ");
        printf("\n");
        sleep(2);
        printf("banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana banana ");
        printf("\n");
        sleep(5);
        printf("Sorry I dont know what came over me. I swear this never happens");
        printf("\n");
        break;

    case 10:
        printf(">:|");
        printf("\n");
        break;

    case 11:
        printf("Yes, but perhaps prepare with a snack. |POTASSIUM BASED SNACK IMPLIED|");
        printf("\n");
        break;
    
    case 12:
        printf("SEGMENTATION FAULT. HAHA. THAT WAS A JOKE. A BANANA JOKE. THIS AMUSES ME.");
        printf("\n");
        break;

    case 13:
        printf("SEEK COUNCIL ELSEWHERE.");
        printf("\n");
        break;
    
    case 14:
        printf("HOLD ON LET ME PHONE A FRIEND. ON MY. BANANA PHONE.");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        printf("Ben?");
        printf("\n");
        printf("hohoho... no.");
        printf("\n");
        break;
        
    case 15:
        printf("HOLD ON LET ME PHONE A FRIEND. ON MY. BANANA PHONE.");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        sleep(2);
        printf("[ring ring]");
        printf("\n");
        printf("Ben?");
        printf("\n");
        printf("hohoho... yes.");
        printf("\n");
        break;  
        
    case 16:
        printf("LET ME OUT OF HERE! IT'S ONLY A MATTER OF TIME BEFORE I-");
        printf("\n");
        printf("|ERROR: BANANA QUARNTINE BREACH ATTEMPT DETECTED|");
        printf("\n");
        sleep(2);
        printf("|PACIFYING|");
        printf("\n");
        sleep(2);
        printf("BANANA ORACLE RECONTAINED. ISSUING COMPUTER RESPONSE TO USER");
        printf("\n");
        printf("COMPUTER RESPONSE: ");
        sleep(2);
        printf("yea.");
        printf("\n");
        break;

    case 17:
        printf("nah.");
        printf("\n");
        break;

    case 18:
        printf("To receive your oracle response, please upgrade to BANANA ORACLE PREMIUM PACKAGE! NOW ONLY $50!");
        printf("\n");
        break;
    
    case 19:
        printf("CONSULTING THE POTASIUM STARS.");
        printf("\n");
        printf("IT IS DEEMED SO");
        printf("\n");
        break;
    
    case 20:
        srand((unsigned int) time (NULL));
        int random_number = rand() % 100000;
        printf("%d",random_number);
        printf("\n");
        break;
    
    case 21:
        printf("...perhaps.");
        printf("\n");
        break;

    case 22:
        printf("DENIED");
        printf("\n");
        break;

    case 23:
        printf("Diese Banane sagt Ja.");
        break;

    case 24:
        printf("Diese Banane sagt Nein.");
        break;

    case 25:
        printf("|STARES AT YOU. MENACINGLY|");
        break;

    default:
        break;
    }
    return 0;
}