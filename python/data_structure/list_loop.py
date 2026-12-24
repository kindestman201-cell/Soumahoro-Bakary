names = ["soul", "awa", "koro","ali", "bak", "driss", "nata", "ali", "ali"]
count = 0
target = input("who are you looking for? ")
day = input("Enter a day in upper case: ")
for name in names:
    if(name == target):
        print(f"{name}, someone is looking for you!!!")
        break
else:
    print(f"{target} not found in list.")


for name in names:
    if name == target:
        count += 1

if count == 0:
    print(f"{target} not in list")
else:
    print(f"{target} appears {count} times in the list.")

for name in names:
    if name == target:
        names.remove(target)
names.remove(names[-1])
for name in names:
    print(name, end = "  ")
print()

age = int(input("How old are you? "))

status = "adult" if age >= 18 else "minor"
print(status)

print(day.lower())
