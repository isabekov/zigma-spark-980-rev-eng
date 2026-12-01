// rea decompile_all
// name: FUN_001bf674
// address: 0x1bf674
// body: available
// range: 0x1bf674-0x1bfb83 inclusive
// range: 0x1bfbac-0x1bfbaf inclusive
// range: 0x1bfbb4-0x1bfbb7 inclusive
// range: 0x1bfbce-0x1bfbd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bfb80 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bfbac to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bfbb4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bfbce to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bf674(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  void *pvVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  int local_ac;
  void *local_a8;
  void *local_a4;
  int local_a0;
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if ((param_1 == param_3) || (param_3 == param_1 + 0x12)) {
    return;
  }
  puVar10 = param_1 + 0x24;
  do {
    puVar2 = (undefined4 *)puVar10[-0x10];
    puVar13 = (undefined4 *)puVar10[-0x11];
    local_70 = puVar10[-0x12];
    uVar12 = (int)puVar2 - (int)puVar13;
    local_6c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    local_64 = 0;
    puVar1 = (undefined4 *)0x0;
    if ((int)uVar12 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar12 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar12);
      puVar13 = (undefined4 *)puVar10[-0x11];
      puVar2 = (undefined4 *)puVar10[-0x10];
    }
    local_64 = uVar12 + (int)puVar1;
    local_68 = puVar1;
    if (puVar13 != puVar2) {
      puVar6 = puVar13;
      puVar8 = puVar1;
      do {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar6;
          puVar8[1] = puVar6[1];
        }
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      } while (puVar6 != puVar2);
      local_68 = (undefined4 *)((int)puVar1 + ((int)puVar6 - (int)(puVar13 + 2) & 0xfffffff8U) + 8);
    }
    pvVar3 = (void *)puVar10[-0xe];
    local_60 = (void *)0x0;
    local_5c = (void *)0x0;
    uVar12 = puVar10[-0xd] - (int)pvVar3;
    local_58 = 0;
    local_6c = puVar1;
    if ((int)uVar12 >> 2 == 0) {
      iVar5 = 0;
      local_5c = (void *)0x0;
      uVar14 = uVar12;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar12 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_5c = operator_new(uVar12);
      pvVar3 = (void *)puVar10[-0xe];
      uVar14 = puVar10[-0xd] - (int)pvVar3;
      iVar5 = (int)uVar14 >> 2;
    }
    local_58 = uVar12 + (int)local_5c;
    local_60 = local_5c;
    if (iVar5 != 0) {
      local_5c = memmove(local_5c,pvVar3,uVar14);
    }
    local_5c = (void *)((int)local_5c + uVar14);
    local_4c = (undefined4 *)0x0;
    local_50 = 0;
    local_40 = 0;
    local_48 = &local_50;
    local_44 = &local_50;
    if (puVar10[-9] != 0) {
      local_b8 = auStack_54;
      local_4c = (undefined4 *)FUN_0012e85c(local_b8,puVar10[-9],&local_50,&local_b8);
      local_48 = local_4c;
      while( true ) {
        local_44 = local_4c;
        if ((undefined4 *)local_48[2] == (undefined4 *)0x0) break;
        local_48 = (undefined4 *)local_48[2];
      }
      for (; (undefined4 *)local_44[3] != (undefined4 *)0x0; local_44 = (undefined4 *)local_44[3]) {
      }
      local_40 = puVar10[-6];
    }
    puVar2 = (undefined4 *)param_1[2];
    puVar13 = (undefined4 *)param_1[1];
    local_38 = *(undefined8 *)(puVar10 + -4);
    local_30 = *(undefined8 *)(puVar10 + -2);
    uVar12 = (int)puVar2 - (int)puVar13;
    local_b8 = (undefined1 *)*param_1;
    local_b4 = (undefined4 *)0x0;
    local_b0 = (undefined4 *)0x0;
    local_ac = 0;
    puVar1 = (undefined4 *)0x0;
    if ((int)uVar12 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar12 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar12);
      puVar13 = (undefined4 *)param_1[1];
      puVar2 = (undefined4 *)param_1[2];
    }
    local_ac = uVar12 + (int)puVar1;
    local_b0 = puVar1;
    if (puVar13 != puVar2) {
      puVar6 = puVar1;
      puVar8 = puVar13;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
        }
        puVar8 = puVar8 + 2;
        puVar6 = puVar6 + 2;
      } while (puVar8 != puVar2);
      local_b0 = (undefined4 *)((int)puVar1 + ((int)puVar8 - (int)(puVar13 + 2) & 0xfffffff8U) + 8);
    }
    pvVar3 = (void *)param_1[4];
    local_a8 = (void *)0x0;
    local_a4 = (void *)0x0;
    uVar12 = param_1[5] - (int)pvVar3;
    local_a0 = 0;
    local_b4 = puVar1;
    if ((int)uVar12 >> 2 == 0) {
      iVar5 = 0;
      local_a4 = (void *)0x0;
      uVar14 = uVar12;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar12 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_a4 = operator_new(uVar12);
      pvVar3 = (void *)param_1[4];
      uVar14 = param_1[5] - (int)pvVar3;
      iVar5 = (int)uVar14 >> 2;
    }
    local_a0 = uVar12 + (int)local_a4;
    local_a8 = local_a4;
    if (iVar5 != 0) {
      local_a4 = memmove(local_a4,pvVar3,uVar14);
    }
    local_90 = &local_98;
    local_a4 = (void *)((int)local_a4 + uVar14);
    local_94 = (undefined4 *)0x0;
    local_98 = 0;
    local_88 = 0;
    local_8c = local_90;
    if (param_1[9] != 0) {
      local_bc = auStack_9c;
      local_94 = (undefined4 *)FUN_0012e85c(local_bc,param_1[9],local_90,&local_bc);
      local_90 = local_94;
      while( true ) {
        local_8c = local_94;
        if ((undefined4 *)local_90[2] == (undefined4 *)0x0) break;
        local_90 = (undefined4 *)local_90[2];
      }
      for (; (undefined4 *)local_8c[3] != (undefined4 *)0x0; local_8c = (undefined4 *)local_8c[3]) {
      }
      local_88 = param_1[0xc];
    }
    local_80 = param_1[0xe];
    uStack_7c = param_1[0xf];
    local_78 = param_1[0x10];
    uStack_74 = param_1[0x11];
    iVar5 = (*param_4)(&local_70,&local_b8);
    puVar1 = local_94;
    while (puVar1 != (undefined4 *)0x0) {
      FUN_0003226c(auStack_9c,puVar1[3]);
      puVar2 = (undefined4 *)puVar1[2];
      operator_delete(puVar1);
      puVar1 = puVar2;
    }
    if (local_a8 != (void *)0x0) {
      operator_delete(local_a8);
    }
    if (local_b4 != (undefined4 *)0x0) {
      operator_delete(local_b4);
    }
    puVar1 = local_4c;
    while (puVar1 != (undefined4 *)0x0) {
      FUN_0003226c(auStack_54,puVar1[3]);
      puVar2 = (undefined4 *)puVar1[2];
      operator_delete(puVar1);
      puVar1 = puVar2;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (local_6c != (undefined4 *)0x0) {
      operator_delete(local_6c);
    }
    if (iVar5 == 0) {
      FUN_001bf16c(puVar10 + -0x12,param_4);
    }
    else {
      local_60 = (void *)puVar10[-0xe];
      local_6c = (undefined4 *)puVar10[-0x11];
      local_68 = (undefined4 *)puVar10[-0x10];
      local_5c = (void *)puVar10[-0xd];
      local_64 = puVar10[-0xf];
      local_70 = puVar10[-0x12];
      puVar1 = (undefined4 *)puVar10[-9];
      local_58 = puVar10[-0xc];
      puVar10[-0x11] = 0;
      local_50 = 0;
      local_4c = (undefined4 *)0x0;
      puVar10[-0x10] = 0;
      puVar10[-0xf] = 0;
      puVar10[-0xe] = 0;
      puVar10[-0xd] = 0;
      puVar10[-0xc] = 0;
      local_40 = 0;
      local_48 = &local_50;
      local_44 = &local_50;
      if (puVar1 != (undefined4 *)0x0) {
        local_48 = (undefined4 *)puVar10[-8];
        local_40 = puVar10[-6];
        local_44 = (undefined4 *)puVar10[-7];
        puVar1[1] = &local_50;
        puVar10[-9] = 0;
        puVar10[-6] = 0;
        puVar10[-8] = puVar10 + -10;
        puVar10[-7] = puVar10 + -10;
        local_4c = puVar1;
      }
      local_38 = *(undefined8 *)(puVar10 + -4);
      local_30 = *(undefined8 *)(puVar10 + -2);
      iVar5 = ((-0x48 - (int)param_1) + (int)puVar10 >> 3) * 0x38e38e39;
      if (0 < iVar5) {
        puVar1 = puVar10 + -10;
        do {
          pvVar3 = (void *)puVar1[-7];
          uVar4 = puVar1[-0x19];
          puVar1[-0x19] = 0;
          puVar1[-7] = uVar4;
          puVar1[-8] = puVar1[-0x1a];
          puVar1[-6] = puVar1[-0x18];
          puVar1[-0x18] = 0;
          puVar1[-5] = puVar1[-0x17];
          puVar1[-0x17] = 0;
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
          pvVar3 = (void *)puVar1[-4];
          uVar4 = puVar1[-0x16];
          uVar7 = puVar1[-0x15];
          puVar1[-0x16] = 0;
          puVar1[-0x15] = 0;
          puVar1[-4] = uVar4;
          puVar1[-3] = uVar7;
          puVar1[-2] = puVar1[-0x14];
          puVar1[-0x14] = 0;
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
          pvVar3 = (void *)puVar1[1];
          while (pvVar3 != (void *)0x0) {
            FUN_0003226c(puVar1 + -1,*(undefined4 *)((int)pvVar3 + 0xc));
            pvVar11 = *(void **)((int)pvVar3 + 8);
            operator_delete(pvVar3);
            pvVar3 = pvVar11;
          }
          iVar9 = puVar1[-0x11];
          puVar1[1] = 0;
          puVar1[2] = puVar1;
          puVar1[3] = puVar1;
          puVar1[4] = 0;
          if (iVar9 != 0) {
            uVar4 = puVar1[-0xe];
            puVar1[1] = iVar9;
            puVar1[2] = puVar1[-0x10];
            puVar1[3] = puVar1[-0xf];
            *(undefined4 **)(iVar9 + 4) = puVar1;
            puVar1[-0x11] = 0;
            puVar1[4] = uVar4;
            puVar1[-0xe] = 0;
            puVar1[-0x10] = puVar1 + -0x12;
            puVar1[-0xf] = puVar1 + -0x12;
          }
          iVar5 = iVar5 + -1;
          *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(puVar1 + -0xc);
          puVar1[8] = puVar1[-10];
          puVar1[9] = puVar1[-9];
          puVar1 = puVar1 + -0x12;
        } while (iVar5 != 0);
      }
      pvVar3 = (void *)param_1[1];
      *param_1 = local_70;
      param_1[2] = local_68;
      param_1[3] = local_64;
      param_1[1] = local_6c;
      local_6c = (void *)0x0;
      local_68 = (undefined4 *)0x0;
      local_64 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      pvVar3 = (void *)param_1[4];
      param_1[4] = local_60;
      param_1[5] = local_5c;
      param_1[6] = local_58;
      local_60 = (void *)0x0;
      local_5c = (void *)0x0;
      local_58 = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      pvVar3 = (void *)param_1[9];
      while( true ) {
        if (pvVar3 == (void *)0x0) break;
        FUN_0003226c(param_1 + 7,*(undefined4 *)((int)pvVar3 + 0xc));
        pvVar11 = *(void **)((int)pvVar3 + 8);
        operator_delete(pvVar3);
        pvVar3 = pvVar11;
      }
      puVar1 = param_1 + 8;
      param_1[9] = 0;
      param_1[0xc] = 0;
      param_1[10] = puVar1;
      param_1[0xb] = puVar1;
      if (local_4c != (undefined4 *)0x0) {
        param_1[9] = local_4c;
        param_1[10] = local_48;
        param_1[0xb] = local_44;
        local_4c[1] = puVar1;
        param_1[0xc] = local_40;
      }
      local_38._4_4_ = (undefined4)((ulonglong)local_38 >> 0x20);
      local_30._4_4_ = (undefined4)((ulonglong)local_30 >> 0x20);
      param_1[0xe] = (undefined4)local_38;
      param_1[0xf] = local_38._4_4_;
      param_1[0x10] = (undefined4)local_30;
      param_1[0x11] = local_30._4_4_;
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
    }
    bVar15 = param_3 != puVar10;
    puVar10 = puVar10 + 0x12;
  } while (bVar15);
  return;
}

