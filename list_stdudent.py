student = ["SOUL", "AWA", "BAKARY", "MANATA", "KORO", "DRISSA"]
for i in range(len(student)):
    print(student[i])

for j in range(len(student)):
    if student[j] == "DRISSA":
        match j:
            case 1:
                print(f"{student[j]} is the {j+1}st child of his family.")
            case 2:
                print(f"{student[j]} is the {j+1}rd child of his family.")
            case _:
                print(f"{student[j]} is the {j+1}th child of his family.")
                
        

