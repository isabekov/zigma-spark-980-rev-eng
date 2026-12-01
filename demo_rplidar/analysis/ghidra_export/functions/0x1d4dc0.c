
undefined4 FUN_001d4dc0(int param_1,char param_2,char param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  float local_18;
  undefined4 local_14;
  
  local_18 = DAT_004d2278;
  local_14 = *(undefined4 *)(param_1 + 0x10);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 1:
    if (*(int *)(param_1 + 0x28) == 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        if (((param_3 != '\0') || (*(char *)(param_1 + 0x24) != '\0')) || (param_2 != '\0')) {
          local_14 = 4;
        }
      }
      else if ((param_4 & *(uint *)(param_1 + 0x2c)) == 0) {
        local_14 = 7;
      }
      else {
        local_14 = 4;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0xe) == 0) {
      if (*(int *)(param_1 + 0x10) == 1) {
        FUN_001d4c5c((float *)((float *)(param_1 + 0x20)));
      }
      local_14 = 2;
    }
    else {
      local_14 = 7;
    }
    break;
  case 2:
  case 3:
    if ((((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
        (*(char *)(param_1 + 0x24) == '\0')) && (param_2 == '\0')) {
      fVar2 = FUN_001d4d80((int)(param_1 + 0x14));
      if (*(float *)(param_1 + 0x20) < fVar2) {
        local_14 = 0;
      }
    }
    else if (*(int *)(param_1 + 0x10) == 3) {
      local_14 = 1;
    }
    else {
      local_14 = 4;
    }
    break;
  case 4:
  case 5:
    if (*(int *)(param_1 + 0x28) == 0) {
      if (((*(int *)(param_1 + 0x2c) == 0) && (param_3 == '\0')) &&
         (*(char *)(param_1 + 0x24) == '\0')) {
        if (param_2 == '\0') {
          if (*(int *)(param_1 + 0x10) == 4) {
            fVar2 = BITCAST(float, FUN_001f5640());
            local_18 = local_18 - fVar2;
            if ((local_18 <= 0.0) || (DAT_004d2270 != 1)) {
              if ((local_18 < 0.0) && (DAT_004d2270 == 0)) {
                local_18 = local_18 + 6.2831855;
              }
            }
            else {
              local_18 = local_18 - 6.2831855;
            }
            if (ABS(local_18) < 1.5707964) {
              local_14 = 5;
            }
          }
        }
        else {
          local_14 = 3;
          FUN_001d4c5c((float *)((float *)(param_1 + 0x20)));
        }
      }
      else {
        local_14 = 7;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0xe) == 0) {
      local_14 = 3;
    }
    else {
      local_14 = 7;
    }
    break;
  case 6:
  case 7:
    fVar2 = FUN_001d4d80((int)(param_1 + 0x14));
    if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
       (*(char *)(param_1 + 0x24) == '\0')) {
      if (ABS(fVar2) <= 0.008) {
        uVar1 = FUN_001cf7cc((int)(*(int *)(param_1 + 0x34)));
        if (7000 < uVar1) {
          FUN_001d4c04((undefined4)(&DAT_003e3e3c));
          local_14 = 3;
        }
      }
      else {
        FUN_001d4c04((undefined4)(&DAT_003e3e38));
        local_14 = 1;
      }
    }
    else {
      local_14 = 3;
    }
  }
  return local_14;
}

