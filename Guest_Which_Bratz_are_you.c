#include <stdio.h>
#include <unistd.h>
#include <string.h>
/*i abstracted the code by getting rid of the alternative variables for each question answer and 
instead using one char variable to represent the user response to each question*/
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
    scanf(" %c", &ready);//precisding a space between the first quote and format specifier makes room for whitespace in user input
    //check if players are ready//
    /*The input buffer is a temporary storage area where input data is held before being processed by your program.
     When you use functions like scanf, they read from this buffer. If there's leftover data (like a newline character) from previous
    input, it can affect how scanf reads the next input.*/
    switch(ready)
    {
    case 'y' :
        printf("First question:\n");
        break;
    case 'n' :
        printf("I will give you more time.\n");//try and fine an end lin of code
        return 0;
    default :
        printf("Please use either y for yes or n for no.\n");
        return 0;
   }

   /*In a switch statement, the default case is used to handle any values that don't match any of the specified cases.
   Use a break statement after the default case to prevent fall-through, just like with other cases.
   Using break ensures that the program exits the switch statement after executing the default case.*/


   printf("Q1 Do you like to groove to the beat?\n");
   scanf(" %c", &useranswers);//works now; here are some notes: Try adding a space before %c in the scanf format string to consume any whitespace:
                   //scanf(" %c", &Q);
                   /*why?: The space before %c in scanf tells it to skip any whitespace characters (like newlines)
                   that might be left in the input buffer. This ensures that scanf reads the next non-whitespace character.*/
                   //It's a good practice to use the space before %c in scanf when you expect there might be leftover whitespace in the input buffer.
                   // This helps ensure that scanf reads the intended input correctly.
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
    }
   printf("Q5: How about fashion. Do you like Fashion?\n");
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
      }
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
      }
      printf("Your name?");
      scanf(" %s", name);
      printf("Ohh Hi %s\nHow could I have forgotten your the new 5th member of Bratz!\n", name);
 return 0;


}


