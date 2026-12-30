#include <iostream>
#include <list>
using namespace std;

void display(list<int> &l)
{
    list<int>::iterator iter;
    iter = l.begin();
    for (iter; iter != l.end(); iter++)
    {
        cout<<*iter<<" ";
    }
    cout<<endl;
}

int main()
{
    list<int> lst;     // List of 0 length
    list<int> lst2(7); // Empty List of length 7
    display(lst);
    display(lst2);

    lst.push_back(12);
    lst.push_back(7);
    lst.push_back(9);
    lst.push_back(23);
    lst.push_front(9);          // Inserting element from starting
    display(lst);

    //REMOVING ELEMENT FROM THE LIST !!

    // lst.pop_back();         //Delete last element
    // display(lst);
    
    // lst.pop_front();         //Delete first element  
    // display(lst);

    lst.remove(9);              //Remove all occurence of given element
    display(lst);

    //SORTING THE LIST !!

    lst.sort();
    display(lst);

    // MERGING THE LIST !!

    list<int> lst3={1,5,7,4,2};
    lst3.reverse();
    display(lst3);

    lst.sort();
    lst3.sort();

    lst.merge(lst3);        //merge function expected to receive both sorted lists !!
    display(lst);
    
    // REVERSING THE LIST !!

    lst.reverse();
    display(lst);

    return 0;
}