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
    char * buffer = malloc(sizeof(char) * BLOCK_SIZE);
    //char * temp = malloc(sizeof(char) * BLOCK_SIZE); //unsure of how big this should be TODO REMOVE 
    int sizeLeft;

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
    // overthought this so much made a whole loop just for something so simple.
    
    if(writePersonalInfo(myInfo) != 0){
        return -1;
    }


    // put the string into temp to test before transfering into buffer
    // strcpy(temp, getNext());
    // while(1){
        
        
    //     // transfer string from temp into buffer
    //     strcat(buffer, temp);
    //     sizeLeft = BLOCK_SIZE - strlen(buffer);
    //     //printf("sizeLeft: %d\n", sizeLeft);

    //     // if the size of temp is larger than remaining space in buffer 
    //     printf("just before\n");
       
    //     strcpy(temp, getNext());
    //     printf("ptr: %s\n", ptr);

    //     if (strlen(temp) > sizeLeft){
    //         strncat(buffer, temp, sizeLeft);

    //         // commit and reset buffer to empty string. 
    //         // this is so the buffer can take in the next block of characters.
    //         commitBlock(buffer);
    //         //printf("buffer: %s\n", buffer);
    //         strcpy(buffer, "");

    //         // copy the remaining letters that were cut off 
    //         // from temp into new buffer
    //         strcpy(buffer, &temp[sizeLeft]);
    //         //printf("buffer: %s\n", buffer); 
    //     }

    //     // use pointers to figure out save the location of the getNext and then 
         
    // }

    
    
    // while(1){
    //     if (ptr != NULL){
    //         printf("%s\n", ptr);
    //         ptr = getNext();
    //     }
    //     else break;
    // }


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
