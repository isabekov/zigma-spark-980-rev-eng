
undefined4 * FUN_000c0c5c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *__dest;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  if (param_1 == param_2) {
    return (undefined4 *)(param_3);
  }
  local_40 = (undefined4 *)(param_3);
  do {
    if (local_40 != (undefined4 *)0x0) {
      iVar9 = param_1[9];
      uVar2 = *param_1;
      local_40[1] = param_1[1];
      iVar7 = param_1[8];
      uVar1 = *(undefined1 *)(param_1 + 7);
      local_40[2] = param_1[2];
      uVar10 = iVar9 - iVar7;
      uVar4 = param_1[3];
      *local_40 = uVar2;
      local_40[3] = uVar4;
      uVar8 = ((int)uVar10 >> 2) * -0x33333333;
      local_40[4] = param_1[4];
      local_40[5] = param_1[5];
      uVar2 = param_1[6];
      *(undefined1 *)(local_40 + 7) = uVar1;
      local_40[8] = 0;
      local_40[6] = uVar2;
      local_40[9] = 0;
      local_40[10] = 0;
      if (uVar8 == 0) {
        local_3c = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0xccccccc < uVar8) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_3c = (undefined4 *)(operator_new(uVar10));
      }
      local_40[8] = local_3c;
      local_40[10] = uVar10 + (int)local_3c;
      local_40[9] = local_3c;
      piVar5 = (int *)((int *)param_1[9]);
      if ((int *)param_1[8] != piVar5) {
        piVar13 = (int *)((int *)param_1[8]);
        while( true ) {
          if (local_3c != (undefined4 *)0x0) {
            *local_3c = 0;
            local_3c[1] = 0;
            local_3c[2] = 0;
            local_3c[3] = 0;
            local_3c[4] = 0;
            uVar10 = (piVar13[3] - piVar13[1]) + (piVar13[2] - *piVar13) * 8;
            uVar14 = (uVar10 + 0x1f >> 5) * 4;
            __dest = (void *)(operator_new(uVar14));
            uVar8 = uVar10 & ~((int)uVar10 >> 0x20);
            if ((int)uVar10 < 0) {
              uVar8 = uVar10 + 0x1f;
            }
            uVar11 = uVar10 & 0x1f;
            *local_3c = __dest;
            if (-1 < (int)-uVar10) {
              uVar11 = -(-uVar10 & 0x1f);
            }
            pvVar6 = (void *)((void *)((int)__dest + ((int)uVar8 >> 5) * 4));
            local_3c[1] = 0;
            if ((int)uVar11 < 0) {
              uVar11 = uVar11 + 0x20;
              pvVar6 = (void *)((void *)((int)pvVar6 + -4));
            }
            local_3c[3] = uVar11;
            local_3c[2] = pvVar6;
            local_3c[4] = (void *)((int)__dest + uVar14);
            puVar12 = (uint *)((uint *)piVar13[2]);
            iVar7 = piVar13[3];
            uVar8 = (int)puVar12 - *piVar13;
            if (uVar8 >> 2 != 0) {
              __dest = (void *)(memmove(__dest,(void *)*piVar13,uVar8));
            }
            puVar3 = (uint *)((uint *)((int)__dest + uVar8));
            if (0 < iVar7) {
              uVar8 = 0;
              do {
                uVar14 = 1 << (uVar8 & 0xff);
                uVar11 = uVar8 + 1;
                uVar10 = *puVar3 & ~uVar14;
                if ((uVar14 & *puVar12) != 0) {
                  uVar10 = uVar14 | *puVar3;
                }
                if (uVar8 == 0x1f) {
                  uVar11 = 0;
                  puVar12 = (uint *)(puVar12 + 1);
                }
                *puVar3 = uVar10;
                if (uVar8 == 0x1f) {
                  puVar3 = (uint *)(puVar3 + 1);
                }
                iVar7 = iVar7 + -1;
                uVar8 = uVar11;
              } while (iVar7 != 0);
            }
          }
          local_3c = (undefined4 *)(local_3c + 5);
          if (piVar5 == piVar13 + 5) break;
          piVar13 = (int *)(piVar13 + 5);
        }
      }
      local_40[9] = local_3c;
    }
    param_1 = (undefined4 *)(param_1 + 0xb);
    local_40 = (undefined4 *)(local_40 + 0xb);
  } while (param_2 != param_1);
  return (undefined4 *)(local_40);
}

