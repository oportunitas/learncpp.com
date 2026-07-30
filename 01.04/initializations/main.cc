int main() {
    // an integer can only hold non-fractional values. initializing an int with fractionsl value 4.5 requires the compiler to convert 4.5 to a value an int can hold. such a conversion is a narrowing conversion, since the fractionsl part of the value will be lost.

    // this will result in compile eror, since list-initialization does not allow for narrowing conversion
    int w1 { 4.5 };

    // compiles, but w2 is copy-initialized to value 4
    int w2 = 4.5;

    // compiles, but w3 is directt-initialized to value 4
    int w3 (4.5);

    return 0;
}