#include <stdio.h>

struct student{
	int id;
	char name[50];
	char address[50];
	int marks;
};

int main(){
	struct student Tom = {1, "Tom", "Times Square", 93};
	struct student Craig = {2, "Craig", "Silicon Valley", 92};
        struct student Ella = {3, "Ella", "Manhattan", 91};
        struct student Katie = {4, "Katie", "Wall Street", 89};
        struct student Daisy = {5, "Daisy", "Central Park", 88};

	struct student students[7] = {
		{6, "Jessica", "The White House", 97},
		{7, "Bill", "Pentagon", 99},
		{8, "Cheten", "Beverly Hills", 100},
		{9, "Tim", "Santa Monica", 98},
		{10, "Joshua", "Fifth Avenue", 95},
		{11, "Gareth", "Brooklyn", 96},
                {12, "Chris", "Broadway", 94}
        };

	printf("----------- Student Details ----------\n");
	printf("Student_ID\tName\tAddress\tMarks\n");
	printf("----------------------------------------\n");
	printf("%d\t%s\t\t%s\t%d\n", Tom.id, Tom.name, Tom.address, Tom.marks);
	printf("%d\t%s\t\t%s\t%d\n", Craig.id, Craig.name, Craig.address, Craig.marks);
        printf("%d\t%s\t\t%s\t%d\n", Ella.id, Ella.name, Ella.address, Ella.marks);
        printf("%d\t%s\t\t%s\t%d\n", Katie.id, Katie.name, Katie.address, Katie.marks);
        printf("%d\t%s\t\t%s\t%d\n", Daisy.id, Daisy.name, Daisy.address, Daisy.marks);

	for (int i = 0; i < 7; i++){
	printf("%d\t%s\t\t%s\t%d\n",
	students[i].id,
	students[i].name,
	students[i].address,
	students[i].marks);
	}

	return 0;

}


