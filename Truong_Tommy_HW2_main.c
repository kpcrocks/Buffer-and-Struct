/**************************************************************
* Class:  CSC-415-03 Fall 2022
* Name: Tommy Truong
* Student ID: 913660519
* GitHub Name: kpcrocks
* Project: Assignment 2 – Buffer and Struct
*
* File: Truong_Tommy_HW2_main.c
*
* Description: 
*
* 		
**************************************************************/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "assignment2.h"



int main( int argc, char *argv[]) {
   

    // allocating memory 
    struct personalInfo *myInfo;
    myInfo = (struct personalInfo*) malloc(sizeof(struct personalInfo));
    // creating a temp to take 100 characters
    char *temp = (char *)malloc(sizeof(char) * (200));


    // populating information
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[2];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + \
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + \
     KNOWLEDGE_OF_JAVASCRIPT;


    // populating temp with characters from arguments
    for (int i = 3; argv[i] != NULL ; i++)
    {      
        // append into temp
        strcat(temp, argv[i]);
        strcat(temp, " ");
        printf("strlen(temp): %ld\n", strlen(temp));
        // this only grabs 99 characters into temp
        // if (strlen(temp) > 100){
        //     break;
        // }
    }


    // copying temp into message
    strncpy( myInfo->message,temp, sizeof(myInfo->message));
    writePersonalInfo(myInfo);
    

    printf("myInfo->message: %s\n", myInfo->message);


    free(myInfo);

    return 0;
}
