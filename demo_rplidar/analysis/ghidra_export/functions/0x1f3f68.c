
void FUN_001f3f68(uint param_1,undefined4 *param_2)

{
  if (((param_1 & 4) == 0) && ((param_1 & 10) == 0)) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 0x10) == 0) {
            *param_2 = 0;
          }
          else {
            *param_2 = 0xbf860a92;
          }
        }
        else {
          *param_2 = 0xbdb2b8c3;
        }
      }
      else {
        *param_2 = 0x3db2b8c3;
      }
    }
    else {
      *param_2 = 0x3f860a92;
    }
  }
  else {
    *param_2 = 0;
  }
  return;
}

