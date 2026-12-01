
float FUN_001f70dc(float param_1,float param_2,float param_3)

{
  float fVar1;
  float local_c;
  
  fVar1 = atan2f(param_3,param_2);
  if ((ABS(param_1) <= 0.0) || (fVar1 < ABS(param_1))) {
    if ((ABS(param_1) <= fVar1) || (1.5707964 <= ABS(param_1))) {
      if ((ABS(param_1) <= 1.5707964) || ((1.5707964 - fVar1) + 1.5707964 < ABS(param_1))) {
        if ((ABS(param_1) <= (1.5707964 - fVar1) + 1.5707964) || (3.1415927 <= ABS(param_1))) {
          if ((param_1 == 0.0) || (param_1 == 3.1415927)) {
            local_c = param_2;
          }
          else {
            local_c = param_3;
          }
        }
        else {
          if (param_1 <= 0.0) {
            fVar1 = param_1 + 1.5707964;
          }
          else {
            fVar1 = param_1 - 1.5707964;
          }
          fVar1 = sinf(fVar1);
          local_c = ABS(param_2 / fVar1);
        }
      }
      else {
        if (param_1 <= 0.0) {
          fVar1 = param_1 + 1.5707964;
        }
        else {
          fVar1 = param_1 - 1.5707964;
        }
        fVar1 = cosf(fVar1);
        local_c = ABS(param_3 / fVar1);
      }
    }
    else {
      fVar1 = sinf(param_1);
      local_c = ABS(param_3 / fVar1);
    }
  }
  else {
    fVar1 = cosf(param_1);
    local_c = ABS(param_2 / fVar1);
  }
  return local_c;
}

