#ifndef LINKEDLIST_LINKEDLIST_H
#define LINKEDLIST_LINKEDLIST_H

template<class Type>
struct Node {
    Type data;
    Node<Type> * next;
};

template<class Type>
class LinkedList;

template<class Type>
 std::ostream& operator<<(std::ostream& out, const LinkedList<Type>& list);

template<class Type>
class LinkedList {
public:
    LinkedList();
    ~LinkedList();
    void insert(Type data);
    Type peek(int ndx);
    void remove(int ndx);
    friend std::ostream& operator<<<>(std::ostream& out, const LinkedList<Type>& list); // most students will not have the <>. they will get an error

protected:
    Node<Type>* front;
    Node<Type>* back;
    int count;
};

template<class Type>
LinkedList<Type>::LinkedList() {
    front = nullptr;
    back = nullptr;
    count = 0;
}

template<class Type>
LinkedList<Type>::~LinkedList() {
    Node<Type>* temp = front;

    while (front != nullptr) {
        temp = front;
        front = front->next;
        delete temp;
    }
}

template<class Type>
void LinkedList<Type>::insert(Type data) {
    auto*temp = new Node<Type>();
    temp->data = data;

    if (!front) {
        this->front = temp;
        this->back = temp;
    } else {
        temp->next = nullptr;
        back->next = temp;
        back = temp;
    }
    count++;
}

template<class Type>
Type LinkedList<Type>::peek(int ndx) {
    int currentNodeNum = 0;
    auto currentNode = front;

    if (ndx >= count) {
        throw std::runtime_error("Item does not exist");
    }
    while (currentNodeNum < ndx) {
        currentNodeNum++;
        currentNode = currentNode->next;
    }
    return currentNode->data;
}

template<class Type>
void LinkedList<Type>::remove(int ndx) {
    int currentNodeNum = 0;
    auto currentNode = front;

    if (ndx >= count) {
        throw std::runtime_error("Item does not exist");
    }

    if (ndx == 0) {
        front = front->next;
        delete currentNode;
        return;
    }

    while (currentNodeNum < ndx - 1) {
        currentNodeNum++;
        currentNode = currentNode->next;
    }
    auto toDelete = currentNode->next;
    currentNode->next = toDelete->next;
    delete toDelete;
}

template<class Type>
std::ostream& operator<<(std::ostream& out, const LinkedList<Type>& list) {
    auto currentNode = list.front;
    while (currentNode) {
        out << currentNode->data;
        if (currentNode->next) {
            out << " ";
        }
        currentNode = currentNode->next;
    }
    return out;
}

#endif //LINKEDLIST_LINKEDLIST_
