
void cJSON_CreateBool(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  return;
}

