def length_of_string(s):
    count =0
    for char in s :
            count +=1
    return count

string= input("Enter a string:")
print("Length of the string is:", length_of_string(string))