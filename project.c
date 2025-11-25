#include <stdio.h>
#include <string.h> 
#include <stdlib.h>
struct Account {
    char accountId[20];
    char fullName[50];
    char phone[15];
    double balance;
    int status;
};
struct Transaction{
    char transId[20];
    char senderId[20];
    char receiverId[20];
    double amount;
    char type[10];
    char date[20];

};
void createNewAccount(struct Account accounts[],int *n);
void editAccountInfo(struct Account accounts[],int n);
void lockAccount(struct Account accounts[],int n); 
void searchAccount(struct Account accounts[],int n);
void showAccount(struct Account accounts[],int n);
void sortAccount(struct Account accounts[],int n); 
int main (){
    struct Account accounts[1000];
    struct Transaction transactions[1000];
    char input[20];
    int choice;
    int n=0;
    do {
        printf("\n+---Chuong trinh quan ly tai khoan ngan hang--+\n");
        printf("| %-43s |\n","------------------MENU---------------------");
        printf("| %-43s |\n", "1. Them tai khoan moi");
        printf("| %-43s |\n", "2. Cap nhat thong tin tai khoan");
        printf("| %-43s |\n", "3. Quan ly trang thai tai khoan");
        printf("| %-43s |\n", "4. Tra cuu tai khoan");
        printf("| %-43s |\n", "5. Danh sach tai khoan");
        printf("| %-43s |\n", "6. Sap xep danh sach tai khoan");
        printf("| %-43s |\n", "7. Giao dich chuyen khoan");
        printf("| %-43s |\n", "8. Lich su giao dich");
        printf("| %-43s |\n", "9. Thoat");
        printf("+---------------------------------------------+\n");
        printf("--------------------###------------------------\n");
        fflush(stdin); 
        printf("->> Moi ban nhap chuc nang : ");
        fgets(input,20,stdin);
        input[strcspn(input,"\n")]='\0';
        if (strlen(input)==0){
        	printf ("\nKhong duoc nhap rong!!!\nVui long nhap lai : ");
        	continue;
		}
		choice=atoi(input); // chuyen doi chuoi sang so
        switch (choice) {
            case 1: {
                createNewAccount(accounts,&n);
                break;
            }
            case 2: {
                editAccountInfo(accounts, n);
                break;
            }
            case 3: {
                lockAccount( accounts,n); 
                break;
            }
            case 4: {
                searchAccount(accounts,n);
                break;
            }
            case 5: {
                showAccount( accounts, n);
                break;
            }
            case 6: {
                sortAccount(accounts, n);
                break;
            }
            case 7: {

                break;
            }
            case 8: {

                break;
            }
            case 9: {
                printf("Thaot chuong trinh!!!");
                break;
            }
            default:
                printf("Lua chon khong hop le!");
        }
    } while (choice!=9);
}
int checkId(struct Account accounts[],int n, char findId[]){
	for (int i=0;i<n;i++){
		if (strcmp(accounts[i].accountId,findId)==0){
			return 1; 
		} 
	} 
	return 0; 
} 

int checkPhone(struct Account accounts[],int n,char findPhone[]){
		for (int i=0;i<n;i++){	
		   if(strcmp(accounts[i].phone,findPhone) == 0){
		   return 1;
		}
        }
        return 0;
}

void createNewAccount(struct Account accounts[],int *n) {
    if (*n>1000) {
            printf ("Danh sach day,khong the them!");
            return;
}
    printf("--Nhap thong tin tai khoan thu %d--\n",*n+1);
    while(1){
    	
    printf ("Nhap ma tai khoan: ");
    fgets(accounts[*n].accountId,20,stdin);
    accounts[*n].accountId[strcspn(accounts[*n].accountId," \n")] = '\0';
    
    if (strlen(accounts[*n].accountId)==0){
    	printf ("Ma tai khoan khong duoc de rong!!!\n");
    	continue;
	}
	if (checkId(accounts,*n,accounts[*n].accountId)==1){
		printf ("ID da ton tai!\nVui long nhap ID khac.\n");
		continue; 
	} 	
	break; 
 }  
    while(1){
	
    printf ("Nhap ten tai khoan: ");
    fgets(accounts[*n].fullName,50,stdin);
    accounts[*n].fullName[strcspn(accounts[*n].fullName," \n")] = '\0';
    
    if (strlen(accounts[*n].fullName)==0){
    	printf ("Ten tai khoan khong duoc de rong!!!\n");
    	continue;
	}
	break; 
}
    while(1){
    	
    printf ("Nhap so dien thoai: ");
    fgets(accounts[*n].phone,15,stdin);
    accounts[*n].phone[strcspn(accounts[*n].phone," \n")]='\0';
    
    if (strlen(accounts[*n].phone)==0){
    	printf ("So dien thoai khong duoc de rong!!!\n");
    	continue;
	}
	if (strlen(accounts[*n].phone)<10){
		printf ("So dien thoai phai du 10 so!!!\n");
		continue; 
	}
    if(checkPhone(accounts,*n,accounts[*n].phone)==1){
    	printf ("So dien thoai da ton tai!\nVui long nhap so dien thoai khac!\n");
    	continue;
	}
	break; 
}
    accounts[*n].status=1; 
    accounts[*n].balance=0;
	(*n)++;
	printf ("Them thanh cong tai khoan!!!\n"); 
}

