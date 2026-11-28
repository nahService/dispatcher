#include <stdio.h>

int main() {

  char veh_stk_num[] = "AAAAA";
  char veh_year[] = "2000";
  char veh_make[] = "FORD";
  char veh_model[] = "F150";
  char veh_vin[] = "ABCDEFGH123456789";
  char veh_plate[] = "LA 100000";
  char veh_miles[] = "75000";
  char veh_color[] = "WHITE";
  char veh_keycode[] = "A1400";
  char veh_lishi[] = "HU101";
  char veh_keyprogram[] = "100000 - FRD100";
  char veh_sysprogram[] = "NEW";

  printf("-----------------------------------\n");
  printf("\tDispatcher Program\n");
  printf("-----------------------------------\n");

  printf("\n  STK    #\t%s\n", veh_stk_num);
  printf("  Y/M/M  #\t%s %s %s\n", veh_year, veh_make, veh_model);
  printf("  VIN    #\t%s\n", veh_vin);
  printf("  PLATE  #\t%s\n", veh_plate);
  printf("  MILES  #\t%s\n", veh_miles);
  printf("  COLOR  #\t%s\n", veh_color);

  printf("\n  KEYCUT #\t%s\n", veh_keycode);
  printf("  LISHI  #\t%s\n", veh_lishi);
  printf("  KEYPRO #\t%s\n", veh_keyprogram);
  printf("  SYSPRO #\t%s\n", veh_sysprogram);
}
