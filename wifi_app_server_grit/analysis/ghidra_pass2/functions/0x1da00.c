
cJSON_bool cJSON_InsertItemInArray(cJSON *array,int which,cJSON *newitem)

{
  cJSON *pcVar1;
  cJSON *extraout_r2;
  int extraout_r3;
  
  if (-1 < which) {
    array = (cJSON *)FUN_0001cca2();
    if (array == (cJSON *)0x0) {
      if ((extraout_r2 == (cJSON *)0x0) || (extraout_r3 == 0)) {
        return 0;
      }
      pcVar1 = *(cJSON **)(extraout_r3 + 8);
      if (*(cJSON **)(extraout_r3 + 8) == (cJSON *)0x0) {
        *(cJSON **)(extraout_r3 + 8) = extraout_r2;
      }
      else {
        while (pcVar1->next != (cJSON *)0x0) {
          pcVar1 = pcVar1->next;
        }
        pcVar1->next = extraout_r2;
        extraout_r2->prev = pcVar1;
      }
      return 1;
    }
    pcVar1 = array->prev;
    extraout_r2->next = array;
    extraout_r2->prev = pcVar1;
    pcVar1 = *(cJSON **)(extraout_r3 + 8);
    array->prev = extraout_r2;
    if (array == pcVar1) {
      *(cJSON **)(extraout_r3 + 8) = extraout_r2;
      return (cJSON_bool)array;
    }
    extraout_r2->prev->next = extraout_r2;
  }
  return (cJSON_bool)array;
}

