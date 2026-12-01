
void FUN_000fbd10(int *param_1,int *param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float local_24;
  
  FUN_000956e0((int *)(param_1 + 0xc),(int *)(param_2));
  piVar2 = (int *)((int *)*param_1);
  pfVar1 = (float *)((float *)param_1[0xf]);
  param_1[0x13] = param_1[0x12];
  param_1[0x10] = (int)pfVar1;
  if (piVar2 != (int *)param_1[1]) {
    while( true ) {
      iVar3 = *piVar2 * 4;
      local_24 = *(float *)(param_1[6] + iVar3) * *(float *)(*param_2 + iVar3);
      if ((float *)param_1[0x11] == pfVar1) {
        FUN_000347ac((int *)(param_1 + 0xf),(undefined4 *)(&local_24));
        iVar3 = *piVar2 << 2;
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_24;
        }
        param_1[0x10] = (int)(pfVar1 + 1);
      }
      pfVar1 = (float *)((float *)param_1[0x13]);
      local_24 = *(float *)(param_1[9] + iVar3) * *(float *)(iVar3 + *param_2);
      if (pfVar1 == (float *)param_1[0x14]) {
        FUN_000347ac((int *)(param_1 + 0x12),(undefined4 *)(&local_24));
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_24;
        }
        param_1[0x13] = (int)(pfVar1 + 1);
      }
      piVar2 = (int *)(piVar2 + 1);
      if ((int *)param_1[1] == piVar2) break;
      pfVar1 = (float *)((float *)param_1[0x10]);
    }
  }
  return;
}

