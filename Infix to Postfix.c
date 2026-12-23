#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){
    char infix[30], postfix[30], s[30];
    int top=-1, j=0, i;
    char sym;

    printf("Enter the Infix Expression: ");
    scanf("%s", infix);

    for(i=0; i<strlen(infix); i++){
        sym=infix[i];

        if(isalnum(sym)){
            postfix[j++]=sym;
        }
        else if(sym == '('){
            s[++top] = sym;
        }
        else if(sym == ')'){
            while(top != -1 && s[top] != '('){
                postfix[j++]=s[top--];
            }
            if(top != -1) top--;
        }
        else if(top!=-1 && (s[top]=='*' || s[top]=='/')){
            while(top!=-1 && (s[top]=='*' || s[top]=='/')){
                postfix[j++]=s[top--];
            }
            s[++top] = sym;
        }
        else if(top!=-1 && (s[top]=='+' || s[top]=='-')){
            while(top!=-1 && (s[top]=='+' || s[top]=='-' || s[top]=='*' || s[top]=='/')){
                postfix[j++]=s[top--];
            }
            s[++top] = sym;
        }
        else {
            s[++top] = sym;
        }
    }
    while(top!=-1){
        postfix[j++]=s[top--];
    }

    postfix[j] = '\0';

    printf("the postfix expression: %s\n", postfix);

    return 0;
}

