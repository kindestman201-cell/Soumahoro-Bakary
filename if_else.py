day = input("Enter a day: ")
match day:
    case "monday":
        print(f"it's the first day of the week.")
    case "tuesday":
        print(f"today is {day}.")
    case "wednesday":
        print(f"today is {day}")
    case "thursday":
        print(f"today is {day}")
    case "friday":
        print(f"it's the end of week.")
    case "saturday" :
        print("it's weekend.")
    case "sundat":
        print("it's weekend")
    case _:
        print("wrong input")
