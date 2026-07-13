def printTheArray(arr,n):
    for i in range(0,n):
        print(arr[i],end=" ")
    print()

def generateAllBinaryStrings(arr,n,i):
    if i == n:
        printTheArray(arr,n)
        return
    
    arr[i] = 0
    generateAllBinaryStrings(arr,n,i+1)

    arr[i] = 1 
    generateAllBinaryStrings(arr,n,i+1)

if __name__ == "__main__":
    n = 4
    arr = [None]*n

generateAllBinaryStrings(arr,n,0)