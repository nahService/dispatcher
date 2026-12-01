#include <ctype.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

// removes \n from fgets replaces with \0
char *nLineRemove(char *given_string) {
  size_t len = strlen(given_string);
  if (len > 0 && given_string[len - 1] == '\n') {
    given_string[len - 1] = '\0';
  }

  return given_string;
}

// validates VIN number based on SIZE and CHARS
int isVinValid(char *vin_digits) {
  if (strlen(vin_digits) != 17) {
    return 0;
  }

  for (int i = 0; i < 17; i++) {
    char c = toupper(vin_digits[i]);

    if (c >= '0' && c <= '9') {
      continue;
    } else if ((c >= 'A' && c <= 'Z') && (c != 'I' && c != 'O' && c != 'Q')) {
      continue;
    } else {
      return 0;
    }
  }
  return 1;
}

// validates VIN number based on NASTIF digit check
int isVinWeightValid(char str[18]) {
  int sum = 0;
  int positionWeight[17] = {8, 7, 6, 5, 4, 3, 2, 10, 0, 9, 8, 7, 6, 5, 4, 3, 2};

  static const signed char characterWeight[UCHAR_MAX + 1] = {
      ['A'] = 1, ['J'] = 1, ['1'] = 1, ['B'] = 2, ['K'] = 2, ['S'] = 2,
      ['2'] = 2, ['C'] = 3, ['L'] = 3, ['T'] = 3, ['3'] = 3, ['D'] = 4,
      ['M'] = 4, ['U'] = 4, ['4'] = 4, ['E'] = 5, ['N'] = 5, ['V'] = 5,
      ['5'] = 5, ['F'] = 6, ['W'] = 6, ['6'] = 6, ['G'] = 7, ['P'] = 7,
      ['X'] = 7, ['7'] = 7, ['H'] = 8, ['Y'] = 8, ['8'] = 8, ['R'] = 9,
      ['Z'] = 9, ['9'] = 9, ['O'] = 0};

  for (int i = 0; i < 17; i++) {
    unsigned char c = (unsigned char)str[i];

    if (characterWeight[c] == 0 && c != '0') {
      return -1;
    }

    int value = characterWeight[c];

    sum += value * positionWeight[i];
  }

  return sum % 11;
}

// validates plate based on SIZE only
int isPlateValid(char *plate_digits) {
  if (strlen(plate_digits) == 5 && strlen(plate_digits) <= 8) {
    return 1;
  }
  return 0;
}

// parses year from VIN number
int isVinYear(char year30, char year) {
  static char lookup[] = "ABCDEFGHJKLMNPRSTVWXY123456789";
  char cycle30 = 0;

  if (year30 >= '0' && year30 <= '9') {
    cycle30 = '0';
  } else if (year30 >= 'A' && year30 <= 'Z') {
    cycle30 = '1';
  } else {
    return 0;
  }

  char *ptr = strchr(lookup, year);
  if (ptr == NULL) {
    return 0;
  }

  int index = (int)(ptr - lookup);

  int cycle = (cycle30 - '0');
  if (cycle < 0 || cycle > 9) {
    return 0;
  }

  int year_base = (cycle * 30) + index + 1980;
  return year_base;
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

  printf("Enter Vehicle VIN: ");
  fgets(veh_vin, sizeof(veh_vin), stdin);
  nLineRemove(veh_vin);

  int valid_veh_year = isVinYear(veh_vin[6], veh_vin[9]);

  // ### Try to parse below info from vin number ####

  // printf("Enter Vehicle Make: ");
  // fgets(veh_make, sizeof(veh_make), stdin);
  // nLineRemove(veh_make);

  // printf("Enter Vehicle Model: ");
  // fgets(veh_model, sizeof(veh_model), stdin);
  // nLineRemove(veh_model);

  // printf("Enter Vehicle Color: ");
  // fgets(veh_color, sizeof(veh_color), stdin);
  // nLineRemove(veh_color);

  // #######################################################

  printf("Enter Vehicle Plate: ");
  fgets(veh_plate, sizeof(veh_plate), stdin);
  nLineRemove(veh_plate);

  printf("Enter Vehicle Miles: ");
  fgets(veh_miles, sizeof(veh_miles), stdin);
  nLineRemove(veh_miles);

  printf("-----------------------------------\n");

  char valid_veh_state[2];
  char valid_veh_plate[10];

  strncpy(valid_veh_state, veh_plate, 2);
  strncpy(valid_veh_plate, veh_plate + 3, 10);
  valid_veh_state[2] = '\0';
  valid_veh_plate[10] = '\0';

  printf("%d\n", isVinValid(veh_vin));
  printf("%d\n", isPlateValid(veh_plate));
  printf("%d\n", isVinWeightValid(veh_vin));
  printf("%s\n", valid_veh_state);
  printf("%s\n", valid_veh_plate);

  printf("-----------------------------------\n");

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

  printf(" STK\t\t#\t%s\n", veh_stk_num);
  printf(" Y/M/M\t\t#\t%d %s %s\n", valid_veh_year, veh_make, veh_model);
  printf(" VIN\t\t#\t%s\n", veh_vin);
  printf(" PLATE\t\t#\t%s\n", veh_plate);
  printf(" MILES\t\t#\t%s\n", veh_miles);
  printf(" COLOR\t\t#\t%s\n", veh_color);
  printf("\n");
  printf(" KEYCUT\t\t#\t%s\n", veh_keycode);
  printf(" LISHI\t\t#\t%s\n", veh_lishi);
  printf(" KEYPRO\t\t#\t%s\n", veh_keyprogram);
  printf(" SYSPRO\t\t#\t%s\n", veh_sysprogram);

  printf("-----------------------------------\n");
}
