
#include <stdio.h>

int main() {
	int n;
	printf("Enter n ");
	scanf("%d", &n);
	int  m ;
	printf("enter m");
	scanf("%d",&m);
	while (m <= n) {
		int i = 1, count = 0;

		while (i <=  m) {
			if ( m % i == 0) {
				count++;
			}
			i++;
		}

		if (count == 2) {
			printf("%d ", m);
		}

		m++;
	}


	return 0;
}
