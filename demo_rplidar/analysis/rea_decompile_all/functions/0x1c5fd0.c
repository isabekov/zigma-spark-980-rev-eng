// rea decompile_all
// name: FUN_001c5fd0
// address: 0x1c5fd0
// body: available
// range: 0x1c5fd0-0x1c62d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5fd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  void *local_c0;
  void *local_bc;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  undefined1 auStack_a8 [20];
  undefined1 auStack_94 [20];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58 [2];
  void *local_50;
  int *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  int *local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  piVar3 = (int *)(*(uint *)param_1[6] & 0x80000);
  if (piVar3 == (int *)0x0) {
    local_60 = *param_4;
    local_5c = param_4[1];
    FUN_001c5c98(&local_c0,param_1,param_2,param_3,&local_60);
    local_58[0] = (int)local_bc - (int)local_c0 >> 3;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_38 = local_58;
    local_60 = 0x42ff400c;
    local_5c = 2;
    local_58[1] = 1;
    local_48 = (void *)0x0;
    local_44 = (void *)0x0;
    local_2c = 0;
    if (local_bc != local_c0) {
      local_48 = local_c0;
      local_44 = local_bc;
      local_40 = local_bc;
      local_2c = 8;
    }
    local_b4 = piVar3;
    local_b0 = piVar3;
    local_ac = piVar3;
    local_50 = local_48;
    local_4c = piVar3;
    local_3c = piVar3;
    local_34 = &local_30;
    local_30 = local_2c;
    FUN_0028297c(auStack_94,&local_60);
    FUN_0035cd94(auStack_a8,auStack_94);
    if (local_4c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_4c);
        iVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_60);
      }
    }
    iVar2 = 0;
    local_40 = (void *)0x0;
    local_44 = (void *)0x0;
    local_48 = (void *)0x0;
    local_50 = (void *)0x0;
    if (0 < local_5c) {
      piVar3 = local_38 + -1;
      do {
        piVar3 = piVar3 + 1;
        *piVar3 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_5c);
    }
    local_4c = (int *)0x0;
    if (local_34 != &local_30) {
      FUN_0027f94c();
    }
    FUN_00282d50(auStack_a8,&local_80);
    if (local_ac == local_b0) {
      FUN_001c5714(&local_b4,&local_80);
    }
    else {
      if (local_b0 != (int *)0x0) {
        local_b0[1] = local_7c;
        *local_b0 = local_80;
      }
      local_b0 = local_b0 + 2;
    }
    if (local_ac == local_b0) {
      FUN_001c5714(&local_b4,&local_78);
    }
    else {
      if (local_b0 != (int *)0x0) {
        *local_b0 = local_78;
        local_b0[1] = local_74;
      }
      local_b0 = local_b0 + 2;
    }
    if (local_ac == local_b0) {
      FUN_001c5714(&local_b4,&local_70);
    }
    else {
      if (local_b0 != (int *)0x0) {
        *local_b0 = local_70;
        local_b0[1] = local_6c;
      }
      local_b0 = local_b0 + 2;
    }
    if (local_ac == local_b0) {
      FUN_001c5714(&local_b4,&local_68);
    }
    else {
      if (local_b0 != (int *)0x0) {
        *local_b0 = local_68;
        local_b0[1] = local_64;
      }
      local_b0 = local_b0 + 2;
    }
    iVar2 = (int)local_b0 - (int)local_b4;
    piVar3 = local_b4;
    if (iVar2 < 8) {
      dVar8 = 500000.0;
    }
    else {
      dVar8 = 1000000.0;
      iVar5 = 0;
      do {
        if (iVar2 < 8) break;
        iVar4 = 0;
        do {
          dVar6 = (double)((float)piVar3[iVar5 * 2] - (float)piVar3[iVar4 * 2]);
          dVar7 = (double)((float)(piVar3 + iVar5 * 2)[1] - (float)(piVar3 + iVar4 * 2)[1]);
          dVar6 = dVar6 * dVar6 + dVar7 * dVar7;
          if (dVar6 < 0.0) {
            sqrt(dVar6);
            piVar3 = local_b4;
          }
          if (SQRT(dVar6) < dVar8) {
            dVar6 = (double)((float)piVar3[iVar5 * 2] - (float)piVar3[iVar4 * 2]);
            dVar7 = (double)((float)(piVar3 + iVar5 * 2)[1] - (float)(piVar3 + iVar4 * 2)[1]);
            dVar6 = dVar6 * dVar6 + dVar7 * dVar7;
            if (dVar6 < 0.0) {
              sqrt(dVar6);
              piVar3 = local_b4;
            }
            if (iVar4 != iVar5 && 0.0 < SQRT(dVar6)) {
              dVar8 = (double)((float)(piVar3 + iVar5 * 2)[1] - (float)(piVar3 + iVar4 * 2)[1]);
              dVar6 = (double)((float)piVar3[iVar5 * 2] - (float)piVar3[iVar4 * 2]);
              dVar6 = dVar8 * dVar8 + dVar6 * dVar6;
              dVar8 = SQRT(dVar6);
              if (dVar6 < 0.0) {
                sqrt(dVar6);
                piVar3 = local_b4;
              }
            }
          }
          iVar4 = iVar4 + 1;
          iVar2 = (int)local_b0 - (int)piVar3;
        } while (iVar4 < iVar2 >> 3);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2 >> 3);
      dVar8 = dVar8 * 0.5;
    }
    iVar2 = *param_1;
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x80000;
    *(double *)(iVar2 + 0x98) = dVar8;
    if (piVar3 != (int *)0x0) {
      operator_delete(piVar3);
    }
    if (local_c0 != (void *)0x0) {
      operator_delete(local_c0);
      return SUB84(dVar8,0);
    }
  }
  else {
    dVar8 = *(double *)(*param_1 + 0x98);
  }
  return SUB84(dVar8,0);
}

