# kumar2420LinkedListOstreamError
phD dr kumar Weber State University fall 2023 computer science 2420 Data Structures and Algorithms. Linked List O-stream Error


The friend std::ostream& operator<<<>(std::ostream& out, const LinkedList<Type>& list); line of code is a friend declaration for the operator<< function template. The <> after the operator<< indicates that this is a template specialization of the operator<< function template. This means that the operator<< function template is being declared as a friend of the LinkedList class template, allowing it to access the private and protected members of the LinkedList class.

Most students will not have the <> after the operator<<, which will result in an error. This is because when a friend declaration refers to a full specialization of a function template, the keywords inline/constexpr (since C++11)/consteval (since C++20) and default arguments cannot be used1. Without the <>, the friend declaration would not be referring to a full specialization of the function template, and would therefore be incorrect. The <> is necessary to correctly declare the operator<< function template as a friend of the LinkedList class template.

For more information: https://en.cppreference.com/w/cpp/language/friend
