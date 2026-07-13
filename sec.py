row = int(input("enter the number of rows for 1st matrix:"))
column = int(input("enter the number of column for 1st matrix:"))
row1 = int(input("enter the number of rows for 2st matrix:"))
column1 = int(input("enter the number of column for 2st matrix:"))

X = [[int(input(("enter the values for X[",i,"][",j,"]")))
      for j in range (column)]for i in range (row)]
Y = [[int(input(("enter the values for Y[",i,"][",j,"]")))
      for j in range (column1)]for i in range (row1)]

print("first matrix is X:",X)
print("second matrix is Y:",Y)
