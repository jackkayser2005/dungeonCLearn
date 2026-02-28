#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "proto.h"




int main(void) {
    /* Day 1 goals: 
    DUNGEONC v0.1
    Type 'help' for commands.

    > help
    Commands:
        help  - show this list
        quit  - exit the game

    > asdf
        Unknown command. Type 'help'.

        > quit
        Goodbye.*/
        char userInput[128];
        /*Print out some basic information*/
            struct playerInformation player;
            startupPrint(&player);

        do {
            printf("> ");
            if(fgets(userInput, sizeof userInput, stdin) == NULL) {
                printf("Error. Retart");
                break;
            } else {
                /*Clear the newline character this will be a common move*/
                userInput[strcspn(userInput, "\n")] = 0;

                if (strcmp(userInput, "help") == 0) {
                    printf("Commands: \n");
                    printf("\t help - show this list \n");
                    printf("\t quit - exit the game \n");
                    continue;
                } else if(strcmp(userInput, "quit") == 0) {
                    break;
                } 
                else {
                    printf("Unknown command. Type 'help' \n");
                    continue;
                }
            }
        } while(1);

}

    void startupPrint(struct playerInformation *p) {
        printf("Adventurer, what is your name? \n");
        printf("> ");

        //ERROR handling on the name content
        if(fgets(p->name, sizeof p->name, stdin) == NULL) {
            printf("Error. Restart");
        } else {
            /*Strip the name new line*/
            p->name[strcspn(p->name, "\n")] = 0;
            printf(" Hello, %s! what is your class? \n", p->name);
            printf("> ");
            if(fgets(p->class, sizeof p->class, stdin) == NULL) {
                printf("Error. Restart");
            } else {

                p->class[strcspn(p->class, "\n")] = 0;

                printf("Ah! %s, great choice! Let us begin our adventure! \n", p->class);
                printf("DUNGEONC v0.1 \n"); 
                printf("Type 'help' for commands. \n \n");
            }
        }
    }
