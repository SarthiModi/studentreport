void search(int rollno, int ns, int n, FILE *p) {
    int i, j, rno, flag = 0;
    float mkstotal, per, mks;
    char sname[30], grade;

    while((fscanf(p, " %[^\n]", sname)!=EOF) ){
        fscanf(p, "%d", &rno);      

        for (j = 0; j < n; j++) {
            fscanf(p, "%f", &mks);  
        }

        fscanf(p, "%f%f %c", &mkstotal, &per, &grade); 

        if (rno == rollno) {
            flag = 1;
            printf("Name: %s\nRoll no.: %d\n", sname, rno);
            printf("Total Marks: %.2f\nPercentage: %.2f\nGrade: %c\n", mkstotal, per, grade);
            return;
        }
    }

    if (!flag) {
        printf("\t\t\t\tRECORD NOT MATCHED\n");
    }
}