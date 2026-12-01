
undefined4 FUN_001fb948(float param_1,int *param_2,int *param_3,int *param_4)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  float extraout_s0;
  
  pdVar1 = (double *)((double *)*param_3);
  uVar2 = param_3[1] - (int)pdVar1;
  if ((0x2f < uVar2) && (0xf < param_2[1] - *param_2)) {
    iVar3 = 0;
    while( true ) {
      uVar2 = FUN_001fb638((double *)(pdVar1),(int)((int)uVar2 >> 4));
      if (uVar2 == 0) {
        FUN_001fb938((undefined4)(*param_2 + iVar3 * 0x10),(int *)(param_3));
        if (param_1 < extraout_s0) {
          *param_4 = iVar3;
          return 1;
        }
      }
      iVar3 = iVar3 + 1;
      if (param_2[1] - *param_2 >> 4 <= iVar3) break;
      pdVar1 = (double *)((double *)*param_3);
      uVar2 = param_3[1] - (int)pdVar1;
    }
  }
  return 0;
}

