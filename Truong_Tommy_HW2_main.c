/**************************************************************
* Class:  CSC-415-03 Fall 2022
* Name: Tommy Truong
* Student ID: 913660519
* GitHub Name: kpcrocks
* Project: Assignment 2 – Buffer and Struct
*
* File: Truong_Tommy_HW2_main.c
*
* Description: A program to 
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
    char * buffer = malloc(sizeof(char) * BLOCK_SIZE);
    // sizeLeft is the space left inside of buffer before it reaches 256
    int sizeLeft; 
    // pointer to the address of return value from getNext()
    const char * ptr;
   


    // populating information
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[2];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + \
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + \
     KNOWLEDGE_OF_JAVASCRIPT;
    strncpy( myInfo->message,argv[3], sizeof(myInfo->message));
    
    if(writePersonalInfo(myInfo) != 0){
        return -1;
    }



    ptr = getNext();
    while(1){
        if (ptr != NULL){
            if (strlen(ptr) > sizeLeft){
                strncat(buffer, ptr, sizeLeft);

                commitBlock(buffer);
                strcpy(buffer, "");

                strcpy(buffer, &ptr[sizeLeft]);
                sizeLeft = BLOCK_SIZE - strlen(buffer);


            }else {
                strcat(buffer, ptr);
                sizeLeft = BLOCK_SIZE - strlen(buffer);
            }
            


            ptr = getNext();
        }
        else {
            commitBlock(buffer);
            break;
        }
    }
    

    
   
    

  


    free(myInfo);
    free(buffer);

    return checkIt();
}
