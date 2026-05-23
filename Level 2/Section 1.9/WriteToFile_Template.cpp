#include <stdio.h>

int main() {
    FILE *fp;
    
    // 打开文件（"w" = 写入模式，文件不存在则创建，存在则清空）
    fp = fopen("output.txt", "w");
    if (fp == NULL) {
        printf("无法打开文件！\n");
        return 1;
    }
    
    // 写入内容
    fprintf(fp, "Hello, World!\n");
    fprintf(fp, "这是第二行。\n");
    
    // 关闭文件
    fclose(fp);
    
    printf("写入成功！\n");
    return 0;
}