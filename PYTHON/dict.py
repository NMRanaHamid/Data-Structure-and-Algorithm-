marks = {
    'harry': 100,
    'subham': 50,
    'rohan': 34
}

# print(marks['rohan'])


# method 1 :

nums = [5,6,7,7,1,9,111,1,1,5,1,1]
freq = {}

for x in nums : 
    if x in freq:
        freq[x]+=1
    else:
        freq[x]=1

print(freq.get(5))
print(freq)

# method 2 :
freq2 = {}

for x in nums :
    freq2[x] = freq2.get(x,0) + 1