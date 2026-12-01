
undefined4 * FUN_001ac330(undefined4 *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_3c;
  int local_38;
  
  if (param_2 != 0) {
    local_3c = (undefined4 *)(param_1);
    local_38 = param_2;
    puVar2 = (undefined4 *)(param_1);
    do {
      puVar14 = (undefined4 *)(puVar2 + 6);
      if (local_3c != (undefined4 *)0x0) {
        HintPreloadData(local_3c + 7);
        HintPreloadData(puVar14);
        uVar9 = param_3[1] - *param_3;
        HintPreloadData(puVar14);
        HintPreloadData(puVar14);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        pvVar3 = (void *)((void *)0x0);
        if ((int)uVar9 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(uVar9));
        }
        *puVar2 = pvVar3;
        puVar2[2] = uVar9 + (int)pvVar3;
        puVar2[1] = pvVar3;
        uVar9 = param_3[1] - *param_3;
        if (uVar9 >> 2 != 0) {
          pvVar3 = (void *)(memmove(pvVar3,(void *)*param_3,uVar9));
        }
        iVar10 = param_3[4];
        iVar6 = param_3[3];
        puVar2[1] = (int)pvVar3 + uVar9;
        uVar11 = iVar10 - iVar6;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        uVar9 = ((int)uVar11 >> 2) * 0x3cf3cf3d;
        puVar4 = (undefined1 *)((undefined1 *)0x0);
        if (uVar9 != 0) {
          if (0x30c30c3 < uVar9) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar4 = (undefined1 *)(operator_new(uVar11));
        }
        puVar2[3] = puVar4;
        puVar2[5] = puVar4 + uVar11;
        puVar2[4] = puVar4;
        puVar13 = (undefined1 *)((undefined1 *)param_3[4]);
        if ((undefined1 *)param_3[3] != puVar13) {
          puVar12 = (undefined1 *)((undefined1 *)param_3[3] + 0x30);
          do {
            if (puVar4 != (undefined1 *)0x0) {
              uVar1 = puVar12[-0x30];
              *(undefined4 *)(puVar4 + 4) = 0;
              iVar6 = *(int *)(puVar12 + -0x2c);
              *puVar4 = uVar1;
              *(undefined4 *)(puVar4 + 0xc) = 0;
              *(undefined4 *)(puVar4 + 0x10) = 0;
              *(undefined4 *)(puVar4 + 0x14) = 0;
              *(undefined4 *)(puVar4 + 0x18) = 0;
              *(undefined4 *)(puVar4 + 0x1c) = 0;
              *(undefined4 *)(puVar4 + 0x20) = 1;
              puVar4[0x24] = 1;
              if (iVar6 != 0) {
                if (0x1fffffff < *(uint *)(puVar12 + -0x14)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar3 = (void *)(operator_new(*(uint *)(puVar12 + -0x14) << 3));
                iVar6 = *(int *)(puVar12 + -0x14);
                *(void **)(puVar4 + 4) = (void *)(pvVar3);
                memcpy(pvVar3,*(void **)(puVar12 + -0x2c),iVar6 << 3);
              }
              if (puVar4 + 8 != puVar12 + -0x28) {
                iVar6 = *(int *)(puVar12 + -0x18);
                pvVar3 = (void *)(*(void **)(puVar4 + 0xc));
                if (iVar6 != *(int *)(puVar4 + 0x18)) {
                  operator_delete(pvVar3);
                  iVar6 = *(int *)(puVar12 + -0x18);
                  *(int *)(puVar4 + 0x18) = iVar6;
                  if (0x3fffffff < (uint)(iVar6 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pvVar3 = (void *)(operator_new(iVar6 * 0xc));
                  iVar10 = *(int *)(puVar4 + 0x18);
                  iVar6 = *(int *)(puVar12 + -0x18);
                  *(void **)(puVar4 + 0xc) = (void *)(pvVar3);
                  *(int *)(puVar4 + 0x18) = iVar6;
                  pvVar5 = (void *)((void *)((int)pvVar3 + iVar10 * 4));
                  *(void **)(puVar4 + 0x10) = (void *)(pvVar5);
                  *(void **)(puVar4 + 0x14) = (void *)((void *)(iVar10 * 4 + (int)pvVar5));
                }
                memcpy(pvVar3,*(void **)(puVar12 + -0x24),iVar6 * 0xc);
                uVar7 = *(undefined4 *)(puVar12 + -0x10);
                uVar1 = puVar12[-0xc];
                *(undefined4 *)(puVar4 + 0x1c) = *(undefined4 *)(puVar12 + -0x14);
                *(undefined4 *)(puVar4 + 0x20) = uVar7;
                puVar4[0x24] = uVar1;
              }
              *(undefined4 *)(puVar4 + 0x2c) = 0;
              iVar6 = *(int *)(puVar12 + -4);
              *(undefined4 *)(puVar4 + 0x34) = 0;
              *(undefined4 *)(puVar4 + 0x38) = 0;
              *(undefined4 *)(puVar4 + 0x3c) = 0;
              *(undefined4 *)(puVar4 + 0x40) = 0;
              *(undefined4 *)(puVar4 + 0x44) = 0;
              *(undefined4 *)(puVar4 + 0x48) = 1;
              puVar4[0x4c] = 1;
              if (iVar6 != 0) {
                if (0x1fffffff < *(uint *)(puVar12 + 0x14)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar3 = (void *)(operator_new(*(uint *)(puVar12 + 0x14) << 3));
                iVar6 = *(int *)(puVar12 + 0x14);
                *(void **)(puVar4 + 0x2c) = (void *)(pvVar3);
                memcpy(pvVar3,*(void **)(puVar12 + -4),iVar6 << 3);
              }
              if (puVar12 != puVar4 + 0x30) {
                iVar6 = *(int *)(puVar12 + 0x10);
                pvVar3 = (void *)(*(void **)(puVar4 + 0x34));
                if (iVar6 != *(int *)(puVar4 + 0x40)) {
                  operator_delete(pvVar3);
                  iVar6 = *(int *)(puVar12 + 0x10);
                  *(int *)(puVar4 + 0x40) = iVar6;
                  if (0x3fffffff < (uint)(iVar6 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pvVar3 = (void *)(operator_new(iVar6 * 0xc));
                  iVar10 = *(int *)(puVar4 + 0x40);
                  iVar6 = *(int *)(puVar12 + 0x10);
                  *(void **)(puVar4 + 0x34) = (void *)(pvVar3);
                  *(int *)(puVar4 + 0x40) = iVar6;
                  pvVar5 = (void *)((void *)((int)pvVar3 + iVar10 * 4));
                  *(void **)(puVar4 + 0x38) = (void *)(pvVar5);
                  *(void **)(puVar4 + 0x3c) = (void *)((void *)(iVar10 * 4 + (int)pvVar5));
                }
                memcpy(pvVar3,*(void **)(puVar12 + 4),iVar6 * 0xc);
                uVar7 = *(undefined4 *)(puVar12 + 0x18);
                uVar1 = puVar12[0x1c];
                *(undefined4 *)(puVar4 + 0x44) = *(undefined4 *)(puVar12 + 0x14);
                *(undefined4 *)(puVar4 + 0x48) = uVar7;
                puVar4[0x4c] = uVar1;
              }
            }
            puVar8 = (undefined1 *)(puVar12 + 0x24);
            puVar4 = (undefined1 *)(puVar4 + 0x54);
            puVar12 = (undefined1 *)(puVar12 + 0x54);
          } while (puVar13 != puVar8);
        }
        puVar2[4] = puVar4;
      }
      param_1 = (undefined4 *)(local_3c + 6);
      local_38 = local_38 + -1;
      local_3c = (undefined4 *)(param_1);
      puVar2 = (undefined4 *)(puVar14);
    } while (local_38 != 0);
  }
  return (undefined4 *)(param_1);
}

