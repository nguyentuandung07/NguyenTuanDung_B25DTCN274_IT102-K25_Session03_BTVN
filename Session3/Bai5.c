#include <stdio.h>

void printLine(int length) {
    int i;
    for(i = 0; i < length; i++) {
        printf("-");
    }
    printf("\n");
}

int main() {
    printf("\n");
    printf("                        DANH SACH SINH VIEN\n\n");
    
    printf("-------------------------------------------------------------------------\n");
    printf("| STT | Ho va ten      | Tuoi | So dien thoai  | email                  |\n");
    printf("-------------------------------------------------------------------------\n");
    
    printf("| 1   | Nguyen Van A   | 20   | 0904488481     | anv@rikkeiacademny.com |\n");
    printf("| 2   | Nguyen Van B   | 21   | 0904488482     | bnv@rikkeiacademny.com |\n");
    printf("| 3   | Nguyen Van C   | 18   | 0904488483     | cnv@rikkeiacademny.com |\n");
    printf("| 4   | Nguyen Van D   | 19   | 0904488484     | dnv@rikkeiacademny.com |\n");
    printf("| 5   | Nguyen Van E   | 22   | 0904488485     | env@rikkeiacademny.com |\n");
    printf("| 6   | Nguyen Van F   | 21   | 0904488486     | fnv@rikkeiacademny.com |\n");
    printf("| 7   | Nguyen Van G   | 23   | 0904488487     | gnv@rikkeiacademny.com |\n");
    printf("| 8   | Nguyen Van H   | 19   | 0904488488     | hnv@rikkeiacademny.com |\n");
    printf("| 9   | Nguyen Van I   | 18   | 0904488489     | inv@rikkeiacademny.com |\n");
    printf("| 10  | Nguyen Van K   | 21   | 0904488480     | knv@rikkeiacademny.com |\n");
    printf("-------------------------------------------------------------------------\n");
    
    return 0;
}