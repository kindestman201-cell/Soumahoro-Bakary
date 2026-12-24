
def main():
    x = get_int()
    print("x*x = ", x*x)

def get_int():
    while True:
        try:
            return int(input("Enter an integer: "))
        except ValueError:
            print("I told you to enter an integer.");

main()
