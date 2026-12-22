bool isPalindrome(int x) {
    long long y;
    long long x_cmp;

    if (x < 0)
        return (false);
    x_cmp = x;
    y = 0;
    while (x_cmp > 9)
    {
        y = y * 10 + (x_cmp % 10);
        x_cmp /= 10;
    }

    y = y * 10 + (x_cmp % 10);
    if (y == x)
        return (true);
    return (false);
}