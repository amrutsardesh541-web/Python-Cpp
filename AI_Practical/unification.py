def unify(x,y,s={}):
    if s is None:
        return None
    elif x == y:
        return s
    elif isinstance(x,str) and x.islower():
        return unify_var(x,y,s)
    elif isinstance(y,str) and y.islower():
        return unify_var(y,x,s)
    elif isinstance(x,tuple) and isinstance(y,tuple):
        if len(x) != len(y):
            return None
        
        for xi, yi in zip(x,y):
            s = unify(xi,yi,s)
            if s is None:
                return None
        return s
    else:
        return None
    
def unify_var(var,x,s):
    if var in s:
        return unify(s[var],x,s)
    elif x in s:
        return unify(var,s[x],s)
    else:
        s[var] = x
        return s
    

x = ("Hello", "there", "Piyush")
y = ("Hello", "there", "x")
result = unify(x,y)
print(result)