N=1024;
M=50;

t=(0:M-1)/M;

X = sin(t);
x = ifft(X);
figure(1);
stem(f,X);
figure(2);
plot(t, x);