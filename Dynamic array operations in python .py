def display(arr):
    print("Array:", arr)

def insert(arr, val, pos):
    arr.insert(pos, val)

def delete(arr, val):
    if val in arr:
        arr.remove(val)

def search(arr, val):
    return arr.index(val) if val in arr else -1

a = list(map(int, input("Enter initial array: ").split()))

while True:
    ch = int(input("1.Insert 2.Delete 3.Search 4.Display 5.Exit: "))
    if ch == 1:
        v = int(input("Value to insert: "))
        p = int(input("Position: "))
        insert(a, v, p)
    elif ch == 2:
        v = int(input("Value to delete: "))
        delete(a, v)
    elif ch == 3:
        v = int(input("Value to search: "))
        idx = search(a, v)
        print("Found at index" if idx != -1 else "Not found", idx)
    elif ch == 4:
        display(a)
    else:
        break
