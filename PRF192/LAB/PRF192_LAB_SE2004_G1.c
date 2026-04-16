#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define MAX_PROJS 100



typedef struct{
    char id[10];
    char name[50];
    int birthYear;
    char language[100];
    double salary;
    
} Developer;

typedef struct {
    char projectID[20];
    char startDate[20];
    char deadline[20];
    char devID[20];
} Project;

int count = 0;
int projCount = 0;
Developer *dev = NULL;
Project *proj = NULL; 




void xoaBoNhoDem();
void chuanHoaChuoi(char *s);
int dateToAbsoluteDays(int year, int month, int day);

// -DEVELOPER-
void AddDeveloper(int *count);
void InputListDeveloper(int n, int *count);
void displayDeveloper(int count);

// -PROJECT-
void assignProjectsToDevelopers(int count);
int calculateTotalExperience(const char* devID);
void groupProjectsByDeveloper();

//DATA
void searchDeveloper();
void updateDeveloper();
void removeDeveloper();
void Sorting_By_Name(Developer dev[], int count);
void Sorting_By_Monthly_Salary(Developer dev[], int count);

//LOAD
void LoadDevelopers(Developer **list, int *count);
void LoadProjects(Project **list, int *count);
void SaveDevelopers(Developer list[], int count);
void SaveProjects(Project list[], int count);
void LoadAllData(Developer **dList, int *dCount, Project **pList, int *pCount);

//void SaveDevelopersToFile(Developer *list, int n);


//MENU
void showMenu();
void handleMenu(int choice);

int main() {
    int choice;
    do {
        showMenu();
        printf("Enter your choice (0-14): ");
        scanf("%d", &choice);
        if(choice < 0 || choice > 14) {
            printf("Invalid choice. Enter 0-14.\n");
            continue;
        }
        if(choice == 0) {
            printf("Exiting program...\n");
            break;
        }
        handleMenu(choice);
    } while(1);
    free(dev);
    free(proj);
    return 0;
}

void showMenu() {
    printf("\n========== DEVELOPER MANAGEMENT ==========\n");
    printf("0. Exit\n");
    printf("1. Add new developer\n");
    printf("2. Search developer\n");
    printf("3. Update developer\n");
    printf("4. Remove developer\n");
    printf("5. Assign projects\n");
    printf("6. Show experience by ID\n");
    printf("7. List projects by developer\n");
    printf("8. Sort developers by name\n");
    printf("9. Sort developers by salary\n");
    printf("10. Display all developers\n");
    printf("11. Load all data from file\n");
    printf("12. Save developers to file\n");
    printf("13. Save projects to file\n");
    printf("==========================================\n");
}

void handleMenu(int choice) {
    switch(choice) {
        case 1:
            printf("Add new developer selected: \n");
            AddDeveloper(&count);
            break;
        case 2:
            printf("Search developer selected: \n");
            searchDeveloper();
            break;
        case 3:
            printf("Update developer selected: \n");
            updateDeveloper();
            break;
        case 4:
            printf("Remove developer selected: \n");
            removeDeveloper();
            break;
        case 5:
            printf("Assign projects selected: \n");
            assignProjectsToDevelopers(count);
            break;
        case 6:
        	{
            printf("Show experience by ID selected:\n");
    		char devID[10];
    		printf("Enter developer ID: ");
    		scanf("%9s", devID);
   			int total = calculateTotalExperience(devID);
    		printf("Total experience: %d days\n", total);
            break;
        	}
        case 7:
            printf("List projects by developer selected: \n");
            groupProjectsByDeveloper();
            break;
        case 8:
            printf("Sort developers by name selected: \n");
            Sorting_By_Name(dev,count);
            break;
        case 9:
            printf("Sort developers by salary selected: \n");
            Sorting_By_Monthly_Salary(dev,count);
            break;
        case 10:
            printf("Display all developers: \n");
            displayDeveloper(count);
            break;
        case 11:
            printf("Load projects, developers from file: \n");
            LoadAllData(&dev, &count, &proj, &projCount);
            break;
        case 12:
            printf("Save developers to file: \n");
            SaveDevelopers(dev, count); 
            break;
            
        case 13:
        	printf("Save projects to file: \n");
            SaveProjects(proj, projCount);
            break;
        default:
            printf("Invalid option\n");
    }
}

