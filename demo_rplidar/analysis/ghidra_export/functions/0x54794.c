
void FUN_00054794(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint local_2c;
  
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar1 = (int)puVar11 - (int)puVar10;
  iVar5 = iVar1 >> 2;
  uVar7 = iVar5 * -0x55555555;
  if (uVar7 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x15555555 < (uint)(iVar5 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar5 * 0x55555556 == 0) {
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_000547e4;
    }
    local_2c = iVar5 << 3;
  }
  puVar2 = (undefined4 *)(operator_new(local_2c));
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar1 = (int)puVar11 - (int)puVar10;
LAB_000547e4:
  puVar15 = (undefined4 *)((undefined4 *)((int)puVar2 + iVar1));
  puVar14 = (undefined4 *)((undefined4 *)*param_2);
  puVar12 = (undefined4 *)((undefined4 *)*param_3);
  if (puVar15 != (undefined4 *)0x0) {
    uVar7 = (int)puVar12 - (int)puVar14;
    *(undefined4 *)((int)puVar2 + iVar1) = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    if ((int)uVar7 >> 4 != 0) {
      if (0xfffffff < (uint)((int)uVar7 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar3 = (undefined4 *)(operator_new(uVar7));
      puVar10 = (undefined4 *)((undefined4 *)*param_1);
      puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
    }
    *puVar15 = puVar3;
    puVar15[2] = uVar7 + (int)puVar3;
    if (puVar12 != puVar14) {
      puVar9 = (undefined4 *)(puVar14);
      puVar13 = (undefined4 *)(puVar3);
      do {
        if (puVar13 != (undefined4 *)0x0) {
          uVar4 = puVar9[1];
          uVar6 = puVar9[2];
          uVar8 = puVar9[3];
          *puVar13 = *puVar9;
          puVar13[1] = uVar4;
          puVar13[2] = uVar6;
          puVar13[3] = uVar8;
        }
        puVar9 = (undefined4 *)(puVar9 + 4);
        puVar13 = (undefined4 *)(puVar13 + 4);
      } while (puVar9 != puVar12);
      puVar3 = (undefined4 *)((undefined4 *)((int)puVar3 + ((int)puVar9 - (int)(puVar14 + 4) & 0xfffffff0U) + 0x10))
      ;
    }
    puVar15[1] = puVar3;
  }
  if (puVar10 == puVar11) {
    puVar12 = (undefined4 *)(puVar2 + 3);
  }
  else {
    puVar3 = (undefined4 *)(puVar10 + 3);
    uVar7 = ((uint)((int)puVar11 - (int)puVar3) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar14 = (undefined4 *)(puVar2);
    puVar15 = (undefined4 *)(puVar3);
    puVar12 = (undefined4 *)(puVar2);
    do {
      if (puVar14 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
        *puVar12 = puVar15[-3];
        puVar15[-3] = 0;
        uVar4 = puVar12[1];
        puVar12[1] = puVar15[-2];
        puVar15[-2] = uVar4;
        uVar4 = puVar12[2];
        puVar12[2] = puVar15[-1];
        puVar15[-1] = uVar4;
      }
      puVar14 = (undefined4 *)(puVar14 + 3);
      puVar15 = (undefined4 *)(puVar15 + 3);
      puVar12 = (undefined4 *)(puVar12 + 3);
    } while (puVar14 != puVar2 + (uVar7 + 1) * 3);
    puVar12 = (undefined4 *)(puVar2 + uVar7 * 3 + 6);
    while( true ) {
      puVar14 = (undefined4 *)(puVar3);
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete((void *)*puVar10);
      }
      if (puVar14 == puVar11) break;
      puVar3 = (undefined4 *)(puVar14 + 3);
      puVar10 = (undefined4 *)(puVar14);
    }
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar12;
  param_1[2] = local_2c + (int)puVar2;
  return;
}

