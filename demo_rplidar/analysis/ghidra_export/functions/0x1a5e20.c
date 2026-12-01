
undefined4 * FUN_001a5e20(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  iVar2 = *param_2;
  iVar3 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[2] = 0;
  uVar7 = ((int)uVar4 >> 2) * -0x55555555;
  puVar1 = (undefined4 *)((undefined4 *)0x0);
  if (uVar7 != 0) {
    if (0x15555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar4));
  }
  *param_1 = puVar1;
  param_1[2] = uVar4 + (int)puVar1;
  param_1[1] = puVar1;
  piVar6 = (int *)((int *)param_2[1]);
  for (piVar5 = (int *)((int *)*param_2); piVar5 != piVar6; piVar5 = (int *)(piVar5 + 3)) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_001a59e0((undefined4 *)(puVar1),(int *)(piVar5));
    }
    puVar1 = (undefined4 *)(puVar1 + 3);
  }
  param_1[1] = puVar1;
  return (undefined4 *)(param_1);
}

