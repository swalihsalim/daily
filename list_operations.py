numbers = []
n = int(input("How many numbers do you want to enter? "))
for i in range(n):
    num = int(input("Enter a number: "))
    numbers.append(num)
print("\nEntered Numbers:", numbers)
print("Largest Number:", max(numbers))
print("Smallest Number:", min(numbers))
print("Sum of Numbers:", sum(numbers))
numbers.sort()
print("Sorted List:", numbers)
