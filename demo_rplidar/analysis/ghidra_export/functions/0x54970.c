
void FUN_00054970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar9 == (undefined4 *)param_1[2]) {
    FUN_00054794((undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4 *)(param_3));
    return;
  }
  if (puVar9 == (undefined4 *)0x0) {
    param_1[1] = 0xc;
    return;
  }
  puVar10 = (undefined4 *)((undefined4 *)*param_2);
  puVar8 = (undefined4 *)((undefined4 *)*param_3);
  *puVar9 = 0;
  puVar9[1] = 0;
  uVar5 = (int)puVar8 - (int)puVar10;
  puVar9[2] = 0;
  if ((int)uVar5 >> 4 == 0) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar11 = (undefined4 *)(puVar9);
  }
  else {
    if (0xfffffff < (uint)((int)uVar5 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar5));
    puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  *puVar9 = puVar1;
  puVar9[2] = uVar5 + (int)puVar1;
  if (puVar8 != puVar10) {
    puVar6 = (undefined4 *)(puVar10);
    puVar7 = (undefined4 *)(puVar1);
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *puVar7 = *puVar6;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
      }
      puVar6 = (undefined4 *)(puVar6 + 4);
      puVar7 = (undefined4 *)(puVar7 + 4);
    } while (puVar8 != puVar6);
    puVar1 = (undefined4 *)((undefined4 *)((int)puVar1 + ((int)puVar8 - (int)(puVar10 + 4) & 0xfffffff0U) + 0x10));
  }
  puVar9[1] = puVar1;
  param_1[1] = puVar11 + 3;
  return;
}

