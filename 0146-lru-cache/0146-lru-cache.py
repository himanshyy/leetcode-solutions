
class Node:
    def __init__(self, key, value):
        self.key = key
        self.value = value
        self.prev = None
        self.next = None


class LRUCache(object):

    def __init__(self, capacity):
        self.capacity = capacity
        self.cache = {}

        self.head = Node(0, 0)
        self.tail = Node(0, 0)

        self.head.next = self.tail
        self.tail.prev = self.head

    # Remove node from linked list
    def remove(self, node):
        prev_node = node.prev
        next_node = node.next

        prev_node.next = next_node
        next_node.prev = prev_node

    # Add node near tail (most recently used)
    def add(self, node):
        prev_node = self.tail.prev

        prev_node.next = node
        node.prev = prev_node

        node.next = self.tail
        self.tail.prev = node

    def get(self, key):

        if key not in self.cache:
            return -1

        node = self.cache[key]

        self.remove(node)
        self.add(node)

        return node.value

    def put(self, key, value):

        if key in self.cache:
            node = self.cache[key]
            node.value = value

            self.remove(node)
            self.add(node)

        else:
            node = Node(key, value)

            self.cache[key] = node
            self.add(node)

            if len(self.cache) > self.capacity:
                lru = self.head.next

                self.remove(lru)
                del self.cache[lru.key]
