#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char a[n + 1];
    scanf("%s", a);

    int index = 0;
    while (index < n) {
        if (a[index] == '#') {
            int dem = 0;
            
            for (int j = index; j < n; j++) {
                if (a[j] == '#') {
                    dem++;
                } else {
                    break;
                }
            }
            index=index+dem;
        }
        else
        {
        	if(a[index+1]=='#')
			{
				printf("%c\n",a[index]);
				
			}
			else
			{
				printf("%c",a[index]);
			}
			index++;
		}
        
		 

           

        
    }

    return 0;
}
