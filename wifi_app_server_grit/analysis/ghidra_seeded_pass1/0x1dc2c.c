
int cJSON_CreateString(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    iVar2 = FUN_0001d2ec(param_1);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      cJSON_Delete(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}

