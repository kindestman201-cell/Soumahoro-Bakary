def main():
    x = get_int("what's x? ")
    print("x*x = ", x*x)

def get_int(prompt):
    while True:
        try:
            return int(input(prompt))
        except ValueError:
            pass

main()
