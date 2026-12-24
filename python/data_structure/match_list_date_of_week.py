
months = ["january", "february","march", "april", "may", "june",
        "jully","august", "september","october","november", "december"]
year = int(input("enter year: "))
month = int(input("Enter month(1-12): "))
day = int(input("Enter day: "))

print(months[month-1], end = " " )
match day%10:
    case 1: 
        print(f"{day}st, {year}")
    case 2: 
        print(f"{day}sd, {year}")
    case 3:
        print(f"{day}rd, {year}")
    case _:
        print(f"{day}th, {year}")
