// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

int firstBadVersion(int n) {
    int left = 1, right = n,mid = 1;

    while(left<=right){
        mid = left + (right-left)/2;
        int a = isBadVersion(mid);

        if(a==true && isBadVersion(mid-1)==false) return mid;
        else if(a==false) left = mid+1;
        else right = mid-1;
    }
    return mid;
}
