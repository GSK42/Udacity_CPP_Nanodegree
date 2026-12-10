**What are Lambdas?**

Lambdas are inline, anonymous functions you can write right where you use them—perfect for tiny predicates, comparators, and callbacks.

The shape of a Lambda : 

[capture] (parameters) -> return_type 
{
// body
}

[capture]: what outside variables the lambda can use.
(parameters): just like a regular function’s parameters.
-> return_type: usually optional (the compiler can deduce it).