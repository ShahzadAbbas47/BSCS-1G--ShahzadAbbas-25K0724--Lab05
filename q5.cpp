#include <stdio.h>

int main(){
	int hasPrerequisite, isCourseFull;
	
	printf("Has required prerequisite?(1=yes, 0=no)");
	scanf("%d", &hasPrerequisite);
	
	printf("Is the course full?");
	scanf("%d, &isCourseFull");
	
	if(hasPrerequisite == 1 ){
		if(isCourseFull == 0){
			printf("Enrolled successfully\n");
		} else if(isCourseFull == 1){
			printf("Cannot enroll: course is full\n");
		}
		
	}else{
		if(isCourseFull == 1){
			printf("Cannot enroll: prerequisite missing and course is full\n");
		}else{
			printf("Cannot enroll: prerequisite missing\n");
		} 
	}
	
	return 0; 
}
