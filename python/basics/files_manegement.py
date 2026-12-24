log_file = open("ch6_file.txt", "a")
log_file.write("Starting program")

done = False
while not done:
    s = input("Enter a string to reverse (Exit to quit): ")
    if s == "exit":
        break
    log_file.write("The user entered: "+s)

    sr = ""
    for c in s:
        sr = c + sr
    log_file.write("The reversed string is: "+sr)
log_file.write("End of program! ")
log_file.close()
