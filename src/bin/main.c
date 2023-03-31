#include "linkedlist.h"
#include <stdlib.h> 
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LINE_LENGTH 1000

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
    // print the strings
    for (int i = 0; i < num_lines; i++) {
		
		if(strings[i][0]!='-' && isspace(strings[i][0])==0){
			printf("String %d: %s\n", i, strings[i]);
			for (int j = 0; j < strlen(strings[i]); j++){
				
				switch(strings[i][j]) {
      				case 'N' :
					    ;
						char *index =malloc(50);
						;
						char *value =malloc(50);
						
						int k;

						for (k = j+1; strings[i][k] != ','; k++) {
							
							strcat(index, &strings[i][k]);
							

            				
        					}
						int index_true_n = atoi(index);
						int n;
						for (n = k+1; isalpha(strings[i][n]) == 0; n++){
							strcat(value, &strings[i][n]);

						}
						
						insertAtIndex(list_pointer,index_true_n,value);
						j=n-1;
         				break;
      				case 'H' :;
						char *value_h =malloc(50);
						int a;
						for (a = j+1; isalpha(strings[i][a]) == 0; a++){
							printf("%c\n",strings[i][a]);
							strcat(value_h, &strings[i][a]);

						}
						insertAtHead(list_pointer,value_h);
						
						j=a-1;
						break;
      				case 'T' :;
						char *value_t =malloc(50);
						int t;
						for (t = j+1; isalpha(strings[i][t]) == 0; t++){
							strcat(value_t, &strings[i][t]);

						}
						insertAtTail(list_pointer,value_t);
						
         				j=t-1;
         				break;
      				case 'E' :;
         				char *index_e =malloc(50);
						int e;

						for (e = j+1; isalpha(strings[i][e]) == 0; e++) {
							
							strcat(index_e, &strings[i][e]);
							

            				
        					}
						int index_true_e = atoi(index_e);
						
						removeAtIndex(list_pointer,index_true_e);
						j=e-1;
         				break;
      				case 'D' :;
						char *value_d =malloc(50);
						int d;
						for (d = j+1; isalpha(strings[i][d]) == 0; d++){
							strcat(value_d, &strings[i][d]);

						}
						removeHead(list_pointer);
						j=d-1;
         				break;
					case 'C' :;
						char *value_c =malloc(50);
						int c;
						for (c = j+1; isalpha(strings[i][c]) == 0; c++){
							strcat(value_c, &strings[i][c]);

						}
						removeTail(list_pointer);
						
         				j=c-1;
         				break;
					case 'Q' :;
						char *index_q =malloc(50);
						char *value_q =malloc(50);
						
						int q;

						for (q = j+1; strings[i][q] != ','; q++) {
							
							strcat(index_q, &strings[i][q]);
							

            				
        					}
						int index_true_q = atoi(index_q);
						int b;
						for (b = q+1; isalpha(strings[i][b]) == 0; b++){
							strcat(value_q, &strings[i][b]);

						}
						if(*(char *)itemAtIndex(list_pointer,index_true_q)!=*value_q){
							printf("QTest %d fails\n",i);


						}
						/*if(strcmp(itemAtIndex(list_pointer,index_true_q),value_q)!=0){
							printf("QTest %d fails\n",i);


						}*/
						j=b-1;
						
         				
         				break;
					case 'A' :;
						char *value_a =malloc(50);
						memset(value_a, 0, 50);
						int h;
						for (h = j+1; isalpha(strings[i][h]) == 0; h++){
							strcat(value_a, &strings[i][h]);

						}

						
						
						if(*(char *)itemAtIndex(list_pointer,0)!=*value_a){
							printf("ATest %d fails\n",i);


						}
						/*if(strcmp((char *)itemAtIndex(list_pointer,0),value_a)!=0){
							printf("ATest %d fails\n",i);
							printf("%c   %c",*(char *)itemAtIndex(list_pointer,0),*value_a);


						}*/
						j=h-1;
         				
         				break;
					case 'Z' :;
						char *value_z =malloc(50);
						int z;
						for (z = j+1; isalpha(strings[i][z]) == 0; z++){
							strcat(value_z, &strings[i][z]);

						}

						if(*(char *)itemAtIndex(list_pointer,size(list_pointer)-1)!=*value_z){
							printf("ZTest %d fails\n",i);


						}
						/*if(strcmp(itemAtIndex(list_pointer,size(list_pointer)-1),value_z)!=0){
							printf("ZTest %d fails\n",i);


						}*/
						j=z-1;
         				
         				break;
					case 'S' :;
						char *size1 =malloc(50);
						int s;
						for (s = j+1; isalpha(strings[i][s]) == 0; s++){
							strcat(size1, &strings[i][s]);

						}
						int size_true = atoi(size1);
						
						if(size(list_pointer)!=size_true){
							printf("STest %d fails\n",i);


						}
						
         				j=s-1;
         				break;
					case 'w' :;
						char *value_w =malloc(50);
						int w;
						for (w = j+1; isalpha(strings[i][w]) == 0; w++){
							strcat(value_w, &strings[i][w]);

						}

						
						if(!contains(list_pointer,value_w)){
							printf("WTest %d fails\n",i);


						}
						j=w-1;
         				
         				break;
					
      				default :
         				printf("End of Test %d\n",i );
   }

			}
			
		}
		for (int m = 0; m < size(list_pointer); m++){
			removeHead(list_pointer);

		}
		
		
    }

    // free the memory used by the strings
    for (int i = 0; i < num_lines; i++) {
        free(strings[i]);
    }
    free(strings);

	return 0;
}
