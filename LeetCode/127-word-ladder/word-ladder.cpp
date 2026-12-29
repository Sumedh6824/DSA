class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>> q;                          // {word, steps}
        q.push({beginWord, 1});                             // start word counts as 1
        set<string> st(wordList.begin(), wordList.end());   // unvisited words
        st.erase(beginWord);                                // mark start visited

        while(!q.empty()){                                  // BFS
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();

            if(word == endWord) return steps;               // shortest path found

            for(int i = 0; i < word.size(); i++){           // each position
                char original = word[i];                    // save letter
                for(char ch = 'a'; ch <= 'z'; ch++){        // try all letters
                    word[i] = ch;
                    if(st.find(word) != st.end()){          // valid and unvisited
                        st.erase(word);                     // mark visited
                        q.push({word, steps + 1});          // add next step
                    }
                }
                word[i] = original;                         // restore letter
            }
        }
        return 0;                                           // no path exists
    }
};
