
void FUN_00133d08(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar9 == (undefined4 *)param_1[2]) {
    FUN_000542d8((undefined4 *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar9 == (undefined4 *)0x0) {
    param_1[1] = 0xc;
    return;
  }
  iVar6 = param_2[1];
  iVar3 = *param_2;
  *puVar9 = 0;
  puVar9[1] = 0;
  uVar7 = iVar6 - iVar3;
  puVar9[2] = 0;
  if ((int)uVar7 >> 3 == 0) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar10 = (undefined4 *)(puVar9);
  }
  else {
    if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar7));
    puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  *puVar9 = puVar1;
  puVar9[2] = uVar7 + (int)puVar1;
  puVar9[1] = puVar1;
  puVar2 = (undefined4 *)((undefined4 *)*param_2);
  puVar8 = (undefined4 *)((undefined4 *)param_2[1]);
  if (puVar2 != puVar8) {
    puVar4 = (undefined4 *)(puVar1);
    puVar5 = (undefined4 *)(puVar2);
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
      }
      puVar5 = (undefined4 *)(puVar5 + 2);
      puVar4 = (undefined4 *)(puVar4 + 2);
    } while (puVar8 != puVar5);
    puVar1 = (undefined4 *)((undefined4 *)((int)puVar1 + ((int)puVar8 - (int)(puVar2 + 2) & 0xfffffff8U) + 8));
  }
  puVar9[1] = puVar1;
  param_1[1] = puVar10 + 3;
  return;
}

