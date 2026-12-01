
undefined4 * FUN_00051570(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar6 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = iVar6 - iVar3;
  param_1[2] = 0;
  puVar1 = (undefined4 *)((undefined4 *)0x0);
  if ((int)uVar7 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar7 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar7));
  }
  *param_1 = puVar1;
  param_1[2] = uVar7 + (int)puVar1;
  param_1[1] = puVar1;
  puVar11 = (undefined4 *)((undefined4 *)*param_2);
  puVar10 = (undefined4 *)((undefined4 *)param_2[1]);
  if (puVar11 != puVar10) {
    puVar8 = (undefined4 *)(puVar11);
    puVar9 = (undefined4 *)(puVar1);
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar2 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar9 = *puVar8;
        puVar9[1] = uVar2;
        puVar9[2] = uVar4;
        puVar9[3] = uVar5;
      }
      puVar8 = (undefined4 *)(puVar8 + 4);
      puVar9 = (undefined4 *)(puVar9 + 4);
    } while (puVar10 != puVar8);
    puVar1 = (undefined4 *)((undefined4 *)((int)puVar1 + ((int)puVar10 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x10));
  }
  param_1[1] = puVar1;
  return (undefined4 *)(param_1);
}

