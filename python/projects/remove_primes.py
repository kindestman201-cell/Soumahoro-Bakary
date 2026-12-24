

array = [12, 31, 35, 13, 15, 18]
def main():
    count = 0
    while count < 5:
        for i in range(5):
            if(array[i] > array[i+1]):
                n = array[i]
                array[i] = array[i+1]
                array[i+1] = n 
        count += 1 
    display(array)
    remove_el(array)
    for n in array:
        print(n, end = " ")
    print()

def remove_el(array):
    for number in array:
            if is_prime(number):
                array.remove(number)

def display(array):
    for n in array:
        print(n, end = " ")
    print()

def is_prime( num : int) -> int:
    if(num < 2):
        return 0
    else:
        for i in range(2, num):
            if(num%i == 0):
                return 0
        return 1
    
main()


    
