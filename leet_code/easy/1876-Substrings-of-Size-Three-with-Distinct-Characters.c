int matches(char*s, int len)
{
    char count[26] = {0};
    for(int i = 0; i< len; i++)
    {
        count[s[i]-'a']++;
    }

    for(int i = 0; i<26; i++)
    {
        if(count[i] > 1)
        {
            return false;
        }
    }
    return true;
}
int countGoodSubstrings(char* s) {
    int len = strlen(s);
    int count = 0;
    for(int i = 0; i<=len-3; i++)
    {
        if(matches(&s[i], 3) == true)
        {
            count++;
        }
    }
    return count;
}