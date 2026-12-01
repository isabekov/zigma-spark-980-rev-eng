// rea decompile_all
// name: FUN_001b8d20
// address: 0x1b8d20
// body: available
// range: 0x1b8d20-0x1b902d inclusive
// range: 0x1b9048-0x1b9133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b8d20(int param_1,undefined4 param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  void *pvVar15;
  int iVar16;
  uint *puVar17;
  double dVar18;
  double dVar19;
  uint local_d8;
  uint local_d4;
  uint local_d0 [2];
  void *local_c8;
  uint *local_c4;
  uint *local_c0;
  void *local_bc;
  uint *local_b8;
  uint *local_b4;
  void *local_b0;
  int local_ac;
  int local_a4;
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
  
  puVar17 = *(uint **)(param_1 + 4);
  local_c8 = (void *)0x0;
  local_c4 = (uint *)0x0;
  local_c0 = (uint *)0x0;
  local_bc = (void *)0x0;
  local_b8 = (uint *)0x0;
  local_b4 = (uint *)0x0;
  FUN_001a9028(&local_84);
  local_d8 = 0;
  if (*puVar17 != 0) {
    do {
      uVar2 = local_d8;
      local_d0[0] = 0;
      local_d0[1] = 0;
      iVar10 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 0x4c) + local_d8 * 0x18;
      iVar7 = *(int *)(param_1 + 0x30);
      local_d4 = local_d8;
      if ((uint)((int)local_7c - (int)local_84) >> 2 == 0) {
        puVar4 = operator_new(4);
        *puVar4 = uVar2;
        if (local_84 != (uint *)0x0) {
          operator_delete(local_84);
        }
        local_80 = puVar4 + 1;
        local_84 = puVar4;
        local_7c = local_80;
      }
      else if ((uint)((int)local_80 - (int)local_84) >> 2 == 0) {
        pvVar11 = (void *)((int)local_d0 + (((int)local_80 - (int)local_84) - 4U));
        uVar2 = (int)local_d0 - (int)pvVar11;
        if (uVar2 >> 2 != 0) {
          local_80 = memcpy(local_80,pvVar11,uVar2);
        }
        local_80 = (uint *)((int)local_80 + uVar2);
      }
      else {
        local_80 = local_84 + 1;
        *local_84 = local_d8;
      }
      FUN_001a541c(&local_b0,(int)local_80 - (int)local_84 >> 2);
      uVar2 = local_ac - (int)local_b0 >> 2;
      if (uVar2 != 0) {
        if (uVar2 < 9) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          iVar8 = (int)local_b0 + 0x74;
          do {
            uVar13 = uVar12 + 9;
            uVar12 = uVar12 + 8;
            HintPreloadData(iVar8);
            *(undefined4 *)(iVar8 + -0x74) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x70) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x6c) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x68) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -100) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x60) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x5c) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(iVar8 + -0x58) = *(undefined4 *)(iVar10 + 4);
            iVar8 = iVar8 + 0x20;
          } while (uVar13 < uVar2 - 7);
        }
        puVar5 = (undefined4 *)((int)local_b0 + uVar12 * 4);
        do {
          uVar12 = uVar12 + 1;
          *puVar5 = *(undefined4 *)(iVar10 + 4);
          puVar5 = puVar5 + 1;
        } while (uVar12 < uVar2);
      }
      if (local_78 != (void *)0x0) {
        operator_delete(local_78);
        local_78 = (void *)0x0;
      }
      local_a0 = (void *)0x0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      local_8c = 1;
      local_88 = 1;
      FUN_001a85a4(auStack_74,&local_a4);
      operator_delete(local_a0);
      local_78 = (void *)0x0;
      FUN_001b7a24(&local_78,local_b0,local_ac,local_d0);
      if (local_b0 != (void *)0x0) {
        operator_delete(local_b0);
      }
      uVar2 = 0;
      if (local_60 != 0) {
        do {
          uVar12 = uVar2 + 1;
          FUN_001aa030(&local_78,uVar2,&local_a4);
          *(undefined8 *)((int)local_78 + local_a4 * 8) = 0;
          uVar2 = uVar12;
        } while (uVar12 < local_60);
      }
      iVar8 = *(int *)(iVar6 + 0xc);
      iVar10 = *(int *)(iVar6 + 0x10);
      uVar2 = local_60;
      if ((iVar10 - iVar8 >> 2) * 0x3cf3cf3d != 0) {
        iVar16 = 0;
        uVar12 = 0;
        do {
          if (*(char *)(iVar8 + iVar16) == '\0') {
            piVar14 = (int *)(iVar8 + iVar16 + 0x2c);
          }
          else {
            piVar14 = (int *)(iVar8 + iVar16 + 4);
          }
          if (uVar2 != 0) {
            uVar2 = 0;
            do {
              FUN_001aa030(piVar14,uVar2,&local_a4);
              iVar8 = *piVar14;
              uVar13 = uVar2 + 1;
              iVar10 = local_a4 * 8;
              FUN_001aa030(&local_78,uVar2,&local_a4);
              pdVar9 = (double *)((int)local_78 + local_a4 * 8);
              *pdVar9 = *pdVar9 + *(double *)(iVar8 + iVar10);
              uVar2 = uVar13;
            } while (uVar13 < local_60);
            iVar8 = *(int *)(iVar6 + 0xc);
            iVar10 = *(int *)(iVar6 + 0x10);
            uVar2 = local_60;
          }
          uVar12 = uVar12 + 1;
          iVar16 = iVar16 + 0x54;
        } while (uVar12 < (uint)((iVar10 - iVar8 >> 2) * 0x3cf3cf3d));
      }
      if ((iVar7 == 1) && (uVar12 = 0, dVar18 = -INFINITY, uVar2 != 0)) {
        do {
          uVar2 = uVar12 + 1;
          FUN_001aa030(&local_78,uVar12,&local_a4);
          dVar19 = *(double *)((int)local_78 + local_a4 * 8);
          if (dVar19 < dVar18) {
            dVar19 = dVar18;
          }
          uVar12 = uVar2;
          dVar18 = dVar19;
        } while (uVar2 < local_60);
        uVar2 = 0;
        if (local_60 != 0) {
          do {
            uVar12 = uVar2 + 1;
            FUN_001aa030(&local_78,uVar2,&local_a4);
            pdVar9 = (double *)((int)local_78 + local_a4 * 8);
            *pdVar9 = *pdVar9 - dVar19;
            uVar2 = uVar12;
          } while (uVar12 < local_60);
        }
      }
      FUN_001a46d0(&local_78,&local_a4);
      dVar18 = *(double *)((int)local_78 + local_a4 * 8);
      local_b0 = (void *)0x0;
      if (puVar17[1] < 2) {
LAB_001b90c6:
        if (local_c4 == local_c0) {
          FUN_000fac28(&local_c8,&local_d8);
          if (local_b8 == local_b4) goto LAB_001b912a;
        }
        else {
          if (local_c4 != (uint *)0x0) {
            *local_c4 = local_d8;
          }
          local_c4 = local_c4 + 1;
          if (local_b8 == local_b4) {
LAB_001b912a:
            FUN_000fac28(&local_bc,&local_b0);
            goto LAB_001b8fea;
          }
        }
        if (local_b8 != (uint *)0x0) {
          *local_b8 = (uint)local_b0;
        }
        local_b8 = local_b8 + 1;
      }
      else {
        pvVar11 = (void *)0x1;
        pvVar1 = pvVar11;
LAB_001b8f76:
        do {
          pvVar15 = pvVar1;
          FUN_001aa030(&local_78,pvVar15,&local_a4);
          if (ABS(*(double *)((int)local_78 + local_a4 * 8) - dVar18) < 1e-05) {
            pvVar11 = (void *)0x0;
          }
          else {
            FUN_001aa030(&local_78,pvVar15,&local_a4);
            if (dVar18 < *(double *)((int)local_78 + local_a4 * 8)) {
              pvVar11 = (void *)0x1;
              FUN_001aa030(&local_78,pvVar15,&local_a4);
              dVar18 = *(double *)((int)local_78 + local_a4 * 8);
              pvVar1 = (void *)((int)pvVar15 + 1U);
              local_b0 = pvVar15;
              if ((void *)puVar17[1] <= (void *)((int)pvVar15 + 1U)) break;
              goto LAB_001b8f76;
            }
          }
          pvVar1 = (void *)((int)pvVar15 + 1U);
        } while ((void *)((int)pvVar15 + 1U) < (void *)puVar17[1]);
        if (pvVar11 != (void *)0x0) goto LAB_001b90c6;
      }
LAB_001b8fea:
      local_d8 = local_d8 + 1;
    } while (local_d8 < *puVar17);
  }
  uVar3 = FUN_001b5fac(param_1,&local_c8,&local_bc,param_2);
  FUN_001a6704(&local_84);
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  return uVar3;
}

