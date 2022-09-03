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
    
    // populating information
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[2];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + \
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + \
     KNOWLEDGE_OF_JAVASCRIPT;


    // -1 for null terminating character
    strncpy(myInfo->message,argv[4], sizeof(myInfo->message)-1);
    strcat(myInfo->message, "\0");

    int i = 2;
    //while (argv[i] != NULL || i < 101){
        //strcat(myInfo->message, argv[i]);
        //i++;
    //}

    // printf("\nstringlength: %ld\n", strlen(myInfo->message));

    //printf("writePersonalInfo(myInfo): %d\n", writePersonalInfo(myInfo));
    writePersonalInfo(myInfo);

    printf("myInfo->message: %s\n", myInfo->message);
    
    

    free(myInfo);

    return 0;
}
