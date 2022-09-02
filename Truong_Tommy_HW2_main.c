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
   
    printf("\nBLOCK_SIZE IS %d\n",BLOCK_SIZE);   

    // allocating memory 
    personalInfo *myInfo = malloc(sizeof(personalInfo));
    printf("Size of myInfo is %lu\n",sizeof(*myInfo));
    
    // populating information
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[2];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + \
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + \
     KNOWLEDGE_OF_JAVASCRIPT;

    printf("strlen(argv[3]): %lu\n", strlen(argv[3]));
    printf("myInfo->message: %s\n", myInfo->message);

    //printf("sizeof(myInfo->message): %lu\n", sizeof(myInfo->message));
    printf("myInfo->message[100]: %s\n", myInfo->message);

    char temp[10];
    strncpy(temp,argv[3], 10);
    printf("temp is %s",temp);

    // -1 for null terminating character
    strncpy(myInfo->message,argv[3], sizeof(myInfo->message));
    //printf("myInfo->message[100]: %s\n", myInfo->message);

    //printf("myInfo->message[100]: %c\n", myInfo->message[99]);

    //printf("sizeof(myInfo->message): %lu\n", sizeof(myInfo->message));


    // printf("myInfo: %lu\n", sizeof(*myInfo));
    // printf("myInfo.firstName: %s\n", myInfo->firstName);

    free(myInfo);
    
    // used this print statement to confirm if the memory is actually freed
    //printf("myInfo after free: %lu\n", sizeof(*myInfo));
    //printf("myInfo.firstName: %s\n", myInfo->firstName);


    return 0;
}
