#include <stdio.h>

int main() {
    char filename[256];
    char buffer[1024];
    int i;
    int ch;
    FILE *fp;

    // 获取文件名
    printf("Enter the filename to write to: ");
    if (fgets(filename, sizeof(filename), stdin) == NULL) {
        printf("Error reading filename.\n");
        return 1;
    }
    
    // 移除换行符，因为用户写完文件之后要敲回车，所以文件名变成"filename.txt\n\0"
    for (i = 0; filename[i] != '\0'; i++) {
        if (filename[i] == '\n') {
            filename[i] = '\0';
            break;
        }
    }
    
    // 检查文件名是否为空
    if (filename[0] == '\0') {
        printf("No filename entered.\n");
        return 1;
    }

    // 打开文件
    fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening file '%s'.\n", filename);
        return 1;
    }

    printf("Enter text (Ctrl+D to end):\n");

    while (1) {
        i = 0;
        
        while (1) {
            ch = getchar();
            
            // 使用 EOF 代替 Ctrl+A（更可靠）
            if (ch == EOF) {
                printf("\nEOF detected. File saved.\n");
                fclose(fp);
                return 0;
            }
            
            if (ch == '\n') {
                break;
            }
            
            // 防止缓冲区溢出
            if (i < 1023) {
                buffer[i++] = (char)ch;
            }
        }
        
        buffer[i] = '\0';
        fprintf(fp, "%s\n", buffer);
    }
    
    // 理论上不会执行到这里
    // fclose(fp);
    // return 0;
}