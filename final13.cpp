#include <bits/stdc++.h>
using namespace std;

map<char, vector<string>> grammar;
map<char, set<char>> first;
map<char, set<char>> follow;
vector<char> nonTerminals;

bool isTerminal(char c) {
    return !(c >= 'A' && c <= 'Z');
}

void computeFirst() {
    bool changed = true;
    while (changed) {
        changed = false;
        for (char nt : nonTerminals) {
            for (string prod : grammar[nt]) {
                for (int i = 0; i < prod.size(); i++) {
                    char symbol = prod[i];
                    if (isTerminal(symbol)) {
                        if (first[nt].insert(symbol).second)
                            changed = true;
                        break;
                    } else {
                        for (char f : first[symbol]) {
                            if (f != '@' && first[nt].insert(f).second)
                                changed = true;
                        }
                        if (first[symbol].find('@') == first[symbol].end())
                            break;
                        if (i == prod.size() - 1) {
                            if (first[nt].insert('@').second)
                                changed = true;
                        }
                    }
                }
            }
        }
    }
}

void computeFollow() {
    follow[nonTerminals[0]].insert('$');
    bool changed = true;
    while (changed) {
        changed = false;
        for (char nt : nonTerminals) {
            for (map<char, vector<string>>::iterator it = grammar.begin(); it != grammar.end(); ++it) {
                char lhs = it->first;
                vector<string>& prods = it->second;
                for (size_t p = 0; p < prods.size(); ++p) {
                    string prod = prods[p];
                    for (size_t i = 0; i < prod.size(); ++i) {
                        if (prod[i] == nt) {
                            bool allEpsilon = true;
                            for (size_t j = i + 1; j < prod.size(); ++j) {
                                char next = prod[j];
                                if (isTerminal(next)) {
                                    if (follow[nt].insert(next).second)
                                        changed = true;
                                    allEpsilon = false;
                                    break;
                                } else {
                                    for (char f : first[next]) {
                                        if (f != '@' && follow[nt].insert(f).second)
                                            changed = true;
                                    }
                                    if (first[next].find('@') == first[next].end()) {
                                        allEpsilon = false;
                                        break;
                                    }
                                }
                            }
                            if (allEpsilon) {
                                for (set<char>::iterator itf = follow[lhs].begin(); itf != follow[lhs].end(); ++itf) {
                                    if (follow[nt].insert(*itf).second)
                                        changed = true;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

int main() {
    freopen("in13.txt", "r", stdin);
    string line;
    while (getline(cin, line)) {
        char lhs = line[0];
        string rhs = line.substr(3);
        grammar[lhs].push_back(rhs);
        if (find(nonTerminals.begin(), nonTerminals.end(), lhs) == nonTerminals.end())
            nonTerminals.push_back(lhs);
    }

    for (map<char, vector<string>>::iterator it = grammar.begin(); it != grammar.end(); ++it)
        for (size_t p = 0; p < it->second.size(); ++p)
            for (size_t i = 0; i < it->second[p].size(); ++i) {
                char c = it->second[p][i];
                if (isTerminal(c))
                    first[c].insert(c);
            }

    computeFirst();
    cout << "_____FIRST sets_____" << endl;
    for (size_t i = 0; i < nonTerminals.size(); ++i) {
        char nt = nonTerminals[i];
        cout << nt << " = { ";
        for (set<char>::iterator itf = first[nt].begin(); itf != first[nt].end(); ++itf)
            cout << *itf << " ";
        cout << "}" << endl;
    }

    computeFollow();
    cout << "\n_____FOLLOW sets_____" << endl;
    for (size_t i = 0; i < nonTerminals.size(); ++i) {
        char nt = nonTerminals[i];
        cout << nt << " = { ";
        for (set<char>::iterator itf = follow[nt].begin(); itf != follow[nt].end(); ++itf)
            cout << *itf << " ";
        cout << "}" << endl;
    }

    return 0;
}
