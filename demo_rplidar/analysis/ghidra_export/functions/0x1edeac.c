
undefined4 * FUN_001edeac(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001ebe60((undefined4)(param_2)));
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  return (undefined4 *)(param_1);
}

