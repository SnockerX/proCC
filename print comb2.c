#include <unistd.h>
#include <stdio.h>


void ft_print_comb2(void){
	char i,j,k,l;
	i ='0';
    while (i<='9')
    {
        j='0';
        while (j<='9')
        {
            k='0';
            while (k<='9')
            {
				l=j+1;
				while (l<='9')
				{
					write(1,&i,1);
                    write(1,&j,1);
                    write(1," ",1);
                    write(1,&k,1);
                    write(1,&l,1);
					 write(1,",",1);
              l++;
				}
				 k++;
            }
            j++;
        }
        i++;
    }
   
}
int main(){
	ft_print_comb2();
	 return 0;
}