/*
#include <stdio.h>
#include <string.h>

char * strlwr(char * s){
        char *t = s;
        if (!s){
                return 0;
        }
        int i = 0;
        while ( *t != '\0' ){
                if (*t >= 'A' && *t <= 'Z' ){
                        *t = *t + ('a' - 'A');}
                t++;
        }
        return s;
}

char * strupr(char * s){
        char *t = s;
        if (!s){
                return 0;
        }
        int i = 0;
        while ( *t != '\0' ){
                if (*t >= 'a' && *t <= 'z' ){
                        *t = *t + ('A' - 'a');}
                t++;
        }
        return s;
}



int main () {

	char string1[] = "Bro"; //firstname
	char string2[] = "Code"; //lastname

	//strlwr(string1);								//converts a string to lowercase
	//strupr(string1);								//converts a string to uppercase
	//strcat(string1, string2);			//appends string2 to end of string1
	//strncat(string1, string2, 1);  //appends n characters from string2 to str
	//strcpy(string1, string2); 			//copy string2 to string1
	//strncpy(string1, string2, 4);	//copy n characters of string2 to string1


	printf("%s\n", string1);


	return 0;
}
*/