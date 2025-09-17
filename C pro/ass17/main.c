
 #include <stdio.h>

   int main()
  {
    char alp;

    printf("Enter any Alphabet: ");
    scanf("%c",&alp);
//alp=char
     if(alp=='a' || alp=='e' || alp=='i' || alp=='o' || alp=='u' ||alp=='A'
      || alp=='E' || alp=='I' || alp=='O' || alp=='U')
       {
        printf("This alphabet is VOWEL %c"); //vowel : aeiou
       }
     else{
        printf("This alphabet is CONSONANT %c");
    }
       return 0;
  }
