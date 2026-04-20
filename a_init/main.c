#include <unistd.h> // Biblioteca necessária para a função write

int main(char) 
{
    char Z = 'z';      // Declara como char e atribui a letra
    write(1, &Z, 1);   // Escreve o conteúdo de Z (1 byte) no STDOUT (1)
    write(1, "\n", 1);
    
    return 0;
}


