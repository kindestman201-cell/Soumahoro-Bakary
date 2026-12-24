people = {
    "Bakary": "TAIWAN",
    "SOUL": "FRANCE",
    "AWA": "GERMANY",
    "KORO": "SPAIN",
    "DRISS": "AMERICA",
    "MANATA": "POLAND"
}

for name in people:
    print(name, people[name], sep = " --> ")
student = [
    {"name": "Bakary", "ID": "575", "SCORE": "97", "grade": "A"},
    {"name": "BORY", "ID": "576", "SCORE": "85", "grade": "B"},
    {"name": "Baba", "ID": "757", "SCORE": "58", "grade": "F"}
 ] # a list tha contains a set of dictionaries.
size = len(student)

for j in student:
    print(j["name"], j["ID"], j["SCORE"], j["grade"], sep = "-->")
