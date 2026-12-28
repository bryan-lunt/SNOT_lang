#include <iostream>


#include "param_storage.h"
#include "snot.h"

using namespace std;
using namespace gsparams;

int main(){


    string testin="{\"tfs\":{\"A\":[1.1,1.2,1.3],\"B\":[2.1,2.2,2.3],\"C\":[2.1,2.2,2.3,2.1,2.2,2.3]}}";

    DictList my_dictlist = parse_dictlist(testin);


    const DictList& values = my_dictlist;
    DictList::const_iterator it = values.cbegin();
    if (it != values.begin() || values.end() != values.cend()) return 1;
    if (it.get_path() != "$[\"tfs\"][\"A\"][0]" || (*it++).v() != 1.1) return 1;
    if ((*it).v() != 1.2) return 1;
    unsigned int count = 1;
    for (; it != values.end(); ++it) ++count;
    if (count != 12) return 1;

        std::vector<double> thevals(0);


        for(int j = 0;j<5;j++){
        my_dictlist.traverse(&thevals);
        for(int i = 0;i<thevals.size();i++){
            cout << thevals[i] << " ";
        }
        cout << endl;
        }
        thevals.clear();


        cout << my_dictlist.str() << endl;
    return 0;
}