void xoaBoNhoDem(){
    while(getchar()!='\n');
}
void chuanHoaChuoi(char *s){
    s[strcspn(s,"\n")] = 0;
}


 
void AddDeveloper(int *count) {
    // Cấp phát/mở rộng bộ nhớ cho mảng dev
    Developer *tempPtr = (Developer*)realloc(dev, (*count + 1) * sizeof(Developer));
    if (tempPtr == NULL) {
        printf("Loi cap phat bo nho!\n");
        return;
    }
    dev = tempPtr;

    // Lấy con trỏ đến phần tử mới nhất
    Developer *d = &dev[*count];

    printf("\nID: ");
    scanf("%9s", d->id);
    xoaBoNhoDem();

    printf("Name: ");
    fgets(d->name, sizeof(d->name), stdin);
    chuanHoaChuoi(d->name);

    printf("Birth Year: ");
    scanf("%d", &d->birthYear);
    xoaBoNhoDem();

    printf("Language: ");
    fgets(d->language, sizeof(d->language), stdin);
    chuanHoaChuoi(d->language);

    printf("Salary: ");
    scanf("%lf", &d->salary);
    xoaBoNhoDem();

    (*count)++;
    printf("[Success] Added developer successfully!\n");
}


void InputListDeveloper(int n, int *count){
    for(int i=0; i < n; i++){
        printf("\nDeveloper %d\n", i + 1);
        AddDeveloper(count); // Gọi hàm theo định dạng mới
    }
}


void displayDeveloper(int count){
    if(count == 0){
        printf("List is empty\n");
        return;
    }

    printf("\n%-5s %-10s %-20s %-12s %-15s %-10s\n",
           "No", "ID", "Name", "BirthYear", "Language", "Salary");

    printf("--------------------------------------------------------------------------\n");

    for(int i = 0; i < count; i++){
        printf("%-5d %-10s %-20s %-12d %-15s %-10.2lf\n",
               i + 1,
               dev[i].id,
               dev[i].name,
               dev[i].birthYear,
               dev[i].language,
               dev[i].salary);
    }
}




// search
void searchDeveloper(){

    char id[10];
    int found = 0;

    printf("Enter ID to search: ");
    scanf("%9s", id);

    for(int i = 0; i < count; i++){

        if(strcmp(dev[i].id, id) == 0){

            found = 1;

            printf("\nDeveloper Found\n\n");

            printf("%-5s %-10s %-20s %-12s %-15s %-10s\n",
                   "No", "ID", "Name", "BirthYear", "Language", "Salary");

            printf("--------------------------------------------------------------------------\n");

            printf("%-5d %-10s %-20s %-12d %-15s %-10.2lf\n",
                   i + 1,
                   dev[i].id,
                   dev[i].name,
                   dev[i].birthYear,
                   dev[i].language,
                   dev[i].salary);

            break;
        }
    }

    if(!found){
        printf("Developer not found\n");
    }
}




// update
void updateDeveloper(){


    char id[10];


    printf("Enter ID to update: ");
    scanf("%9s",id);
    xoaBoNhoDem();


    for(int i=0;i<count;i++){


        if(strcmp(dev[i].id,id)==0){


            printf("Enter new name: ");
            fgets(dev[i].name,sizeof(dev[i].name),stdin);
            chuanHoaChuoi(dev[i].name);


            printf("Enter new birth year: ");
            scanf("%d",&dev[i].birthYear);
            xoaBoNhoDem();


            printf("Enter new language: ");
            fgets(dev[i].language,sizeof(dev[i].language),stdin);
            chuanHoaChuoi(dev[i].language);


            printf("Enter new salary: ");
            scanf("%lf",&dev[i].salary);
            xoaBoNhoDem();


            printf("Update success\n");
            return;
        }
    }


    printf("Developer not found\n");
}




