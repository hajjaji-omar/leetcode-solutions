int lengthOfLastWord(char* s) {
    int i;
    int j;

    i = 0;
    while(s[i])
        i++;
    i--;
    while(i >= 0 && s[i] == ' ')
        i--;
    j = i;
    while (i >= 0 && s[i] != ' ')
        i--;
    j = j - i;
    return (j);
}