void editAccountInfo(struct Account accounts[],int n) {
	if (n==0){
		printf ("Danh sach rong!!!");
		return;
	}
    char findId[20];
    printf ("Nhap ID tai khoan can chinh sua: " );
    fgets(findId,20,stdin);
    findId[strcspn(findId,"\n")]='\0';
    
    int pos=-1;
    for (int i=0;i<n;i++){
    	if (strcmp(accounts[i].accountId,findId)==0){
    		pos=i;
    		break;
		}
	}
	if (pos==-1){
		printf ("Khong tim thay tai khoan!!!\n");
		return;
	}
	
	printf ("---Chinh sua thong tin tai khoan---\n");
	  
	int count1=0,count2=0;
	while(1){
	
    printf ("Nhap ten tai khoan moi: ");
    fgets(accounts[pos].fullName,50,stdin);
    accounts[pos].fullName[strcspn(accounts[pos].fullName," \n")] = '\0';
    
    if (strlen(accounts[pos].fullName)==0){
    	count1=1;
	}
	break; 
}
	
    while(1){
    char newPhone[15];	
    printf ("Nhap so dien thoai moi: ");
    fgets(newPhone,15,stdin);
    newPhone[strcspn(newPhone," \n")]='\0';
    
    if (strlen(newPhone)==0){
    	count2=1;
    	break;
	}
	
	if (strlen(newPhone)!=10){
		printf ("So dien thoai phai du 10 so!!!\n");
		continue; 
	} 
	int flag=0; 
	for (int i=0;i<n;i++){
		if(strcmp(accounts[i].phone,newPhone) == 0){
			printf ("So dien thoai da ton tai!\nVui long nhap lai\n");
			flag=1; 
            break;
		}
		if (strlen(newPhone)!=10){
		printf ("So dien thoai phai du 10 so!!!\n");
		continue; 
	    } 
    }
    
    if (flag==1){
    	continue; 
	    }
		
	strcpy(accounts[pos].phone,newPhone);	 
	break; 
}
    
   if(count1==1||count2==1){
   	    printf ("Tai khoan duoc giu nguyen!!!");
   	    return;
   }
    
    printf ("Chinh sua thong tin thanh cong!!!");
    
}

void lockAccount(struct Account accounts[],int n){
	if (n==0){
		printf ("Danh sach rong!!!");
		return;
	}
 
    char findId[20];
    printf ("Nhap ID tai khoan can khoa: " );
    fgets(findId,20,stdin);
    findId[strcspn(findId,"\n")]='\0';
    
    int pos=-1;
    for (int i=0;i<n;i++){
    	if (strcmp(accounts[i].accountId,findId)==0){
    		pos=i;
    		break;
		}
	}
	if (pos==-1){
		printf ("Khong tim thay tai khoan!!!\n");
		return;
	}
		
	printf("---Thong tin tai khoan can khoa---\n")  ;
	printf ("%-15s| %-25s | %-12s| %-15s | %-10s |\n","ID","NAME","SDT","BALANCE","STATUS");
    printf ("%-15s| %-25s | %-12s| %-15lu | %-10d |\n",
	accounts[pos].accountId,accounts[pos].fullName,accounts[pos].phone,accounts[pos].balance,accounts[pos].status);
	
	char ch; 
	printf ("Xac nhan khoa tai khoan(Y/N): "); 
    scanf ("%c",&ch);
	getchar(); 
	
	if (ch=='y'||ch=='Y'){
	    accounts[pos].status= 0;
        printf ("Khoa tai khoan thanh cong!!!\n"); 
	} else{
		printf ("Huy thao tac khoa tai khoan!!!\n"); 
	}	
}

