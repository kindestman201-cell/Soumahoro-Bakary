count = 0
char = 0
j = " "
sentence = input("Enter a sentence: ")
new = sentence.split()
for i in new:
    count += 1
    print(i, end = " ")
    for j in i:
        if j != " " and j != ".":
            print(j, end = " ")
            char += 1
    print(end = "\n")
print("Your sentence contains ", count, "words and ", char, "characters.")
