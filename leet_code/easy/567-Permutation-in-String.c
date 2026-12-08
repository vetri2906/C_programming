int hash(char*s, int len)
{
    int hash = 0;
    for(int i = 0; i < len; i++)
    {
        hash += s[i];
    }
    return hash;
}

bool exact_match(char* s1, char* s2, int len) {
    int count[26] = {0};
    for (int i = 0; i < len; i++) {
        count[s1[i] - 'a']++;
        count[s2[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;
}

int hash_lookup(char*s1, char*s2)
{
    int ret = false;
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    int hash1 = hash(s1, len1);
    int hash2= 0;
    for(int i = 0; ((i< len2) && (len2-i>=len1)); i++)
    {
        hash2 = hash(&s2[i], len1);
        if (hash1 == hash2 && exact_match(s1, &s2[i], len1)) 
        {
            printf("%d, %d, %s", hash1, hash2, &s2[i]);
            ret = true;
            break;
        }
    }
    return ret;
}

bool checkInclusion(char* s1, char* s2) {
    return hash_lookup(s1, s2);
}