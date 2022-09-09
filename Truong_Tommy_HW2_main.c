/**************************************************************
* Class:  CSC-415-3 Fall 2022
* Name: Tommy Truong
* Student ID: 913660519
* GitHub Name: kpcrocks
* Project: Assignment 2 – Buffer and Struct
*
* File: Truong_Tommy_HW2_main.c
*
* Description: A program to practice using structs and working
* with buffers.
*
**************************************************************/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "assignment2.h"

int main( int argc, char *argv[]) {
   
    personalInfo *myInfo;
    myInfo = (personalInfo*) malloc(sizeof(personalInfo));

    // + 1 to add space for NULL character
    char * buffer = (char*) malloc(sizeof(char) * BLOCK_SIZE +1);
    memset(buffer,0,1);

    // sizeLeft is the space left inside of buffer before it reaches 256
    int sizeLeft = BLOCK_SIZE - strlen(buffer); 

    // pointer to the address of return value from getNext()
    const char * ptr;
   
    // populate the data fields of the struct personalInfo
    myInfo->firstName = argv[1];
    myInfo->lastName = argv[2];
    myInfo->studentID = 913660519;
    myInfo->level = JUNIOR;
    myInfo->languages = KNOWLEDGE_OF_CPLUSPLUS + KNOWLEDGE_OF_HTML + 
     KNOWLEDGE_OF_MIPS_ASSEMBLER + KNOWLEDGE_OF_JAVA + KNOWLEDGE_OF_PYTHON + 
     KNOWLEDGE_OF_JAVASCRIPT;
    strncpy( myInfo->message, argv[3], sizeof(myInfo->message));

    if(writePersonalInfo(myInfo) != 0){
        return -1;
    }

    // populating buffer with strings from getNext()
    ptr = getNext();
    while(1){
        if (ptr != NULL){

            // when the string size at pointer location is larger than sizeLeft
            // we would then split the string into 2, concatenate into buffer
            if (strlen(ptr) > sizeLeft){
                strncat(buffer, ptr, sizeLeft);

                // here we commit the filled up buffer and erase after committing
                commitBlock(buffer);
                strcpy(buffer, "");

                // then we copy into the newly empty buffer with the remainder 
                // of the string we initially split
                strcpy(buffer, &ptr[sizeLeft]);
                sizeLeft = BLOCK_SIZE - strlen(buffer);

            }else {
                // the size of value at ptr is smaller than size of buffer
                // add to buffer!
                strcat(buffer, ptr);
                sizeLeft = BLOCK_SIZE - strlen(buffer);
            }
            ptr = getNext();

        }else {
            // in the case that buffer is not filled up but there is some
            // string inside of buffer, it still needs to be committed
            commitBlock(buffer);
            break;
        }
    }

    free(myInfo);
    free(buffer);
    
    return checkIt();
}
