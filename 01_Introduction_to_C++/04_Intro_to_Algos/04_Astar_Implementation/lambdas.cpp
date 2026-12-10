#include<algorithm>
#include<vector>

struct Book
{
    int pages;
};

int main()
{
    std::vector<Book> shelf = {{352},{464},{128}};
    //Sort pages ascending
    // std::sort(shelf.begin(), shelf.end(), comparator)
    // The lambda is the comparator
    std::sort(shelf.begin(),shelf.end(),
    [] (const Book &a, const Book &b)
    {
        return a.pages < b.pages;
    }
    );
    /* [] starts a lambda, an unnamed function written in place. 
       The empty brackets mean it captures no outside variables, because it only needs its two parameters.

       (const Book &a, const Book &b) are the two books being compared, 
       passed by const reference to avoid copies.

       return a.pages < b.pages; returns true when a should come before b.
       Using < gives ascending order, so fewer pages come first.

       Lambda functions are defined at their call sites
    */ 
    return 0;
}