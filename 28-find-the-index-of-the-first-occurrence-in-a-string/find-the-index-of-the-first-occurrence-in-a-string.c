int strStr(char* haystack, char* needle) {
    int c=0,p=0;
    int lenH=0;
    int lenN=0;
    
    while(haystack[c]!='\0'){
        lenH++;
        c++;
    }
    c=0;
    while(needle[c]!='\0'){
        lenN++;
        c++;
    }
   
    c=0;
    
    for(int i=0;i<lenH-lenN+1;i++){
        p=i;
        for(int j=0;j<lenN;j++){
            if(haystack[p]==needle[j]){
                c++;
            }
            p++;
           
        }
        if(c==lenN){
            return i;
        }else{
            c=0;
        }
    }
    return -1;
}