#include <stdio.h>
#include <string.h>

char *nLineRemove(char *given_string) {
  size_t len = strlen(given_string);
  if (len > 0 && given_string[len - 1] == '\n') {
    given_string[len - 1] = '\0';
  }

  return given_string;
}

int main() {

  char veh_stk_num[10], veh_year[10], veh_make[25], veh_model[15], veh_vin[18],
      veh_plate[15], veh_miles[15], veh_color[10], veh_keycode[10],
      veh_lishi[10], veh_keyprogram[40], veh_sysprogram[10];

  printf("-----------------------------------\n");
  printf("\tDispatcher Program\n");
  printf("-----------------------------------\n");

  printf("Enter Vehicle Stock Number: ");
  fgets(veh_stk_num, sizeof(veh_stk_num), stdin);
  nLineRemove(veh_stk_num);

  printf("Enter Vehicle Year: ");
  fgets(veh_year, sizeof(veh_year), stdin);
  nLineRemove(veh_year);

  printf("Enter Vehicle Make: ");
  fgets(veh_make, sizeof(veh_make), stdin);
  nLineRemove(veh_make);

  printf("Enter Vehicle Model: ");
  fgets(veh_model, sizeof(veh_model), stdin);
  nLineRemove(veh_model);

  printf("Enter Vehicle VIN: ");
  fgets(veh_vin, sizeof(veh_vin), stdin);
  nLineRemove(veh_vin);

  printf("Enter Vehicle Plate: ");
  fgets(veh_plate, sizeof(veh_plate), stdin);
  nLineRemove(veh_plate);

  printf("Enter Vehicle Miles: ");
  fgets(veh_miles, sizeof(veh_miles), stdin);
  nLineRemove(veh_miles);

  printf("Enter Vehicle Color: ");
  fgets(veh_color, sizeof(veh_color), stdin);
  nLineRemove(veh_color);

  printf("Enter Vehicle Keycode: ");
  fgets(veh_keycode, sizeof(veh_keycode), stdin);
  nLineRemove(veh_keycode);

  printf("Enter Vehicle Lishi: ");
  fgets(veh_lishi, sizeof(veh_lishi), stdin);
  nLineRemove(veh_lishi);

  printf("Enter Vehicle Programmable Key: ");
  fgets(veh_keyprogram, sizeof(veh_keyprogram), stdin);
  nLineRemove(veh_keyprogram);

  printf("Enter type of programming method used: ");
  fgets(veh_sysprogram, sizeof(veh_sysprogram), stdin);
  nLineRemove(veh_sysprogram);

  printf("-----------------------------------\n");

  printf(" STK\t\t#%15s\n", veh_stk_num);
  printf(" Y/M/M\t\t#%15s %s %s\n", veh_year, veh_make, veh_model);
  printf(" VIN\t\t#%15s\n", veh_vin);
  printf(" PLATE\t\t#%15s\n", veh_plate);
  printf(" MILES\t\t#%15s\n", veh_miles);
  printf(" COLOR\t\t#%15s\n", veh_color);
  printf("\n");
  printf(" KEYCUT\t\t#%15s\n", veh_keycode);
  printf(" LISHI\t\t#%15s\n", veh_lishi);
  printf(" KEYPRO\t\t#%15s\n", veh_keyprogram);
  printf(" SYSPRO\t\t#%15s\n", veh_sysprogram);
}
