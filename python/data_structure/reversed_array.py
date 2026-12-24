array = [0,0,0,0,0]
n = len(array)
for i in range(n):
    array[i] = int(input("enter: "))

print("The current order: ", end = "")
for i in range(n):
    print(array[i], end = " ")

print(" ")
print("The reversed order: ", end = "")
for i in range(n-1, -1, -1):
    print(array[i], end = " ")
print(array[-1])
