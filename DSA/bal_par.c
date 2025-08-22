#include<stdio.h>
#include<stdlib.h>
int top = -1;
ssize_t read;
void push(char stack[],char a){
        top++; 
	stack[top]=a;
}
char peek(char stack[]){
	return stack[top];
}
void pop(){
	if(top!=-1)
		top--;
}
int ismatch(char a,char b){
	if((a=='('&&b==')')||(a=='{'&&b=='}')||(a=='['&&b==']'))
		return 1;
	else
		return 0;
}

	
int main(){
	char *line = NULL;
	size_t size = 0;
	ssize_t read;
        printf("Enter the expression\n");
	read = getline(&line,&size,stdin);
	line[read-1]='\0';
	read = read-1;
	char stack[read];
	for(int i=0;i<size;i++){
           if(line[i]=='('||line[i]=='['||line[i]=='{'){
		   push(stack,line[i]);
		   continue;
	   }
	   if((line[i]=='}'||line[i]==']'||line[i]==')') && top==-1){
		   printf("the given expression is unbalanced\n");
                   exit(1);
	   }
	   
		   if(line[i]==')'||line[i]==']'||line[i]=='}'){
			   int k = ismatch(peek(stack),line[i]);
			   pop();
			  if(k==1){
				  continue;
			  }
			  else{
				 printf("the given expression is unbalanced\n");
				  exit(1);
			  }
		   }
	   
	   
	}
	if(top==-1){
		printf("the given expression is balanced\n");
	}
	else
		printf("the given expression is unbalanced\n");
}
	

		   
        
	


