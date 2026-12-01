
void FUN_001f3f34(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_004d5a44;
  uVar2 = DAT_004d5a40;
  uVar1 = DAT_004d5a3c;
  *param_1 = DAT_004d5a38;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  FUN_001f3f68((uint)(param_1[2]),(undefined4 *)(param_1 + 3));
  return;
}

