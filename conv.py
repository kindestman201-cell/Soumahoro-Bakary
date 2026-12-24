dict_by = {}
dict_new = {}
r = 0
number = int(input(" enter an integer: "))

while(number !=0 ):
    r = number%2
    dict_by.append(r)
    number = number/2

dict_n = sorted(dict_by)
for i in dict_n:
    print(i)















