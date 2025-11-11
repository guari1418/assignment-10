char*Mystrstr(char str[], char sub[]){
	int i,j;
	for(i=0; str[i]!='\0'; i++){
		for(j=0; sub[j]!='\0'; j++){
			if(str[i+j]!=sub[j])
			break;
		}
		if(sub[j]=='\0')
		return &str[i];
	}
	//return NULL;
}
int main(){
	char str[100],sub[50];
	char*p;
	printf("enter main string");
	gets(str);
	printf("enter substring");
	gets(sub);
	p=Mystrstr(str,sub);
	if(p)
	printf("substring found %s",p);
	else
	printf("sunstring not found");
	return 0;
	
}