void searchAccount(struct Account accounts[],int n){ 
		if (n==0){
		printf ("Danh sach rong!!!");
		return;
	}
 
    char keyWord[20];
    printf ("Nhap ten tai khoan can tim kiem: " );
    fgets(keyWord,20,stdin);
    keyWord[strcspn(keyWord,"\n")]='\0';
    
    int pos=-1;
    
    for (int i=0;i<n;i++){
    	if (strstr(accounts[i].fullName,keyWord)!=NULL){
		
		    printf ("%-15s| %-25s | %-12s|\n",accounts[i].accountId,accounts[i].fullName,accounts[i].phone);
    		pos=1;
		}
	}
	
	if (pos==-1){
		printf ("Khong tim thay tai khoan!!!\n");
		return;
	}		
}

void showAccount(struct Account accounts[],int n){
	if (n==0){
		printf ("Danh sach rong!!!!") ;
		return; 
	} 
	int page_number=0;
	int page_size=10;
	char ch; 
	int kq= n / page_size;
	int total_page;
	if(n%page_size==0){
		total_page = kq; 
	} else{
		total_page= kq+1; 
	} 
	
	do{
		printf ("Chon so trang can hien thi 1-->%d : ",total_page);
		scanf ("%d",&page_number);
		if (page_number>total_page){
			printf ("Khong ton tai trang %d",page_number);
			break; 
		} 
		
		int start=(page_number-1)*page_size;
		int end =start+page_size;
		
		printf ("Trang so %d/%d\n",page_number,total_page);
		
	    printf("---Thong tin tai khoan---\n")  ;
	    printf("+--------------+---------------------------+-------------+-----------------+------------+\n"); 
	    printf ("%-15s| %-25s | %-12s| %-15s | %-10s |\n","ID","NAME","SDT","BALANCE","STATUS");
	    printf("+--------------+---------------------------+-------------+-----------------+------------+\n"); 
        for (int i=start;i<end&&i<n;i++){
            printf ("%-15s| %-25s | %-12s| %-15lu | %-10d |\n"
			,accounts[i].accountId,accounts[i].fullName,accounts[i].phone,accounts[i].balance,accounts[i].status);
		}
	    printf("+--------------+---------------------------+-------------+-----------------+------------+\n"); 
        fflush(stdin); 
		printf ("Ban co muon tiep tuc xem khong (Y/N) ?");
		scanf ("%c",&ch); 
		getchar(); 
	    if (ch =='y'||ch == 'Y'){
	    	continue; 
		} else{
			printf ("Thoat chuc nang hien thi!!!"); 
			return ; 
		} 	 
	} while(1); 
	
} 

void sortAccount(struct Account accounts[],int n){
	if (n==0){
	  	printf ("Danh sach rong!!!!");
	  	return ;
	  }
	  char input[20]; 
	  int ch;
    do {
	  	printf ("1.Sap xep theo so du giam dan\n");
	  	printf ("2.Sap xep theo ten\n");
	  	fflush(stdin); 
	  	printf ("Nhap lua chon cua ban: ");	
		fgets(input,20,stdin);
        input[strcspn(input,"\n")]='\0';
        if (strlen(input)==0){
        	printf ("\nKhong duoc nhap rong!!!\nVui long nhap lai\n ");
        	continue;
		} 
		 ch = atoi(input); 
		 
	    if (ch == 1){
	    	for (int i=0;i<n;i++){
	    		for (int j=0;j<n;j++){
	    			if(accounts[j].balance<accounts[j+1].balance){
	    			struct Account temp=accounts[j];
					accounts[j]=accounts[j+1];
					accounts[j+1]=temp;	
					}
				}
			}
			showAccount(accounts,n);
		 } else if (ch==2){
			for (int i=0;i<n;i++){
				for (int j=0;i<n;j++){
					if(strcmp(accounts[j].fullName,accounts[j+1].fullName) > 0){
					struct Account temp=accounts[j];
					accounts[j]=accounts[j+1];
					accounts[j+1]=temp;	
					}
				}
			}
			showAccount(accounts,n);

		 } else {
			printf ("Lua chon khong hop le!\nVui long nhap lai\n");
		}

	  }while(1);
	   	
}