// remove
void removeDeveloper(){


    char id[10];


    printf("Enter ID to remove: ");
    scanf("%9s",id);


    for(int i=0;i<count;i++){


        if(strcmp(dev[i].id,id)==0){


            for(int j=i;j<count-1;j++){
                dev[j] = dev[j+1];
            }


            count--;


            printf("Remove success\n");


            return;
        }
    }


    printf("Developer not found\n");
}


// Function covert "YYYY-MM-DD" to day to calculate
int dateToAbsoluteDays(int year, int month, int day) {
    if (month < 3) {
        year--;
        month += 12;
    }
    return 365 * year + year / 4 - year / 100 + year / 400 + (153 * month - 457) / 5 + day - 306;
}


// Project assignment
void assignProjectsToDevelopers(int count) {
    if (count == 0) {
        printf("Error: No developers available. Please add a developer first.\n");
        return;
    }

    // Cấp phát bộ nhớ cho proj
    Project *tempPtr = (Project*)realloc(proj, (projCount + 1) * sizeof(Project));
    if (tempPtr == NULL) {
        printf("Loi cap phat bo nho cho Project!\n");
        return;
    }
    proj = tempPtr;

    Project p;
    char dID[10];
    int foundDev = 0;

    printf("\n--- PROJECT ASSIGNMENT ---\n");
    do {
        printf("Enter ID of the responsible developer: ");
        scanf("%9s", dID);
        xoaBoNhoDem();
        for (int i = 0; i < count; i++) {
            if (strcmp(dev[i].id, dID) == 0) {
                foundDev = 1;
                strcpy(p.devID, dID);
                break;
            }
        }
        if (!foundDev) printf("[Error] Developer ID '%s' not found!\n", dID);
    } while (!foundDev);

    printf("Enter Project ID: ");
    scanf("%19s", p.projectID);
    xoaBoNhoDem();

    printf("Enter start date (YYYY-MM-DD): ");
    fgets(p.startDate, sizeof(p.startDate), stdin);
    chuanHoaChuoi(p.startDate);

    printf("Enter deadline (YYYY-MM-DD): ");
    fgets(p.deadline, sizeof(p.deadline), stdin);
    chuanHoaChuoi(p.deadline);

    proj[projCount] = p;
    projCount++;
    printf("[Success] Project assigned!\n");
}


// Calculate total experience
int calculateTotalExperience(const char* devID) {
    int totalDays = 0;
   
    for (int i = 0; i < projCount; i++) {
        if (strcmp(proj[i].devID, devID) == 0) {
            int y1 = 0, m1 = 0, d1 = 0;
            int y2 = 0, m2 = 0, d2 = 0;
            if (sscanf(proj[i].startDate, "%d-%d-%d", &y1, &m1, &d1) == 3) {  
                if (sscanf(proj[i].deadline, "%d-%d-%d", &y2, &m2, &d2) == 3) { 
                   int startDays = dateToAbsoluteDays(y1, m1, d1); 
                   int endDays = dateToAbsoluteDays(y2, m2, d2); 
                   totalDays += (endDays - startDays); 
                 } 
             } 
         }
    }
    return totalDays;
}



// List
void groupProjectsByDeveloper() {
    if (count == 0) { 
         printf("No developers in the system.\n"); 
         return; 
    } 


    printf("\n=== LIST OF PROJECTS OF THE DEVELOPERS ===\n");
   
    for (int i = 0; i < count; i++) {
        printf("\nDeveloper: %s (ID: %s)\n", dev[i].name, dev[i].id);
       
        int hasProject = 0;
       
        // Loc cac du an cua Developer nay
        for (int j = 0; j < projCount; j++) {
            if (strcmp(proj[j].devID, dev[i].id) == 0) {
                printf("  - Project ID: %s | Start: %s | End: %s\n",
                       proj[j].projectID, proj[j].startDate, proj[j].deadline);
                hasProject = 1;
            }
        }
       
        if (!hasProject) {
            printf("  -> No project has been assigned yet.\n");
        }else {
       
        // Goi ham 2 de lay tong so ngay
            int totalExp = calculateTotalExperience(dev[i].id);
            printf("  => Total experience: %d day\n", totalExp);
           }
        }

}
void Sorting_By_Name(Developer dev[], int count){
    for(int i = 0; i < count - 1; i++) {
        for(int j =0; j < count-1-i; j++) {
            if(strcmp(dev[j].name, dev[j+1].name) > 0) {
                Developer temp = dev[j];
                dev[j] = dev[j+1];
                dev[j+1] = temp;
            }
        }
    }
}


