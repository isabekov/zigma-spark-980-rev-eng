
void FUN_000b5fc4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  undefined4 *local_3c;
  int local_34;
  void *local_30;
  
  pvVar4 = (void *)((void *)*param_1);
  pvVar13 = (void *)((void *)param_1[1]);
  iVar5 = (int)pvVar13 - (int)pvVar4;
  iVar1 = iVar5 >> 2;
  uVar6 = iVar1 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar1 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar1 * 0x55555556 == 0) {
      local_3c = (undefined4 *)((undefined4 *)&DAT_0000000c);
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      local_34 = 0;
      goto LAB_000b601e;
    }
    uVar6 = iVar1 << 3;
  }
  puVar2 = (undefined4 *)(operator_new(uVar6));
  local_34 = (int)puVar2 + uVar6;
  local_3c = (undefined4 *)(puVar2 + 3);
  pvVar13 = (void *)((void *)param_1[1]);
  pvVar4 = (void *)((void *)*param_1);
  iVar5 = (int)pvVar13 - (int)pvVar4;
LAB_000b601e:
  iVar1 = (int)puVar2 + iVar5;
  if (iVar1 != 0) {
    *(undefined4 *)((int)puVar2 + iVar5) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (pvVar4 != pvVar13) {
    local_30 = (void *)((void *)((int)pvVar4 + 0xc));
    uVar6 = ((uint)((int)pvVar13 - (int)local_30) >> 2) * 0x2aaaaaab & 0x3fffffff;
    pvVar8 = (void *)(local_30);
    puVar10 = (undefined4 *)(puVar2);
    puVar9 = (undefined4 *)(puVar2);
    do {
      if (puVar10 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        *puVar9 = *(undefined4 *)((int)pvVar8 + -0xc);
        *(undefined4 *)((int)pvVar8 + -0xc) = 0;
        uVar3 = puVar9[1];
        puVar9[1] = *(undefined4 *)((int)pvVar8 + -8);
        *(undefined4 *)((int)pvVar8 + -8) = uVar3;
        uVar3 = puVar9[2];
        puVar9[2] = *(undefined4 *)((int)pvVar8 + -4);
        *(undefined4 *)((int)pvVar8 + -4) = uVar3;
      }
      puVar10 = (undefined4 *)(puVar10 + 3);
      pvVar8 = (void *)((void *)((int)pvVar8 + 0xc));
      puVar9 = (undefined4 *)(puVar9 + 3);
    } while (puVar2 + (uVar6 + 1) * 3 != puVar10);
    iVar1 = (int)pvVar4 + 0x28;
    local_3c = (undefined4 *)(puVar2 + uVar6 * 3 + 6);
    while( true ) {
      pvVar8 = (void *)(*(void **)((int)pvVar4 + 4));
      pvVar4 = (void *)(*(void **)(iVar1 + -0x28));
      HintPreloadData(iVar1);
      if (pvVar4 != pvVar8) {
        do {
          pvVar11 = (void *)(*(void **)((int)pvVar4 + 0x14));
          pvVar12 = (void *)(*(void **)((int)pvVar4 + 0x18));
          HintPreloadData((int)pvVar4 + 0x98);
          if (pvVar11 != pvVar12) {
            do {
              puVar9 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x20));
              puVar10 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x24));
              if (puVar9 != puVar10) {
                do {
                  pvVar7 = (void *)((void *)*puVar9);
                  puVar9 = (undefined4 *)(puVar9 + 5);
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                } while (puVar10 != puVar9);
                puVar10 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x20));
              }
              if (puVar10 != (undefined4 *)0x0) {
                operator_delete(puVar10);
              }
              pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
            } while (pvVar12 != pvVar11);
            pvVar12 = (void *)(*(void **)((int)pvVar4 + 0x14));
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          pvVar4 = (void *)((void *)((int)pvVar4 + 0x20));
        } while (pvVar8 != pvVar4);
        pvVar8 = (void *)(*(void **)(iVar1 + -0x28));
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      iVar1 = iVar1 + 0xc;
      if (local_30 == pvVar13) break;
      pvVar4 = (void *)(local_30);
      local_30 = (void *)((void *)((int)local_30 + 0xc));
    }
    pvVar13 = (void *)((void *)*param_1);
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)local_3c;
  param_1[2] = local_34;
  return;
}

