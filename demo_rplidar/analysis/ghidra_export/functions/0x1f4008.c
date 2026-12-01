
void FUN_001f4008(uint param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FUN_000a2ae0();
  fVar1 = (fVar1 / 2000.0) * 0.707;
  fVar2 = FUN_000a2ae0();
  if (param_1 == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
  }
  else if (((param_1 & 2) == 0) && ((param_1 & 8) == 0)) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 0x10) == 0) {
        if (((param_1 & 0x80) == 0) || ((param_1 & 0x20) == 0)) {
          if ((param_1 & 0x80) == 0) {
            if ((param_1 & 0x20) != 0) {
              *param_2 = -0.05;
              fVar1 = BITCAST(float, FUN_000a2aa0());
              param_2[1] = -(fVar1 / 1000.0) / 2.0;
            }
          }
          else {
            *param_2 = -0.05;
            fVar1 = BITCAST(float, FUN_000a2aa0());
            param_2[1] = (fVar1 / 1000.0) / 2.0;
          }
        }
        else {
          *param_2 = -0.05;
          param_2[1] = 0.0;
        }
      }
      else {
        *param_2 = fVar1;
        param_2[1] = -(fVar2 / 2000.0);
      }
    }
    else {
      *param_2 = fVar1;
      param_2[1] = fVar2 / 2000.0;
    }
  }
  else {
    *param_2 = fVar1;
    param_2[1] = 0.0;
  }
  return;
}

