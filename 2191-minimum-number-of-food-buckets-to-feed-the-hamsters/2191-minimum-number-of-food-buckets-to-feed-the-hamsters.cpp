class Solution {
public:
    /*
        str = H

        str = .



    */
    int minimumBuckets(string str) {
        int n = str.length();
        int cnt = 0;

        for (int i = 0; i < n; i++) {

            if (i == 0 && str[i] == 'H') {
                if (str[i + 1] == '.'){
                    str[i + 1] = '1';
                    cnt++;
                }
                else if(str[i] == 'H') {
                    return -1;
                }
            }

            else if (i == n - 1 && str[i] == 'H') {
                if (str[i - 1] == '.'){
                     str[i + 1] = '1';
                    cnt++;
                }
                else if(str[i - 1] == 'H') {
                    return -1;
                }
            }

            else if (str[i] == 'H') {
                char prev = str[i - 1];
                char next = str[i + 1];

                if(prev == 'H' && next == 'H') {
                    return -1;
                }

                if(prev == '1') continue;
                else if(next == '1') continue;
                else if(prev == '.' && next == 'H'){
                    cnt++;
                    str[i - 1] = '1';
                }else if(next == '.' && prev == 'H'){
                    cnt++;
                    str[i + 1] = '1';
                }else{
                    cnt++;
                    str[i+1] = '1';
                }

            }
        }

        return (cnt);
    }
};