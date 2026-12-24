f = open("log.txt", "r")
#open() is the function name build in python
#"log.txt" is a file name
#"r" means read mode
# f is a variable that references the opened file object.
# (a file object is an object python creates to let your program interact with a file)

content = f.read() # for reading an entire remaining contents, or a specified number of characters 
f.readline() # for reading one line
f.readlines() # reads all remaining lines into a list
f.close()
print(content)


f.seek(n) #it moves the cursor to the position n (n is an integer)
f.tell() #  use when you when to know the curent position of the cursor
