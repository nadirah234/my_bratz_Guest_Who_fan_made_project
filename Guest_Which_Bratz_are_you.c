#include <stdio.h>
#include <unistd.h>
#include <string.h>

int main(void)
// instructions of the game//
{

   char ready;
   char useranswers;
   char name[25];

    printf("\t+++++++++ Welcome to Bratz World ++++++++++\n");
    printf("\t++++++++++ In this game, I will guess which Bratz character you are ++++++++++\n");
    printf("\t+++++++++ All you have to do is answer y for (yes) and n for (no) to the question provided +++++++\n");
    printf("\t++++++++++ With your response to the questions, I will assign you a Bratz girly ++++++++\n");

    //ask player if they're ready to play

    printf("\tAre you ready to play?\n");
    scanf(" %c", &ready);
    switch(ready)
    {
    case 'y' :
        printf("First question:\n");
        break;
    case 'n' :
        printf("I will give you more time.\n");
        return 0;
    default :
        printf("Please use either y for yes or n for no.\n");
        return 0;
   }
// ask the first set of questions that are to do with Bratz Character Sasha
   printf("Q1 Do you like to groove to the beat?\n");
   scanf(" %c", &useranswers);
   switch(useranswers)
      {
    case 'y':
       printf("Next question:\n");
       break;
    case 'n':
       printf("Next question:\n");
       break;

   }

    printf("Q2:Is your nickname BunnyBoo?\n");
    scanf(" %c", &useranswers);

    switch(useranswers)
    {
     case 'y':
         printf("OMG Your Sasha From Bratz!!!\nI knew it!\n");
         return 0;
     case 'n':
         printf("That means your not Sasha.\n");
         break;
// Ask questions that are to do with the Bratz character Cloe
    }

    printf("Q3: You must love sports right?\n");
    scanf(" %c", &useranswers);

    switch(useranswers)
    {
      case 'y':
          printf("Next question:\n");
          break;
      case 'n':
          printf("Next quesion:\n");
          break;
     }
    printf("Q4: Is your nickname Angle?\n");
    scanf(" %c", &useranswers);

    switch(useranswers)
    {
       case 'y':
          printf("OMG that means your Cloe from Bratz\nNice to see you again.\n");
          return 0;
       case 'n':
          printf("Dang it I thought you might be Cloe.\n");
    } // Ask questions that are to do with the Bratz character Jade
   printf("Q5: How about fashion? Do you like Fashion?\n");
   scanf(" %c", &useranswers);

     switch(useranswers)
     {
        case 'y':
            printf("Next question:\n");
            break;
        case 'n':
            printf("Next question:\n");
            break;
     }

     printf("Q6: Is your nickname KoolKat?\n");
     scanf(" %c", &useranswers);

      switch(useranswers)
      {
        case 'y':
            printf("Yay! that means your Jade from Bratz\nHiii.\n");
            return 0;
        case 'n':
            printf("I think I know who you are now.\n");
            break;
      } // Ask questions that are to do with the Bratz character Yasmin
      printf("Q7: Are you into singing and do you like music?\n");
      scanf(" %c", &useranswers);

      switch(useranswers)
      {
        case 'y':
            printf("Last question:\n");
            break;
        case 'n':
            printf("Last question:\n");
            break;
      }
      printf("Q8: Is your name PrettyPrincess?\n");
      scanf(" %c", &useranswers);

      switch(useranswers)
      {
        case 'y':
            printf("Finally, It you Yasmin.\n");
            return 0;
        case 'n':
            printf("who are you?\n");
            break;
      } // question that leads to user input name
      printf("Your name?");
      scanf(" %s", name);
      printf("Ohh Hi %s\nHow could I have forgotten your the new 5th member of Bratz!\n", name);
 return 0;

}


