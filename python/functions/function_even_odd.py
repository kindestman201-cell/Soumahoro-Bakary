

def main():
    x = int(input("Enter an integer: "))
    if is_even(x):
        print(f"{x} is EVEN.")
    else:
        print("f{x} is ODD.")

def is_even(n):
    return True if(n%2 == 0) else False

main()

