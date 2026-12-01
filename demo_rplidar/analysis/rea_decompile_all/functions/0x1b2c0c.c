// rea decompile_all
// name: FUN_001b2c0c
// address: 0x1b2c0c
// body: available
// range: 0x1b2c0c-0x1b2fe5 inclusive
// range: 0x1b2ff6-0x1b2ff9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b2ff6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2c0c(uint *param_1,uint *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  void *local_54;
  void *local_48;
  undefined4 *local_44;
  void *local_40;
  void *local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  uVar11 = *param_1;
  if ((uVar11 != 0) && (uVar10 = *param_2, uVar10 != 0)) {
    FUN_001b1c78(param_1,param_1[6] - 1,&local_48);
    uVar8 = *param_1 + (int)local_48 * 8;
    FUN_001aa030(param_2,param_2[6] - 1,&local_48);
    bVar13 = uVar10 <= uVar11;
    bVar12 = uVar11 == uVar10;
    if (!bVar13 || bVar12) {
      bVar13 = uVar8 <= uVar10;
      bVar12 = uVar10 == uVar8;
    }
    if ((!bVar13 || bVar12) || (uVar10 <= uVar11 && uVar11 <= *param_2 + (int)local_48 * 8)) {
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      local_3c = (void *)0x0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 1;
      local_28 = 1;
      FUN_001a85a4(&local_44,param_1 + 1);
      if (param_1[5] != 0) {
        uVar11 = 0;
        puVar6 = (undefined4 *)(param_1[3] - 4);
        puVar3 = (undefined4 *)(local_38 + -4);
        do {
          puVar6 = puVar6 + 1;
          uVar11 = uVar11 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar6;
        } while (uVar11 < param_1[5]);
      }
      uVar11 = param_1[6];
      local_28 = 1;
      __dest = (void *)0x0;
      if (uVar11 != 0) {
        if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar11 << 3);
      }
      local_48 = __dest;
      if ((char)param_1[8] == '\0') {
        FUN_001b1fcc(&local_60,param_1);
        uVar11 = 0;
        if (local_30 != 0) {
          do {
            uVar4 = local_5c[1];
            puVar6 = (undefined4 *)((int)local_48 + uVar11 * 8);
            uVar11 = uVar11 + 1;
            *puVar6 = *local_5c;
            puVar6[1] = uVar4;
            FUN_001b1e60(&local_60);
          } while (uVar11 < local_30);
        }
        if (local_54 != (void *)0x0) {
          operator_delete(local_54);
        }
      }
      else {
        memcpy(__dest,(void *)*param_1,param_1[6] << 3);
      }
      FUN_001b2718(&local_48,param_2);
      operator_delete(local_48);
      operator_delete(local_40);
      return;
    }
  }
  if (((param_1[7] == param_2[7]) && ((char)param_1[8] != '\0')) && ((char)param_2[8] != '\0')) {
    memcpy((void *)*param_2,(void *)*param_1,param_1[6] << 3);
    return;
  }
  uVar11 = param_1[5];
  if (uVar11 == 1) {
    FUN_001a46d0(param_2,&local_48);
    puVar6 = (undefined4 *)(*param_2 + (int)local_48 * 8);
    FUN_001b1c78(param_1,0);
    iVar9 = *(int *)param_2[2];
    puVar3 = (undefined4 *)(*param_1 + (int)local_48 * 8);
    if (iVar9 != 0) {
      iVar2 = 0;
      iVar7 = *(int *)param_2[4];
      iVar1 = *(int *)param_1[4];
      do {
        uVar4 = *puVar3;
        uVar5 = puVar3[1];
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + iVar1 * 2;
        *puVar6 = uVar4;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + iVar7 * 2;
      } while (iVar2 != iVar9);
    }
  }
  else if (uVar11 == 2) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001ae020(param_2,param_1,0,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 3) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a4fb0(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 4) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a4b70(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 5) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a4a48(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 6) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a48cc(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 7) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a46fc(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 8) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a51a0(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 9) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001a4cb0(param_2,param_1,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else if (uVar11 == 10) {
    FUN_001a46d0(param_2,&local_48);
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78(param_1,0);
    FUN_001ae07c(param_2,param_1,0,uVar11 + iVar9,*param_1 + (int)local_48 * 8);
  }
  else {
    FUN_001b1fcc(&local_60,param_1,0);
    FUN_001b259c(&local_48,param_2,0);
    if (local_58 < *(uint *)(local_60 + 0x18)) {
      do {
        uVar4 = local_5c[1];
        *local_44 = *local_5c;
        local_44[1] = uVar4;
        FUN_001b1e60(&local_60);
        FUN_001ae324(&local_48);
      } while (local_58 < *(uint *)(local_60 + 0x18));
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
  }
  return;
}

