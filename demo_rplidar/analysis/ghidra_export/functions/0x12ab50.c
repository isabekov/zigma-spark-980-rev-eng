
undefined4 *
FUN_0012ab50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)((int *)*param_2);
  iVar2 = *piVar1;
  param_1[10] = param_1 + 2;
  *param_1 = 0x42ff0000;
  pcVar3 = (undefined1 *)(*(code **)(iVar2 + 0xc));
  param_1[0xb] = param_1 + 0xc;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  (*pcVar3)(piVar1,param_2,param_1,0xffffffff,param_4);
  return (undefined4 *)(param_1);
}

