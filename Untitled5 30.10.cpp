#include <stdio.h> 
#include <math.h> 

int main() {
	int n, temp, so chu so = 0, tong = 0, du; 
	
	printf("nhap so nguyen n: "); 
	scanf("%d", &n); 
	
	temp = n; 
	// diem so chu so 
	while (temp != 0) {
		so chu so ++
		temp /= 10;  
	}
	
	temp = n; 
	
	// tinh tong luy thua cac chu so 
	while (temp != 0) {
		du = temp % 10; 
		tong += pow(du, so chu so); 
		temp /= 10;  
	}
	// kiem tra ket qua 
	if (tong == n) 
	printf ("%d la so armstrong\n", n);
	else 
	printf ("%d khong phai so armstrong\n", n);
	
	return 0;  
}
