//Factorial of a number 
long fact(int n) {
  // Write your code here
    long long fact=1;
    for(int i=1;i<=n;i++){
        fact = fact*i;
    }
    return fact;
}
