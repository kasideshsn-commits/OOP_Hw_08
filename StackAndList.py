class Node:
    def __init__(self, data:any=None):
        self.data = data
        self.next = None


class Stack:
    def __init__(self):
        self.head = None
        self.size = 0

    def is_empty(self):
        return self.size == 0

    def push(self, data):
        new_node = Node(data)

        if self.is_empty():
            self.head = new_node
        else:
            cur = self.head
            while cur.next:
                cur = cur.next
            cur.next = new_node

        self.size += 1

    def pop(self):
        if self.is_empty():
            return None

        if self.size == 1:
            data = self.head.data
            self.head = None
        else:
            cur = self.head
            while cur.next.next:
                cur = cur.next
            data = cur.next.data
            cur.next = None

        self.size -= 1
        return data

    def peek(self):
        if self.is_empty():
            return None

        cur = self.head
        while cur.next:
            cur = cur.next
        return cur.data

    def print_stack(self):
        if self.is_empty():
            print("Stack is empty")
            return

        cur = self.head
        while cur:
            print(cur.data, end=" -> ")
            cur = cur.next
        print("None")


class ListDS(Stack):

    def insert_front(self, data):
        new_node = Node(data)
        new_node.next = self.head
        self.head = new_node
        self.size += 1

    def insert_back(self, data):
        self.push(data)

    def insert(self, index, data):
        if index < 0 or index > self.size:
            return None

        if index == 0:
            self.insert_front(data)
            return

        new_node = Node(data)
        cur = self.head
        for _ in range(index - 1):
            cur = cur.next

        new_node.next = cur.next
        cur.next = new_node
        self.size += 1

    def remove(self, index):
        if self.is_empty() or index < 0 or index >= self.size:
            return None

        if index == 0:
            data = self.head.data
            self.head = self.head.next
        else:
            cur = self.head
            for _ in range(index - 1):
                cur = cur.next
            data = cur.next.data
            cur.next = cur.next.next

        self.size -= 1
        return data

    def front(self):
        return None if self.is_empty() else self.head.data

    def back(self):
        return self.peek()
my_list = ListDS()

print("Is empty:", my_list.is_empty())
print("Size:", my_list.size)

my_list.insert_back("Jack")
my_list.insert_back("John")
my_list.insert_back("Joe")
my_list.insert_back("Jane")
my_list.insert_back("Jim")

my_list.print_stack()

print("Front:", my_list.front())
print("Back:", my_list.back())
print("Size:", my_list.size)

my_list.remove(2)      
my_list.print_stack()

my_list.pop()          
