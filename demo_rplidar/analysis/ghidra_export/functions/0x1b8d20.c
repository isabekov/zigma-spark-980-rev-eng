
int FUN_001b8d20(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  void *__src;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  double dVar15;
  double dVar16;
  uint local_d8;
  uint local_d4;
  uint local_d0 [2];
  void *local_c8;
  uint *local_c4;
  uint *local_c0;
  void *local_bc;
  uint *local_b8;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  uint local_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  void *local_78;
  undefined1 auStack_74 [20];
  uint local_60;
  
  puVar14 = (uint *)((uint *)param_1[1]);
  local_c8 = (void *)((void *)0x0);
  local_c4 = (uint *)((uint *)0x0);
  local_c0 = (uint *)((uint *)0x0);
  local_bc = (void *)((void *)0x0);
  local_b8 = (uint *)((uint *)0x0);
  local_b4 = (uint *)((uint *)0x0);
  FUN_001a9028((undefined4 *)(&local_84));
  local_d8 = 0;
  if (*puVar14 != 0) {
    do {
      uVar2 = local_d8;
      local_d0[0] = 0;
      local_d0[1] = 0;
      iVar7 = param_1[1];
      iVar3 = param_1[0x13] + local_d8 * 0x18;
      iVar4 = param_1[0xc];
      local_d4 = local_d8;
      if ((uint)((int)local_7c - (int)local_84) >> 2 == 0) {
        puVar8 = (uint *)(operator_new(4));
        *puVar8 = uVar2;
        if (local_84 != (uint *)0x0) {
          operator_delete(local_84);
        }
        local_80 = (uint *)(puVar8 + 1);
        local_84 = (uint *)(puVar8);
        local_7c = (uint *)(local_80);
      }
      else if ((uint)((int)local_80 - (int)local_84) >> 2 == 0) {
        __src = (void *)((void *)((int)local_d0 + (((int)local_80 - (int)local_84) - 4U)));
        uVar2 = (int)local_d0 - (int)__src;
        if (uVar2 >> 2 != 0) {
          local_80 = (uint *)(memcpy(local_80,__src,uVar2));
        }
        local_80 = (uint *)((uint *)((int)local_80 + uVar2));
      }
      else {
        local_80 = (uint *)(local_84 + 1);
        *local_84 = local_d8;
      }
      FUN_001a541c((undefined4 *)(&local_b0),(uint)((int)local_80 - (int)local_84 >> 2));
      uVar2 = (int)local_ac - (int)local_b0 >> 2;
      if (uVar2 != 0) {
        if (uVar2 < 9) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          puVar8 = (uint *)(local_b0 + 0x1d);
          do {
            uVar10 = uVar9 + 9;
            uVar9 = uVar9 + 8;
            HintPreloadData(puVar8);
            puVar8[-0x1d] = *(uint *)(iVar7 + 4);
            puVar8[-0x1c] = *(uint *)(iVar7 + 4);
            puVar8[-0x1b] = *(uint *)(iVar7 + 4);
            puVar8[-0x1a] = *(uint *)(iVar7 + 4);
            puVar8[-0x19] = *(uint *)(iVar7 + 4);
            puVar8[-0x18] = *(uint *)(iVar7 + 4);
            puVar8[-0x17] = *(uint *)(iVar7 + 4);
            puVar8[-0x16] = *(uint *)(iVar7 + 4);
            puVar8 = (uint *)(puVar8 + 8);
          } while (uVar10 < uVar2 - 7);
        }
        puVar8 = (uint *)(local_b0 + uVar9);
        do {
          uVar9 = uVar9 + 1;
          *puVar8 = *(uint *)(iVar7 + 4);
          puVar8 = (uint *)(puVar8 + 1);
        } while (uVar9 < uVar2);
      }
      if (local_78 != (void *)0x0) {
        operator_delete(local_78);
        local_78 = (void *)((void *)0x0);
      }
      local_a0 = (void *)((void *)0x0);
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      local_8c = 1;
      local_88 = 1;
      FUN_001a85a4((int)((int)auStack_74),(int)((int)&local_a4));
      operator_delete(local_a0);
      local_78 = (void *)((void *)0x0);
      FUN_001b7a24((int *)((int *)&local_78),(uint *)(local_b0),(uint *)(local_ac),(undefined4 *)(local_d0));
      if (local_b0 != (uint *)0x0) {
        operator_delete(local_b0);
      }
      uVar2 = 0;
      if (local_60 != 0) {
        do {
          uVar9 = uVar2 + 1;
          FUN_001aa030((int)((int)&local_78),(uint)(uVar2),(uint *)(&local_a4));
          *(undefined8 *)((int)local_78 + local_a4 * 8) = 0;
          uVar2 = uVar9;
        } while (uVar9 < local_60);
      }
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar7 = *(int *)(iVar3 + 0x10);
      uVar2 = local_60;
      if ((iVar7 - iVar5 >> 2) * 0x3cf3cf3d != 0) {
        iVar13 = 0;
        uVar9 = 0;
        do {
          if (*(char *)(iVar5 + iVar13) == '\0') {
            piVar11 = (int *)((int *)(iVar5 + iVar13 + 0x2c));
          }
          else {
            piVar11 = (int *)((int *)(iVar5 + iVar13 + 4));
          }
          if (uVar2 != 0) {
            uVar2 = 0;
            do {
              FUN_001aa030((int)((int)piVar11),(uint)(uVar2),(uint *)(&local_a4));
              iVar5 = *piVar11;
              uVar10 = uVar2 + 1;
              iVar7 = local_a4 * 8;
              FUN_001aa030((int)((int)&local_78),(uint)(uVar2),(uint *)(&local_a4));
              pdVar6 = (double *)((double *)((int)local_78 + local_a4 * 8));
              *pdVar6 = *pdVar6 + *(double *)(iVar5 + iVar7);
              uVar2 = uVar10;
            } while (uVar10 < local_60);
            iVar5 = *(int *)(iVar3 + 0xc);
            iVar7 = *(int *)(iVar3 + 0x10);
            uVar2 = local_60;
          }
          uVar9 = uVar9 + 1;
          iVar13 = iVar13 + 0x54;
        } while (uVar9 < (uint)((iVar7 - iVar5 >> 2) * 0x3cf3cf3d));
      }
      if ((iVar4 == 1) && (uVar9 = 0, dVar15 = -INFINITY, uVar2 != 0)) {
        do {
          uVar2 = uVar9 + 1;
          FUN_001aa030((int)((int)&local_78),(uint)(uVar9),(uint *)(&local_a4));
          dVar16 = *(double *)((int)local_78 + local_a4 * 8);
          if (dVar16 < dVar15) {
            dVar16 = dVar15;
          }
          uVar9 = uVar2;
          dVar15 = dVar16;
        } while (uVar2 < local_60);
        uVar2 = 0;
        if (local_60 != 0) {
          do {
            uVar9 = uVar2 + 1;
            FUN_001aa030((int)((int)&local_78),(uint)(uVar2),(uint *)(&local_a4));
            pdVar6 = (double *)((double *)((int)local_78 + local_a4 * 8));
            *pdVar6 = *pdVar6 - dVar16;
            uVar2 = uVar9;
          } while (uVar9 < local_60);
        }
      }
      FUN_001a46d0((int)((int)&local_78),(undefined4 *)(&local_a4));
      dVar15 = *(double *)((int)local_78 + local_a4 * 8);
      local_b0 = (uint *)((uint *)0x0);
      if (puVar14[1] < 2) {
LAB_001b90c6:
        if (local_c4 == local_c0) {
          FUN_000fac28((int *)((int *)&local_c8),(undefined4 *)(&local_d8));
          if (local_b8 == local_b4) goto LAB_001b912a;
        }
        else {
          if (local_c4 != (uint *)0x0) {
            *local_c4 = local_d8;
          }
          local_c4 = (uint *)(local_c4 + 1);
          if (local_b8 == local_b4) {
LAB_001b912a:
            FUN_000fac28((int *)((int *)&local_bc),(undefined4 *)(&local_b0));
            goto LAB_001b8fea;
          }
        }
        if (local_b8 != (uint *)0x0) {
          *local_b8 = (uint)local_b0;
        }
        local_b8 = (uint *)(local_b8 + 1);
      }
      else {
        puVar8 = (uint *)((uint *)0x1);
        puVar1 = (uint *)(puVar8);
LAB_001b8f76:
        do {
          puVar12 = (uint *)(puVar1);
          FUN_001aa030((int)((int)&local_78),(uint)((uint)puVar12),(uint *)(&local_a4));
          if (ABS(*(double *)((int)local_78 + local_a4 * 8) - dVar15) < 1e-05) {
            puVar8 = (uint *)((uint *)0x0);
          }
          else {
            FUN_001aa030((int)((int)&local_78),(uint)((uint)puVar12),(uint *)(&local_a4));
            if (dVar15 < *(double *)((int)local_78 + local_a4 * 8)) {
              puVar8 = (uint *)((uint *)0x1);
              FUN_001aa030((int)((int)&local_78),(uint)((uint)puVar12),(uint *)(&local_a4));
              dVar15 = *(double *)((int)local_78 + local_a4 * 8);
              puVar1 = (uint *)((uint *)((int)puVar12 + 1U));
              local_b0 = (uint *)(puVar12);
              if ((uint *)puVar14[1] <= (uint *)((int)puVar12 + 1U)) break;
              goto LAB_001b8f76;
            }
          }
          puVar1 = (uint *)((uint *)((int)puVar12 + 1U));
        } while ((uint *)((int)puVar12 + 1U) < (uint *)puVar14[1]);
        if (puVar8 != (uint *)0x0) goto LAB_001b90c6;
      }
LAB_001b8fea:
      local_d8 = local_d8 + 1;
    } while (local_d8 < *puVar14);
  }
  iVar3 = FUN_001b5fac((int *)(param_1),(int *)((int *)&local_c8),(int *)((int *)&local_bc),(int *)(param_2));
  FUN_001a6704((undefined4 *)(&local_84));
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  return iVar3;
}

