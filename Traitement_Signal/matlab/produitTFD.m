N = 4;
porte(1:N) = 1;

M = 2*N;
X = fft(porte,M);

Xcarre = X.*X;
frequences = (0:M-1)/M;

figure(1);

hold on; 
stem(frequences,abs(Xcarre));
stem(frequences,abs(X));
hold off;

reconstr = ifft(Xcarre,M);

figure(2);
hold on; 
plot(reconstr);
plot(ifft(X,M));
hold off;