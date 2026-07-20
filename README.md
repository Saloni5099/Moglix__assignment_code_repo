 # Problem Statement :
 ```

Given a string containing just the characters '(' and ')', return the length of the longest valid (well-formed) parentheses substring.

Example 1:Input: s = "(()"Output: 2Explanation: The longest valid parentheses substring is "()".

Example 2:Input: s = ")()())"Output: 4Explanation: The longest valid parentheses substring is "()()".

Example 3:Input: s = ""Output: 0

Constraints:
0 <= s.length <= 3 * 104
s[i] is '(', or ')'.

```
# Approach : 
```

It is a stack based approach , in which:

1. first we push -1 index in stack and then
2. traverse through the string and push and pop the index of characters based on the type of bracket 
3. if ch = '(' then push else pop and then 
4. update the maximum length
5. if during popping stack becomes empty , then we push current index , so that it would not remain empty , so that we can calculate length further , that is why we pushed -1 in the starting for the same reason
6. and then we print the maximum length

```

# Sample Input
```

first input no. of testcases and then the string

for example: 

3
(()
)()())
""
```
 
# Sample Output
```
2 4 0
```

# Author
```
Saloni Kushwaha
```