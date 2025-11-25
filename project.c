#include <stdio.h>
#include <string.h> 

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
void editAccountInfo(struct Account acounts[],int n);

int main (){
    struct Account accounts[1000];
    struct Transaction transactions[1000];
    int choice;
    int status=0; 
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
        printf("->> Moi ban nhap chuc nang : ");
        scanf("%d",&choice);
        fflush(stdin); 

        switch (choice) {
            case 1: {
                createNewAccount(accounts,&n);
                break;
            }
            case 2: {
                editAccountInfo( acounts, n)
                break;
            }
            case 3: {

                break;
            }
            case 4: {

                break;
            }
            case 5: {

                break;
            }
            case 6: {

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

void createNewAccount(struct Account accounts[],int *n) {
    if (*n>1000) {
            printf ("Danh sach day,khong the them!");
            return;
    }
    printf("--Nhap thong tin tai khoan thu %d--\n",*n+1);

    printf ("Nhap ma tai khoan: ");
    fgets(accounts[*n].accountId,20,stdin);
    accounts[*n].accountId[strcspn(accounts[*n].accountId," \n")] = '\0';
    
    printf ("Nhap ten tai khoan: ");
    fgets(accounts[*n].fullName,50,stdin);
    accounts[*n].fullName[strcspn(accounts[*n].fullName," \n")] = '\0';

    printf ("Nhap so dien thoai: ");
    fgets(accounts[*n].phone,15,stdin);
    accounts[*n].phone[strcspn(accounts[*n].phone," \n")]='\0';
    
	(*n)++;
	printf ("Them thanh cong!!!"); 

}

void editAccountInfo(struct Account acounts[],int n) {
	if (n==0){
		printf ("Danh sach rong!!!");
		return;
	}
    char findId[20];
    printf ("Nhap ID can chinh sua: " )
    fgets(finfId,20,stdin);
    findId[strcspn(findId,"\n")]='\0';
    
    int pos=-1;
    for (int i=0;i<n;i++){
    	if (strcmp(accounts[i].accountId,findId)){
    		pos=i;
		}
	}
	if (pos==-1){
		printf ("Khong tim thay tai khoan!!!");
		return;
	}
	
	printf ("---Chinh sua thong tin tai khoan---");
	
	printf ("Nhap ten moi: ");
	fgets(accounts[pos].fullName,50,stdin);
    accounts[pos].fullName[strcspn(accounts[pos].fullName," \n")] = '\0';
	
	printf ("Nhap so dien thoai moi: ");
    fgets(accounts[pos].phone,15,stdin);
    accounts[pos].phone[strcspn(accounts[pos].phone," \n")]='\0';
    
    printf ("Chinh sua thong tin thanh cong!!!");
    
}




