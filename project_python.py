
dict = {}; dict_act = {}
fail_to_log = []
list = []; lis = []; lis1 = []; lis2 = []; lis3 = []; lis4 = []
login_fail = 0; login_success = 0
bo = 0; ali = 0; ev = 0; dav = 0; char = 0

with open("logg.txt", "r") as f:
    for line in f:
        list.append(line.split())

with open("logg.txt", "r") as f:
    file = f.read()
    print(file)

for line in list:
    for i in line:
        match i:
            case "bob":
                bo += 1
                lis.append(line)
                break
            case "david":
                dav += 1
                lis1.append(line)
                break
            case "alice": 
                ali += 1
                lis2.append(line)
                break
            case "charlie":
                char += 1
                lis3.append(line)
                break
            case "eve":
                ev += 1
                lis4.append(line)
                break
dict["user1"] = lis
dict["user2"] = lis1
dict["user3"] = lis2
dict["user4"] = lis3
dict["user5"] = lis4

dict_act["bob"] = bo
dict_act["alice"] = ali
dict_act["eve"] = ev
dict_act["charlie"] = char
dict_act["david"] = dav
max = 0
for num in dict_act:
    if dict_act[num] > max:
        max = dict_act[num]
for key in dict_act.keys():
    if dict_act[key] == max:
        most = key

for user, info in dict.items():
    for i in info:
        if i[7] == "failed":
            fail_to_log.append(i[4])
            break

for cus, info in dict.items():
    for i in info:
        if(i[7] == "failed"):
            login_fail+= 1
        else:
            login_success += 1
print()
print("===== Log Analisis Report ======")
print()
print(f"Total successful logins: {login_success}")
print(f"Total failed logins    : {login_fail}")
print()
print(f"Most active user       : {most} ({max} entries)")
print()
print("Users with fail login: ")
for name in fail_to_log:
    print(f"-{name}")
print()

