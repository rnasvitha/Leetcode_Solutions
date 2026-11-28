// Find the largest and second largest digit first.
// Then multiply the two digits to get the maximum product.
int maxProduct(int n) {
    int max1 = 0, max2 = 0;
    while(n>0){
        int m = n%10;
        if(max1<=m){
            max2 = max1;
            max1 = m;
        }else if(max2 < m){
            max2 = m;
        }
        n/=10;
    }

    return max1*max2;
}
