
row = int(input("Enter the height: "))
def main():
    print_row(row)
    
def print_row(row):
    for i in range(row):
        x_time(row)

def x_time(x):
    print("#" *(x+3), end = "\n")

main()