void Sorting_By_Monthly_Salary(Developer dev[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (dev[j].salary < dev[j + 1].salary) {
                Developer temp = dev[j];
                dev[j] = dev[j + 1];
                dev[j + 1] = temp;
            }
        }
    }
}

void LoadDevelopers(Developer **list, int *c) {
    FILE *f = fopen("developers.txt", "r");
    if (!f) {
        printf("[Error] Could not open developers.txt\n");
        return;
    }

    // Free old memory before loading
    free(*list);
    *list = NULL;
    *c = 0;
    
    Developer temp;
    // Format: ID|Name|Year|Language|Salary
    while (fscanf(f, " %[^|]|%[^|]|%d|%[^|]|%lf\n",
                  temp.id, temp.name, &temp.birthYear, 
                  temp.language, &temp.salary) == 5) {
        
        Developer *ptr = (Developer*)realloc(*list, (*c + 1) * sizeof(Developer));
        if (ptr) {
            *list = ptr;
            (*list)[*c] = temp;
            (*c)++;
        }
    }
    fclose(f);
}

void LoadProjects(Project **list, int *c) {
    FILE *f = fopen("projects.txt", "r");
    if (!f) {
        printf("[Error] Could not open projects.txt\n");
        return;
    }

    free(*list);
    *list = NULL;
    *c = 0;

    Project temp;
    // Format: ProjectID|Start|End|DevID
    while (fscanf(f, " %[^|]|%[^|]|%[^|]|%s\n",
                  temp.projectID, temp.startDate, 
                  temp.deadline, temp.devID) == 4) {
        
        Project *ptr = (Project*)realloc(*list, (*c + 1) * sizeof(Project));
        if (ptr) {
            *list = ptr;
            (*list)[*c] = temp;
            (*c)++;
        }
    }
    fclose(f);
}

void LoadAllData(Developer **dList, int *dCount, Project **pList, int *pCount) {
    printf("\n--- LOADING DATA FROM FILE ---\n");
    
    LoadDevelopers(dList, dCount);
    LoadProjects(pList, pCount);

    printf("[System] Success: Loaded %d Developers and %d Projects.\n", *dCount, *pCount);
}

void SaveDevelopers(Developer *list, int c) {
    if (c == 0 || list == NULL) {
        printf("[Notification] Developer list is empty, nothing to save.\n");
        return;
    }

    FILE *f = fopen("developers.txt", "w"); // "w" to overwrite
    if (!f) {
        printf("[Error] Could not open developers.txt for writing!\n");
        return;
    }

    for (int i = 0; i < c; i++) {
        // Use the same format as Load function for consistency
        fprintf(f, "%s|%s|%d|%s|%.2lf\n",
                list[i].id, 
                list[i].name, 
                list[i].birthYear,
                list[i].language, 
                list[i].salary);
    }

    fclose(f);
    printf("[Success] Saved %d Developers to developers.txt.\n", c);
}

void SaveProjects(Project *list, int c) {
    if (c == 0 || list == NULL) {
        printf("[Notification] Project list is empty, nothing to save.\n");
        return;
    }

    FILE *f = fopen("projects.txt", "w");
    if (!f) {
        printf("[Error] Could not open projects.txt for writing!\n");
        return;
    }

    for (int i = 0; i < c; i++) {
        fprintf(f, "%s|%s|%s|%s\n",
                list[i].projectID, 
                list[i].startDate,
                list[i].deadline, 
                list[i].devID);
    }

    fclose(f);
    printf("[Success] Saved %d Projects to projects.txt.\n", c);
}