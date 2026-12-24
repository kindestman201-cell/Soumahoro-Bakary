x = int(input("what's x? "))
y = int(input("what's y? "))
z = x/y
t = x//y
print(f"{z:.2f}, {t}")      



def squared(x):
    return x*x
def power(x, y):
    return pow(x, y)
print(f"The squre of {x} = {squared(x)}")
print(f"{x} to the of {y} = {power(x,y)}")
