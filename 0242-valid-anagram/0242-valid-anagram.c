bool isAnagram(char* s, char* t) {
    int freq1[26]= {0};
    int freq2[26] = {0};

    if(strlen(s) != strlen(t)){
        return false;
    }
    for(int i=0;i<strlen(s);i++)
    {
        freq1[s[i]-'a']++;
        freq2[t[i]-'a']++;
    }
    for(int i = 0;i<26;i++){
    if(freq1[i] != freq2[i])
    {
        return false;
    }}
    return true;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna