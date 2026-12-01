class ListNode:
    def __init__(self, val, next_node = None):
        self.val = val
        self.next_node = next_node

class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None

    def get(self, index: int) -> int:
        curr = self.head
        i = 0
        while curr:
            if (i == index):
                return curr.val
            i = i+1
            curr = curr.next_node
        return -1

    def insertHead(self, val: int) -> None:
        new_node = ListNode(val, self.head)
        self.head = new_node
        if self.tail is None:
            self.tail = new_node


    def insertTail(self, val: int) -> None:
        new_node = ListNode(val)
        if self.tail is not None:
            self.tail.next_node = new_node
        self.tail = new_node

        if self.head is None:
            self.head = self.tail

    def remove(self, index: int) -> bool:
        if index < 0:
            return False

        if index == 0:
            if self.head is None:
                return False

            self.head = self.head.next_node

            if self.head is None:
                self.tail = None

            return True

        curr = self.head
        prev = None
        i = 0

        while i < index and curr:
            i += 1
            prev = curr
            curr = curr.next_node

        if curr:
            prev.next_node = curr.next_node

            if curr is self.tail:
                self.tail = prev

            return True

        return False


    def getValues(self) -> List[int]:
        curr = self.head
        res = []
        while curr:
            res.append(curr.val)
            curr = curr.next_node
        return res
