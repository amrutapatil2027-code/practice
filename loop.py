# 2)Problem statement: Develop a simple menu-driven Python program to create a list and perform the following operations: add an element using append(), remove an element using remove(), sort the list, and display the list. Use a loop to repeat the menu until the user selects Exit.
# Test case	Initial list and operation	Expected output
# 1	[3, 1, 2]; sort	[1, 2, 3]
# 2	[10, 20]; append 30	[10, 20, 30]
# 3	[5, 10, 15]; remove 10	[5, 15]
# 4	Select Exit	Program terminates



list = [3,1,2]
list.sort()
print("sort",list)

list1 = [10,20]
list1.append(30)
print("append 30",list1)

list2 = [5,10,15]
list2.remove(10)
print("remove 10",list2)

