// rea decompile_all
// name: FUN_001bf16c
// address: 0x1bf16c
// body: available
// range: 0x1bf16c-0x1bf617 inclusive
// range: 0x1bf648-0x1bf64b inclusive
// range: 0x1bf652-0x1bf655 inclusive
// range: 0x1bf66c-0x1bf66f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bf614 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bf648 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bf652 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bf66c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bf16c(undefined4 *param_1,code *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined4 local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  void *local_f4;
  void *local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  int local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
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
  undefined8 local_80;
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
  
  local_f4 = (void *)param_1[3];
  iVar9 = param_1[9];
  local_f0 = (void *)param_1[4];
  local_f8 = (undefined4 *)param_1[2];
  local_ec = param_1[5];
  local_100 = *param_1;
  local_fc = (undefined4 *)param_1[1];
  local_e8 = param_1[6];
  local_e0 = 0;
  local_d0 = 0;
  puVar8 = param_1 + 8;
  local_dc = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_d8 = &local_e0;
  local_d4 = &local_e0;
  if (iVar9 != 0) {
    local_d8 = (undefined4 *)param_1[10];
    local_d0 = param_1[0xc];
    local_d4 = (undefined4 *)param_1[0xb];
    *(undefined4 **)(iVar9 + 4) = &local_e0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[10] = puVar8;
    param_1[0xb] = puVar8;
    local_dc = iVar9;
  }
  local_c8 = param_1[0xe];
  uStack_c4 = param_1[0xf];
  local_c0 = param_1[0x10];
  uStack_bc = param_1[0x11];
  while( true ) {
    uVar10 = (int)local_f8 - (int)local_fc;
    local_6c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    local_64 = 0;
    puVar1 = (undefined4 *)0x0;
    local_70 = local_100;
    if ((int)uVar10 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar10);
    }
    local_64 = (int)puVar1 + uVar10;
    local_68 = puVar1;
    if (local_fc != local_f8) {
      puVar2 = puVar1;
      puVar13 = local_fc;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar13;
          puVar2[1] = puVar13[1];
        }
        puVar13 = puVar13 + 2;
        puVar2 = puVar2 + 2;
      } while (puVar13 != local_f8);
      local_68 = (undefined4 *)
                 ((int)puVar1 + ((int)puVar13 - (int)(local_fc + 2) & 0xfffffff8U) + 8);
    }
    local_60 = (void *)0x0;
    uVar10 = local_ec - (int)local_f0;
    local_5c = (void *)0x0;
    local_58 = 0;
    local_6c = puVar1;
    if ((int)uVar10 >> 2 == 0) {
      iVar9 = 0;
      local_5c = (void *)0x0;
      uVar11 = uVar10;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_5c = operator_new(uVar10);
      uVar11 = local_ec - (int)local_f0;
      iVar9 = (int)uVar11 >> 2;
    }
    local_58 = (int)local_5c + uVar10;
    local_60 = local_5c;
    if (iVar9 != 0) {
      local_5c = memmove(local_5c,local_f0,uVar11);
    }
    local_5c = (void *)((int)local_5c + uVar11);
    local_4c = (undefined4 *)0x0;
    local_50 = 0;
    local_40 = 0;
    local_48 = &local_50;
    local_44 = &local_50;
    if (local_dc != 0) {
      local_108 = auStack_54;
      local_4c = (undefined4 *)FUN_0012e85c(auStack_54,local_dc,&local_50,&local_108);
      local_48 = local_4c;
      while (local_44 = local_4c, (undefined4 *)local_48[2] != (undefined4 *)0x0) {
        local_48 = (undefined4 *)local_48[2];
      }
      while ((undefined4 *)local_44[3] != (undefined4 *)0x0) {
        local_44 = (undefined4 *)local_44[3];
      }
      local_40 = local_d0;
    }
    puVar13 = (undefined4 *)puVar8[-0x18];
    puVar2 = (undefined4 *)puVar8[-0x19];
    local_38 = CONCAT44(uStack_c4,local_c8);
    local_30 = CONCAT44(uStack_bc,local_c0);
    uVar10 = (int)puVar13 - (int)puVar2;
    local_b8 = puVar8[-0x1a];
    local_b4 = (undefined4 *)0x0;
    local_b0 = (undefined4 *)0x0;
    local_ac = 0;
    puVar1 = (undefined4 *)0x0;
    if ((int)uVar10 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar10);
      puVar2 = (undefined4 *)puVar8[-0x19];
      puVar13 = (undefined4 *)puVar8[-0x18];
    }
    local_ac = (int)puVar1 + uVar10;
    local_b0 = puVar1;
    if (puVar2 != puVar13) {
      puVar5 = puVar1;
      puVar7 = puVar2;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar7;
          puVar5[1] = puVar7[1];
        }
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (puVar7 != puVar13);
      local_b0 = (undefined4 *)((int)puVar1 + ((int)puVar7 - (int)(puVar2 + 2) & 0xfffffff8U) + 8);
    }
    pvVar3 = (void *)puVar8[-0x16];
    local_a8 = (void *)0x0;
    uVar10 = puVar8[-0x15] - (int)pvVar3;
    local_a4 = (void *)0x0;
    local_a0 = 0;
    local_b4 = puVar1;
    if ((int)uVar10 >> 2 == 0) {
      iVar9 = 0;
      local_a4 = (void *)0x0;
      uVar11 = uVar10;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_a4 = operator_new(uVar10);
      pvVar3 = (void *)puVar8[-0x16];
      uVar11 = puVar8[-0x15] - (int)pvVar3;
      iVar9 = (int)uVar11 >> 2;
    }
    local_a0 = (int)local_a4 + uVar10;
    local_a8 = local_a4;
    if (iVar9 != 0) {
      local_a4 = memmove(local_a4,pvVar3,uVar11);
    }
    local_90 = &local_98;
    local_a4 = (void *)((int)local_a4 + uVar11);
    local_98 = 0;
    local_88 = 0;
    local_94 = (undefined4 *)0x0;
    local_8c = local_90;
    if (puVar8[-0x11] != 0) {
      local_104 = auStack_9c;
      local_94 = (undefined4 *)FUN_0012e85c(local_104,puVar8[-0x11],local_90,&local_104);
      local_90 = local_94;
      while (local_8c = local_94, (undefined4 *)local_90[2] != (undefined4 *)0x0) {
        local_90 = (undefined4 *)local_90[2];
      }
      while ((undefined4 *)local_8c[3] != (undefined4 *)0x0) {
        local_8c = (undefined4 *)local_8c[3];
      }
      local_88 = puVar8[-0xe];
    }
    local_78 = puVar8[-10];
    uStack_74 = puVar8[-9];
    local_80 = *(undefined8 *)(puVar8 + -0xc);
    pvVar3 = (void *)(*param_2)(&local_70,&local_b8);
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
    puVar1 = local_4c;
    if (local_b4 != (undefined4 *)0x0) {
      operator_delete(local_b4);
      puVar1 = local_4c;
    }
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
    if (pvVar3 == (void *)0x0) break;
    pvVar3 = (void *)puVar8[-7];
    uVar4 = puVar8[-0x19];
    puVar8[-0x19] = 0;
    puVar8[-7] = uVar4;
    puVar8[-8] = puVar8[-0x1a];
    puVar8[-6] = puVar8[-0x18];
    puVar8[-0x18] = 0;
    puVar8[-5] = puVar8[-0x17];
    puVar8[-0x17] = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    pvVar3 = (void *)puVar8[-4];
    uVar4 = puVar8[-0x16];
    uVar6 = puVar8[-0x15];
    puVar8[-0x16] = 0;
    puVar8[-0x15] = 0;
    puVar8[-4] = uVar4;
    puVar8[-3] = uVar6;
    puVar8[-2] = puVar8[-0x14];
    puVar8[-0x14] = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    pvVar3 = (void *)puVar8[1];
    while (pvVar3 != (void *)0x0) {
      FUN_0003226c(puVar8 + -1,*(undefined4 *)((int)pvVar3 + 0xc));
      pvVar12 = *(void **)((int)pvVar3 + 8);
      operator_delete(pvVar3);
      pvVar3 = pvVar12;
    }
    iVar9 = puVar8[-0x11];
    puVar8[1] = 0;
    puVar8[2] = puVar8;
    puVar8[3] = puVar8;
    puVar8[4] = 0;
    if (iVar9 != 0) {
      uVar4 = puVar8[-0xe];
      puVar8[1] = iVar9;
      puVar8[2] = puVar8[-0x10];
      puVar8[3] = puVar8[-0xf];
      *(undefined4 **)(iVar9 + 4) = puVar8;
      puVar8[-0x11] = 0;
      puVar8[4] = uVar4;
      puVar8[-0xe] = 0;
      puVar8[-0x10] = puVar8 + -0x12;
      puVar8[-0xf] = puVar8 + -0x12;
    }
    puVar8[8] = puVar8[-10];
    puVar8[9] = puVar8[-9];
    puVar8[6] = puVar8[-0xc];
    puVar8[7] = puVar8[-0xb];
    puVar8 = puVar8 + -0x12;
  }
  pvVar12 = (void *)puVar8[-7];
  puVar8[-7] = local_fc;
  puVar8[-8] = local_100;
  puVar8[-6] = local_f8;
  puVar8[-5] = local_f4;
  local_fc = pvVar3;
  local_f8 = pvVar3;
  local_f4 = pvVar3;
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pvVar3 = (void *)puVar8[-4];
  puVar8[-4] = local_f0;
  puVar8[-3] = local_ec;
  puVar8[-2] = local_e8;
  local_f0 = (void *)0x0;
  local_ec = 0;
  local_e8 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)puVar8[1];
  while (pvVar3 != (void *)0x0) {
    FUN_0003226c(puVar8 + -1,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar12 = *(void **)((int)pvVar3 + 8);
    operator_delete(pvVar3);
    pvVar3 = pvVar12;
  }
  puVar8[1] = 0;
  puVar8[4] = 0;
  puVar8[2] = puVar8;
  puVar8[3] = puVar8;
  if (local_dc != 0) {
    puVar8[1] = local_dc;
    puVar8[2] = local_d8;
    puVar8[3] = local_d4;
    *(undefined4 **)(local_dc + 4) = puVar8;
    puVar8[4] = local_d0;
  }
  puVar8[6] = local_c8;
  puVar8[7] = uStack_c4;
  puVar8[8] = local_c0;
  puVar8[9] = uStack_bc;
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  return;
}

