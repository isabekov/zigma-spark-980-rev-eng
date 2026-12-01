
void cJSON_CreateNumber(void)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 8;
    *(double *)(iVar1 + 0x18) = in_d0;
    if (in_d0 < 2147483647.0) {
      if (-2147483648.0 < in_d0) {
        *(int *)(iVar1 + 0x14) = (int)(longlong)in_d0;
        return;
      }
      uVar2 = 0x80000000;
    }
    else {
      uVar2 = 0x7fffffff;
    }
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  return;
}

