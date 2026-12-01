
undefined4 * FUN_000e7250(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0x9c);
  uVar2 = *(undefined4 *)(param_2 + 0xa0);
  *param_1 = *(undefined4 *)(param_2 + 0x98);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return (undefined4 *)(param_1);
}

