/*
Goal: Use a lambda comparator to select the next item from a list by a custom score.

Scenario: You manage an ER triage queue. Each patient ticket has:
id
wait_minutes (how long they’ve been waiting)
severity (1 = critical, 5 = minor)
Define a score where lower is better: score = wait_minutes + severity * 10.

Tasks:
Implement NextTicket() using std::min_element with a lambda comparator that compares two Ticket* by the score above.
Remove the chosen pointer from open_list and return it.
In main, repeatedly call NextTicket() and print id and score in the order selected.
*/
#include<algorithm>
#include<iostream>
#include<vector>

struct Ticket
{
    int id;
    int wait_minutes;
    int severity;
};

//static at file scope makes open_list private to this .cpp file

static std::vector<Ticket*> open_list;

// Return the ticket with the smallest score = wait_minutes + severity * 10.
// Remove it from the open_list and return it

Ticket* NextTicker()
{
    if (open_list.empty()) 
    {
        return nullptr;
    }
    // TODO: use std::min_element with a lambda comparator comparing the score
    // auto best_it = std::min_element(open_list.begin(), open_list.end(), /* lambda here */);
    auto best_it = std::min_element(open_list.begin(), open_list.end(), 
    [] (const Ticket* a, const Ticket* b)
    {
        return (a->wait_minutes + (a->severity *10) < b->wait_minutes + (b->severity *10));
    }
    );
    // TODO: store *best_it in a pointer, erase it from open_list, return it
    Ticket *next = *best_it;
    open_list.erase(best_it);
    return next; // replace
}
int main()
{
    Ticket a{101, 5, 3};  // 5 + 30  = 35 
    Ticket b{102, 12, 2}; // 12 + 20 = 32 (best first)
    Ticket c{103, 0, 4};  // 0 + 40  = 40

    open_list = { &a, &b, &c};
    while(!open_list.empty())
    {
        Ticket *t = NextTicker();
        if(!t) 
        {
            break;
        }
        std::cout << "Serving ticket : " << t->id << std::endl;
    }
    return 0;
}

