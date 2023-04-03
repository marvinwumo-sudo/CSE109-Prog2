#include "linkedlist.h"
#include <stdlib.h> 
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX_LINE_LENGTH 10000

// This file is here for you to test your library as you write your code.
// You can write anything in here; it will not be checked for grading purposes.
int main() {
	FILE* file;
    char line[MAX_LINE_LENGTH];
    char **strings = NULL;
    int num_lines = 0;
	

    // open the file in read mode
    file = fopen("tests", "r");

    // read each line from the file and store it in a dynamically allocated string
    while (fgets(line, sizeof(line), file)) {
        // allocate memory for a new string
        char *str = malloc(strlen(line) + 1);
        if (str == NULL) {
            fprintf(stderr, "Error: out of memory\n");
            exit(1);
        }

        // copy the line into the new string and remove the trailing newline character
        strncpy(str, line, strlen(line) - 1);
        str[strlen(line) - 1] = '\0';

        // add the new string to the array of strings
        strings = realloc(strings, (num_lines + 1) * sizeof(char *));
        if (strings == NULL) {
            fprintf(stderr, "Error: out of memory\n");
            exit(1);
        }
        strings[num_lines] = str;
        num_lines++;
    }

    // close the file
    fclose(file);
	List* list_pointer = (List*)malloc(sizeof(List));
	initList(list_pointer);
	bool fail = false;
	int test_num = 0;
	int num_fail = 0;
	

  
    for (int i = 0; i < num_lines; i++) {
		
		
		if(strings[i][0]!='-' && isspace(strings[i][0])==0){// use only the lines without "--"
			test_num++;
			printf("Byte code for test %d: %s\n", test_num, strings[i]);// print out the byte code
			for (int j = 0; j < strlen(strings[i]); j++){
				
				switch(strings[i][j]) {//use switch statement to determine which operation should be used
      				case 'N' :
					    ;
						char *index =malloc(50);// allocate memory
						;
						char *value =malloc(50);
						
						int k;

						for (k = j+1; strings[i][k] != ','; k++) {
							
							strcat(index, &strings[i][k]);// concat the number after the operation byte code to index
							

            				
        					}
						int index_true_n = atoi(index);// transfer string to integer
						int n;
						for (n = k+1; isalpha(strings[i][n]) == 0; n++){
							strcat(value, &strings[i][n]);// concat the number after the operation byte code to value

						}
						
						insertAtIndex(list_pointer,index_true_n,value);
						j=n-1;
						
						
         				break;
      				case 'H' :;
						char *value_h =malloc(50);// allocate memory
						int a;
						for (a = j+1; isalpha(strings[i][a]) == 0; a++){
							//printf("%c\n",strings[i][a]);
							strcat(value_h, &strings[i][a]);// concat the number after the operation byte code to value

						}
						insertAtHead(list_pointer,value_h);
						
						j=a-1;
						

						break;
      				case 'T' :;
						char *value_t =malloc(50);// allocate memory
						int t;
						for (t = j+1; isalpha(strings[i][t]) == 0; t++){
							strcat(value_t, &strings[i][t]);// concat the number after the operation byte code to value

						}
						insertAtTail(list_pointer,value_t);
						
         				j=t-1;
         				break;
      				case 'E' :;
         				char *index_e =malloc(50);// allocate memory
						int e;

						for (e = j+1; isalpha(strings[i][e]) == 0; e++) {
							
							strcat(index_e, &strings[i][e]);// concat the number after the operation byte code to index
							

            				
        					}
						int index_true_e = atoi(index_e);
						
						removeAtIndex(list_pointer,index_true_e);
						j=e-1;
						
         				break;
      				case 'D' :;
						char *value_d =malloc(50);// allocate memory
						int d;
						for (d = j+1; isalpha(strings[i][d]) == 0; d++){
							strcat(value_d, &strings[i][d]);// concat the number after the operation byte code to value
						}
						removeHead(list_pointer);
						j=d-1;
						
         				break;
					case 'C' :;
						char *value_c =malloc(50);// allocate memory
						int c;
						for (c = j+1; isalpha(strings[i][c]) == 0; c++){
							strcat(value_c, &strings[i][c]);// concat the number after the operation byte code to value

						}
						removeTail(list_pointer);
						
         				j=c-1;
         				break;
					case 'Q' :;
						char *index_q =malloc(50);// allocate memory
						char *value_q =malloc(50);// allocate memory
						
						int q;

						for (q = j+1; strings[i][q] != ','; q++) {
							
							strcat(index_q, &strings[i][q]);// concat the number after the operation byte code to index
							

            				
        					}
						int index_true_q = atoi(index_q);
						int b;
						for (b = q+1; isalpha(strings[i][b]) == 0; b++){
							strcat(value_q, &strings[i][b]);// concat the number after the operation byte code to value

						}
						if(*(char *)itemAtIndex(list_pointer,index_true_q)!=*value_q){
							printf("Q Test %d fails\n",test_num);//indicate what assert for which test fails
							fail = true;
							num_fail++;//increment num_fails

						}
						/*if(strcmp(itemAtIndex(list_pointer,index_true_q),value_q)!=0){
							printf("QTest %d fails\n",i);


						}*/
						j=b-1;
						
         				
         				break;
					case 'A' :;
						char *value_a =malloc(50);// allocate memory
						memset(value_a, 0, 50);
						int h;
						for (h = j+1; isalpha(strings[i][h]) == 0; h++){
							strcat(value_a, &strings[i][h]);// concat the number after the operation byte code to value

						}

						
						
						if(*(char *)itemAtIndex(list_pointer,0)!=*value_a){
							printf("A Test %d fails\n",test_num);
							fail = true;
							num_fail++;


						}
						
						j=h-1;
         				
         				break;
					case 'Z' :;
						char *value_z =malloc(50);// allocate memory
						int z;
						for (z = j+1; isalpha(strings[i][z]) == 0; z++){
							strcat(value_z, &strings[i][z]);// concat the number after the operation byte code to value

						}

						if(*(char *)itemAtIndex(list_pointer,size(list_pointer)-1)!=*value_z){
							printf("Z Test %d fails\n",test_num);
							fail = true;
							num_fail++;


						}
						/*if(strcmp(itemAtIndex(list_pointer,size(list_pointer)-1),value_z)!=0){
							printf("ZTest %d fails\n",i);


						}*/
						j=z-1;
         				
         				break;
					case 'S' :;
						char *size1 =malloc(50);// allocate memory
						int s;
						for (s = j+1; isalpha(strings[i][s]) == 0; s++){
							strcat(size1, &strings[i][s]);// concat the number after the operation byte code to size

						}
						int size_true = atoi(size1);
						
						if(size(list_pointer)!=size_true){
							printf("S Test %d fails\n",test_num);
							fail = true;
							num_fail++;


						}
						
         				j=s-1;
						
         				break;
					case 'W' :;
						char *value_w =malloc(50);// allocate memory
						int w;
						for (w = j+1; isalpha(strings[i][w]) == 0; w++){
							strcat(value_w, &strings[i][w]);// concat the number after the operation byte code to value

						}

						
						if(!contains(list_pointer,value_w)){
							printf("W Test %d fails\n",test_num);
							fail = true;
							num_fail++;


						}
						j=w-1;
         				
         				break;
					case 'X':
					    if(fail){
							printf("Test %d fails\n",test_num);
							//printList(list_pointer);
						}else{
							printf("Test %d passes\n",test_num);
							//printList(list_pointer);
						}
						fail=false;
						break;
					    
      				
         				
   }

			}
			
		}
		for (int m = 0; m < size(list_pointer); m++){// clean the list
			removeHead(list_pointer);

		}
		
		
    }
	printf("\n");
	if (num_fail!=0){
		printf("Not all tests passes\n");

	}else{
		printf("All test passes\n");
	}

    // free the memory used by the strings
    for (int i = 0; i < num_lines; i++) {
        free(strings[i]);
    }
    free(strings);

	return 0;
}
