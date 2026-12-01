
void FUN_00102b7c(undefined4 *param_1)

{
  float *__dest;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar2 = (float *)((float *)param_1[1]);
  if (0x17 < (uint)((int)pfVar2 - (int)*param_1)) {
    pfVar1 = (float *)((float *)*param_1);
    pfVar3 = (float *)(pfVar2 + -2);
    while (__dest = (float *)(pfVar1), __dest != pfVar2) {
      while ((__dest[1] - pfVar3[1]) * (__dest[1] - pfVar3[1]) +
             (*__dest - *pfVar3) * (*__dest - *pfVar3) < 0.0001) {
        pfVar1 = (float *)(__dest + 2);
        if ((pfVar1 != pfVar2) && ((uint)((int)pfVar2 - (int)pfVar1) >> 3 != 0)) {
          __dest = (float *)(memmove(__dest,pfVar1,(int)pfVar2 - (int)pfVar1));
          pfVar2 = (float *)((float *)param_1[1]);
        }
        pfVar2 = (float *)(pfVar2 + -2);
        param_1[1] = pfVar2;
        if (__dest == pfVar2) {
          return;
        }
      }
      pfVar3 = (float *)(__dest);
      pfVar1 = (float *)(__dest + 2);
    }
  }
  return;
}

