
void FUN_000c0eb0(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined1 *local_34;
  uint local_30;
  undefined1 *local_2c;
  
  puVar14 = (undefined1 *)((undefined1 *)*param_1);
  puVar2 = (undefined1 *)((undefined1 *)param_1[1]);
  iVar6 = (int)puVar2 - (int)puVar14;
  local_30 = iVar6 >> 5;
  if (local_30 == 0) {
    local_30 = 0x20;
  }
  else if ((CARRY4(local_30,local_30)) || (0x7ffffff < local_30 * 2)) {
    local_30 = 0xffffffe0;
  }
  else {
    if (local_30 * 2 == 0) {
      local_34 = (undefined1 *)((undefined1 *)0x0);
      local_30 = 0;
      goto LAB_000c0ef8;
    }
    local_30 = local_30 << 6;
  }
  local_34 = (undefined1 *)(operator_new(local_30));
  puVar14 = (undefined1 *)((undefined1 *)*param_1);
  puVar2 = (undefined1 *)((undefined1 *)param_1[1]);
  iVar6 = (int)puVar2 - (int)puVar14;
LAB_000c0ef8:
  puVar9 = (undefined1 *)(local_34 + iVar6);
  if (puVar9 != (undefined1 *)0x0) {
    puVar5 = (undefined4 *)(*(undefined4 **)(param_2 + 0x18));
    puVar3 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
    local_34[iVar6] = *param_2;
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar11 = (int)puVar5 - (int)puVar3;
    uVar15 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar9 + 0x14) = 0;
    *(undefined4 *)(puVar9 + 4) = uVar7;
    uVar8 = ((int)uVar11 >> 2) * -0x45d1745d;
    *(undefined4 *)(puVar9 + 8) = uVar15;
    uVar7 = *(undefined4 *)(param_2 + 0x10);
    uVar15 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(puVar9 + 0x18) = 0;
    *(undefined4 *)(puVar9 + 0x10) = uVar7;
    *(undefined4 *)(puVar9 + 0xc) = uVar15;
    *(undefined4 *)(puVar9 + 0x1c) = 0;
    puVar4 = (undefined4 *)((undefined4 *)0x0);
    if (uVar8 != 0) {
      if (0x5d1745d < uVar8) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar4 = (undefined4 *)(operator_new(uVar11));
      puVar5 = (undefined4 *)(*(undefined4 **)(param_2 + 0x18));
      puVar3 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
    }
    *(undefined4 **)(puVar9 + 0x14) = (undefined4 *)(puVar4);
    *(uint *)(puVar9 + 0x1c) = uVar11 + (int)puVar4;
    *(undefined4 **)(puVar9 + 0x18) = (undefined4 *)(puVar4);
    puVar4 = (undefined4 *)(FUN_000c0c5c((undefined4 *)(puVar3),(undefined4 *)(puVar5),(undefined4 *)(puVar4)));
    *(undefined4 **)(puVar9 + 0x18) = (undefined4 *)(puVar4);
    puVar14 = (undefined1 *)((undefined1 *)*param_1);
    puVar2 = (undefined1 *)((undefined1 *)param_1[1]);
  }
  if (puVar14 == puVar2) {
    local_2c = (undefined1 *)(local_34 + 0x20);
  }
  else {
    puVar9 = (undefined1 *)(local_34);
    puVar13 = (undefined1 *)(puVar14);
    do {
      if (puVar9 != (undefined1 *)0x0) {
        uVar7 = *(undefined4 *)(puVar13 + 4);
        uVar1 = *puVar13;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar13 + 8);
        uVar15 = *(undefined4 *)(puVar13 + 0xc);
        *(undefined4 *)(puVar9 + 4) = uVar7;
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 0xc) = uVar15;
        uVar15 = *(undefined4 *)(puVar13 + 0x10);
        *(undefined4 *)(puVar9 + 0x18) = 0;
        *(undefined4 *)(puVar9 + 0x1c) = 0;
        *(undefined4 *)(puVar9 + 0x14) = 0;
        uVar7 = *(undefined4 *)(puVar13 + 0x14);
        *(undefined4 *)(puVar9 + 0x10) = uVar15;
        *(undefined4 *)(puVar9 + 0x14) = uVar7;
        *(undefined4 *)(puVar13 + 0x14) = 0;
        uVar7 = *(undefined4 *)(puVar9 + 0x18);
        *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar13 + 0x18);
        *(undefined4 *)(puVar13 + 0x18) = uVar7;
        uVar7 = *(undefined4 *)(puVar9 + 0x1c);
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar13 + 0x1c);
        *(undefined4 *)(puVar13 + 0x1c) = uVar7;
      }
      puVar13 = (undefined1 *)(puVar13 + 0x20);
      puVar9 = (undefined1 *)(puVar9 + 0x20);
    } while (puVar13 != puVar2);
    local_2c = (undefined1 *)(local_34 + (int)(puVar13 + (0x40 - (int)(puVar14 + 0x20))));
    puVar2 = (undefined1 *)(puVar14 + 0x20);
    while( true ) {
      pvVar10 = (void *)(*(void **)(puVar14 + 0x14));
      pvVar12 = (void *)(*(void **)(puVar14 + 0x18));
      HintPreloadData(puVar14 + 0x98);
      if (pvVar10 != pvVar12) {
        do {
          puVar3 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x20));
          puVar4 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x24));
          if (puVar3 != puVar4) {
            do {
              if ((void *)*puVar3 != (void *)0x0) {
                operator_delete((void *)*puVar3);
              }
              puVar3 = (undefined4 *)(puVar3 + 5);
            } while (puVar4 != puVar3);
            puVar4 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x20));
          }
          if (puVar4 != (undefined4 *)0x0) {
            operator_delete(puVar4);
          }
          pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
        } while (pvVar12 != pvVar10);
        pvVar12 = (void *)(*(void **)(puVar14 + 0x14));
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      if (puVar2 == puVar13) break;
      puVar14 = (undefined1 *)(puVar2);
      puVar2 = (undefined1 *)(puVar2 + 0x20);
    }
    puVar2 = (undefined1 *)((undefined1 *)*param_1);
  }
  if (puVar2 != (undefined1 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = local_34;
  param_1[2] = local_34 + local_30;
  param_1[1] = local_2c;
  return;
}

