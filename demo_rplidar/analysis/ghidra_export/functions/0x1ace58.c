
undefined4 * FUN_001ace58(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_40;
  undefined1 *local_3c;
  int local_38;
  
  if (param_2 != 0) {
    puVar14 = (undefined4 *)(param_1 + 8);
    local_40 = (undefined4 *)(param_1);
    local_38 = param_2;
    puVar2 = (undefined4 *)(param_1);
    do {
      puVar13 = (undefined4 *)(puVar2 + 7);
      if (local_40 != (undefined4 *)0x0) {
        HintPreloadData(puVar14);
        uVar8 = param_3[2] - param_3[1];
        HintPreloadData(puVar14);
        *puVar2 = *param_3;
        HintPreloadData(puVar13);
        HintPreloadData(puVar13);
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        pvVar3 = (void *)((void *)0x0);
        if ((int)uVar8 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(uVar8));
        }
        puVar2[1] = pvVar3;
        puVar2[3] = uVar8 + (int)pvVar3;
        puVar2[2] = pvVar3;
        uVar8 = param_3[2] - (int)param_3[1];
        if (uVar8 >> 2 != 0) {
          pvVar3 = (void *)(memmove(pvVar3,(void *)param_3[1],uVar8));
        }
        iVar5 = param_3[4];
        iVar9 = param_3[5];
        puVar2[2] = (int)pvVar3 + uVar8;
        puVar2[4] = 0;
        uVar10 = iVar9 - iVar5;
        puVar2[5] = 0;
        puVar2[6] = 0;
        uVar8 = ((int)uVar10 >> 2) * 0x3cf3cf3d;
        if (uVar8 == 0) {
          local_3c = (undefined1 *)((undefined1 *)0x0);
        }
        else {
          if (0x30c30c3 < uVar8) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_3c = (undefined1 *)(operator_new(uVar10));
        }
        puVar2[4] = local_3c;
        puVar2[6] = local_3c + uVar10;
        puVar2[5] = local_3c;
        puVar12 = (undefined1 *)((undefined1 *)param_3[5]);
        if ((undefined1 *)param_3[4] != puVar12) {
          puVar11 = (undefined1 *)((undefined1 *)param_3[4] + 0x30);
          do {
            if (local_3c != (undefined1 *)0x0) {
              uVar1 = puVar11[-0x30];
              *(undefined4 *)(local_3c + 4) = 0;
              iVar5 = *(int *)(puVar11 + -0x2c);
              *local_3c = uVar1;
              *(undefined4 *)(local_3c + 0xc) = 0;
              *(undefined4 *)(local_3c + 0x10) = 0;
              *(undefined4 *)(local_3c + 0x14) = 0;
              *(undefined4 *)(local_3c + 0x18) = 0;
              *(undefined4 *)(local_3c + 0x1c) = 0;
              *(undefined4 *)(local_3c + 0x20) = 1;
              local_3c[0x24] = 1;
              if (iVar5 != 0) {
                if (0x1fffffff < *(uint *)(puVar11 + -0x14)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar3 = (void *)(operator_new(*(uint *)(puVar11 + -0x14) << 3));
                iVar5 = *(int *)(puVar11 + -0x14);
                *(void **)(local_3c + 4) = (void *)(pvVar3);
                memcpy(pvVar3,*(void **)(puVar11 + -0x2c),iVar5 << 3);
              }
              if (local_3c + 8 != puVar11 + -0x28) {
                iVar5 = *(int *)(puVar11 + -0x18);
                pvVar3 = (void *)(*(void **)(local_3c + 0xc));
                if (iVar5 != *(int *)(local_3c + 0x18)) {
                  operator_delete(pvVar3);
                  iVar5 = *(int *)(puVar11 + -0x18);
                  *(int *)(local_3c + 0x18) = iVar5;
                  if (0x3fffffff < (uint)(iVar5 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pvVar3 = (void *)(operator_new(iVar5 * 0xc));
                  iVar9 = *(int *)(local_3c + 0x18);
                  iVar5 = *(int *)(puVar11 + -0x18);
                  *(void **)(local_3c + 0xc) = (void *)(pvVar3);
                  *(int *)(local_3c + 0x18) = iVar5;
                  pvVar4 = (void *)((void *)((int)pvVar3 + iVar9 * 4));
                  *(void **)(local_3c + 0x10) = (void *)(pvVar4);
                  *(void **)(local_3c + 0x14) = (void *)((void *)(iVar9 * 4 + (int)pvVar4));
                }
                memcpy(pvVar3,*(void **)(puVar11 + -0x24),iVar5 * 0xc);
                uVar6 = *(undefined4 *)(puVar11 + -0x10);
                uVar1 = puVar11[-0xc];
                *(undefined4 *)(local_3c + 0x1c) = *(undefined4 *)(puVar11 + -0x14);
                *(undefined4 *)(local_3c + 0x20) = uVar6;
                local_3c[0x24] = uVar1;
              }
              *(undefined4 *)(local_3c + 0x2c) = 0;
              iVar5 = *(int *)(puVar11 + -4);
              *(undefined4 *)(local_3c + 0x34) = 0;
              *(undefined4 *)(local_3c + 0x38) = 0;
              *(undefined4 *)(local_3c + 0x3c) = 0;
              *(undefined4 *)(local_3c + 0x40) = 0;
              *(undefined4 *)(local_3c + 0x44) = 0;
              *(undefined4 *)(local_3c + 0x48) = 1;
              local_3c[0x4c] = 1;
              if (iVar5 != 0) {
                if (0x1fffffff < *(uint *)(puVar11 + 0x14)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar3 = (void *)(operator_new(*(uint *)(puVar11 + 0x14) << 3));
                iVar5 = *(int *)(puVar11 + 0x14);
                *(void **)(local_3c + 0x2c) = (void *)(pvVar3);
                memcpy(pvVar3,*(void **)(puVar11 + -4),iVar5 << 3);
              }
              if (puVar11 != local_3c + 0x30) {
                iVar5 = *(int *)(puVar11 + 0x10);
                pvVar3 = (void *)(*(void **)(local_3c + 0x34));
                if (iVar5 != *(int *)(local_3c + 0x40)) {
                  operator_delete(pvVar3);
                  iVar5 = *(int *)(puVar11 + 0x10);
                  *(int *)(local_3c + 0x40) = iVar5;
                  if (0x3fffffff < (uint)(iVar5 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pvVar3 = (void *)(operator_new(iVar5 * 0xc));
                  iVar9 = *(int *)(local_3c + 0x40);
                  iVar5 = *(int *)(puVar11 + 0x10);
                  *(void **)(local_3c + 0x34) = (void *)(pvVar3);
                  *(int *)(local_3c + 0x40) = iVar5;
                  pvVar4 = (void *)((void *)((int)pvVar3 + iVar9 * 4));
                  *(void **)(local_3c + 0x38) = (void *)(pvVar4);
                  *(void **)(local_3c + 0x3c) = (void *)((void *)(iVar9 * 4 + (int)pvVar4));
                }
                memcpy(pvVar3,*(void **)(puVar11 + 4),iVar5 * 0xc);
                uVar6 = *(undefined4 *)(puVar11 + 0x18);
                uVar1 = puVar11[0x1c];
                *(undefined4 *)(local_3c + 0x44) = *(undefined4 *)(puVar11 + 0x14);
                *(undefined4 *)(local_3c + 0x48) = uVar6;
                local_3c[0x4c] = uVar1;
              }
            }
            puVar7 = (undefined1 *)(puVar11 + 0x24);
            local_3c = (undefined1 *)(local_3c + 0x54);
            puVar11 = (undefined1 *)(puVar11 + 0x54);
          } while (puVar12 != puVar7);
        }
        puVar2[5] = local_3c;
      }
      param_1 = (undefined4 *)(local_40 + 7);
      puVar14 = (undefined4 *)(puVar14 + 7);
      local_38 = local_38 + -1;
      local_40 = (undefined4 *)(param_1);
      puVar2 = (undefined4 *)(puVar13);
    } while (local_38 != 0);
  }
  return (undefined4 *)(param_1);
}

