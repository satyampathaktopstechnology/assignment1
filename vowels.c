
#include <stdio.h>

int main() {
    char a;
    scanf("%c",&a);
    (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u' || a == 'A' || a == 'E' || a == 'I' || a == 'O' || a == 'U')?printf("%c is vowel\n", a):printf("%c is consonents",a);
		
   
    return 0;
}

