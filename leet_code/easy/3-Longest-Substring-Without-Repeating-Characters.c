int lengthOfLongestSubstring(char* s) {
    int last_seen[256];
    for (int i = 0; i < 256; i++)
        last_seen[i] = -1;

    int start = 0, best = 0;
    int n = strlen(s);

    for (int end = 0; end < n; end++) {
        unsigned char c = s[end];

        // if c is already inside the window, shrink from the left
        if (last_seen[c] >= start)
            start = last_seen[c] + 1;

        last_seen[c] = end;

        int len = end - start + 1;
        if (len > best)
            best = len;
    }
    return best;

    // int length = strlen(s);
    // // if(length == 1)
    // // {
    // //     return 1;
    // // }
    // // if((length == 2) && (s[0] != s[1]))
    // // {
    // //     return 2;
    // // }
    // int ret = 0;

    // for (int i = 0; i < length - 1; i++)
    // {
    //     for(int j = i +1; j < length; j++)
    //     {
    //         if(s[i] == s[j])
    //         {
    //             printf("%d %d\n", i, j);
    //             // printf("%d char %c, %d char %c\n", j-ret, s[i], ret, s[j]);
    //             if((j-i) >= ret)
    //             {
    //                 printf("return %d, %d\n", j-ret, ret);
    //                 ret = j-i;
    //             }
    //             break;
    //         }
    //     }
    //     if(ret > length/2)
    //     {
    //         break;
    //     }
    // }
    // if (ret == 0)
    // {
    //     ret = length;
    // }
    // return ret;
}