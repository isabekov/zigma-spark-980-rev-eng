
undefined4 * FUN_00101b94(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)(operator_new(0x20));
  uVar2 = *param_2;
  *param_1 = puVar1;
  param_1[2] = puVar1 + 8;
  *puVar1 = uVar2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar2;
  puVar1[3] = uVar2;
  puVar1[4] = uVar2;
  puVar1[5] = uVar2;
  puVar1[6] = uVar2;
  puVar1[7] = uVar2;
  param_1[1] = puVar1 + 8;
  return (undefined4 *)(param_1);
}

