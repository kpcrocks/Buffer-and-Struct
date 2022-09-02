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
<<<<<<< HEAD
    personalInfo *myInfo = malloc(sizeof(personalInfo));
=======
    struct personalInfo *myInfo;
    myInfo = (struct personalInfo*) malloc(sizeof(struct personalInfo));
>>>>>>> 2e1e0f4ff617599745e535ab6574628d748cc060
    
    // populating information
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[3];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + \
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + \
     KNOWLEDGE_OF_JAVASCRIPT;

    char temp[sizeof(myInfo->message)];
    // -1 for null terminating character
<<<<<<< HEAD
    strncpy(myInfo->message,argv[3], sizeof(myInfo->message)-2);
        

=======
    strncpy(temp,argv[3], sizeof(myInfo->message)-1);
        
    for(int i = 0; i < sizeof(temp); i++){
		myInfo->message[i] = temp[i];
	}
    
>>>>>>> 2e1e0f4ff617599745e535ab6574628d748cc060
    //printf("writePersonalInfo(myInfo): %d\n", writePersonalInfo(myInfo));
    writePersonalInfo(myInfo);



    free(myInfo);

    return 0;
}
