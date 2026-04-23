#include <unistd.h>
#include <stdarg.h>


/*
 * fyi,
 * this could only do
 * %d %i %u %c %s
 * 
 * no floating-point or whatever.
 */


int bytec(char *str) {
    unsigned int byte = 0;
    for (; str[byte] != NULL; byte++) {
    }
    return byte;
}



int printf(const char *fArg, ...) {
    
    //accessing varargs
    va_list args;
    va_start(args, fArg);
    
    int argVarc = 0; //how many varargs to get
    
    //get the size of the format arg
    unsigned int i = 0; //globalize
    for (; fArg[i] != NULL; i++) {
    }
    i++; //to account the null-term
    
    //lets parse the damn thang
    for (int j = 0; j < i; j++) {
        
        if (fArg[j] != '%') {
            write(1, &fArg[j], 1);
        }
        
        // else if fArg[j] IS %
        j++;
        argVarc++;
        // literal %
        if (fArg[j] == '%') {
            write(1, &fArg[j], 1);
        }
        
        //if signed integer
        if (fArg[j] == 'd' || fArg[j] == 'i') {
            int init = va_arg(args, int);
            char *buffer;
            
            // turn init into a string
            for (int j = 0; init[j] != 0; j++) {
                buffer[j] = (init[j] % 10) + 48;
                init = init / 10;
            }
            
            int byte = bytec(buffer);
            
            write(1, buffer, byte);
        }
        
        //if unsigned integer
        if (fArg[j] == 'u') {
            unsigned int init = va_arg(args, unsigned int);
            char *buffer;
            
            // turn init into a string
            for (int j = 0; init[j] != 0; j++) {
                buffer[j] = (init[j] % 10) + 48;
                init = init / 10;
            }
            
            int byte = bytec(buffer);
            
            write(1, buffer, byte);
        }
        
        //if char
        if (fArg[j] == 'c') {
            int init = va_arg(args, int);
            unsigned char end = (unsigned char)init;
            
            write(1, &end, 1);
        }
        
        //if string
        if (fArg[j] == 's') {
            char *str = va_arg(args, *char);
            
            int byte = bytec(str);
            
            write(1, str, byte);
        }
        
    }
    
    return i;
}