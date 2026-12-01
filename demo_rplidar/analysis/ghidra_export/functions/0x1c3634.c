
undefined4 * FUN_001c3634(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar5 = param_2[1];
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[2] = 0;
  puVar1 = (undefined4 *)((undefined4 *)0x0);
  if ((int)uVar6 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar6 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar6));
  }
  *param_1 = puVar1;
  param_1[2] = uVar6 + (int)puVar1;
  param_1[1] = puVar1;
  puVar8 = (undefined4 *)((undefined4 *)*param_2);
  puVar7 = (undefined4 *)((undefined4 *)param_2[1]);
  if (puVar8 != puVar7) {
    puVar3 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar8);
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      puVar3 = (undefined4 *)(puVar3 + 2);
    } while (puVar7 != puVar4);
    puVar1 = (undefined4 *)((undefined4 *)((int)puVar1 + ((int)puVar7 - (int)(puVar8 + 2) & 0xfffffff8U) + 8));
  }
  param_1[1] = puVar1;
  return (undefined4 *)(param_1);
}

