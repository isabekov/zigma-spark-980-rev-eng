
bool FUN_001a4684(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  
  if ((int)param_4 - (int)param_3 >> 2 < (int)param_2 - (int)param_1 >> 2) {
    param_2 = (uint *)((uint *)((int)param_1 + ((int)param_4 - (int)param_3)));
  }
  if (param_1 == param_2) {
LAB_001a46c6:
    bVar1 = param_4 != param_3;
  }
  else {
    if (*param_1 < *param_3) {
      return true;
    }
    if (*param_1 <= *param_3) {
      do {
        param_3 = (uint *)(param_3 + 1);
        param_1 = (uint *)(param_1 + 1);
        if (param_2 == param_1) goto LAB_001a46c6;
        if (*param_1 < *param_3) {
          return true;
        }
      } while (*param_1 <= *param_3);
    }
    bVar1 = false;
  }
  return bVar1;
}

