
undefined4 FUN_001e7e2c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  
  FUN_001e7b34((undefined4 *)(auStack_14),(undefined4)(param_1));
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  FUN_001e7b58((undefined4 *)(auStack_14));
  return uVar1;
}

