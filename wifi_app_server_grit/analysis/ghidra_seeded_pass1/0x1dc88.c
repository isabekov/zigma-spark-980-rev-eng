
void cJSON_CreateStringReference(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = param_1;
    *(undefined4 *)(iVar1 + 0xc) = 0x110;
  }
  return;
}

