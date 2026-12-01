// rea decompile_all
// name: FUN_001b2718
// address: 0x1b2718
// body: available
// range: 0x1b2718-0x1b2bdf inclusive
// range: 0x1b2c06-0x1b2c09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b2c06 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2718(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  bool bVar13;
  bool bVar14;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  void *local_54;
  void *local_48;
  undefined4 *local_44;
  void *local_40;
  void *local_3c;
  int *local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  if (param_1 == param_2) {
    return;
  }
  pvVar11 = (void *)*param_2;
  if (pvVar11 == (void *)0x0) {
    *param_2 = *param_1;
    FUN_001a85a4(param_2 + 1,param_1 + 1);
    return;
  }
  pvVar12 = (void *)*param_1;
  if (pvVar12 != (void *)0x0) {
    FUN_001aa030(param_1,param_1[6] + -1,&local_48);
    iVar3 = *param_1;
    iVar5 = (int)local_48 * 8;
    FUN_001aa030(param_2,param_2[6] + -1,&local_48);
    if (pvVar11 <= (void *)(iVar3 + iVar5) && pvVar12 <= pvVar11) {
LAB_001b2824:
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      local_3c = (void *)0x0;
      local_38 = (int *)0x0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 1;
      local_28 = 1;
      FUN_001a85a4(&local_44,param_1 + 1);
      if (param_1[5] != 0) {
        uVar6 = 0;
        puVar7 = (undefined4 *)(param_1[3] + -4);
        puVar2 = (undefined4 *)((int)local_38 + -4);
        do {
          puVar7 = puVar7 + 1;
          uVar6 = uVar6 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar7;
        } while (uVar6 < (uint)param_1[5]);
      }
      uVar6 = param_1[6];
      local_28 = 1;
      pvVar11 = (void *)0x0;
      if (uVar6 != 0) {
        if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar11 = operator_new(uVar6 << 3);
      }
      local_48 = pvVar11;
      if ((char)param_1[8] == '\0') {
        FUN_001b2420(&local_60,param_1);
        uVar6 = 0;
        if (local_30 != 0) {
          do {
            uVar8 = local_5c[1];
            puVar7 = (undefined4 *)((int)local_48 + uVar6 * 8);
            uVar6 = uVar6 + 1;
            *puVar7 = *local_5c;
            puVar7[1] = uVar8;
            FUN_001b1e60(&local_60);
          } while (uVar6 < local_30);
        }
        if (local_54 != (void *)0x0) {
          operator_delete(local_54);
        }
      }
      else {
        memcpy(pvVar11,(void *)*param_1,param_1[6] << 3);
      }
      FUN_001b2718(&local_48,param_2);
      operator_delete(local_48);
      operator_delete(local_40);
      return;
    }
    pvVar4 = (void *)(*param_2 + (int)local_48 * 8);
    bVar14 = pvVar4 <= pvVar12;
    bVar13 = pvVar12 == pvVar4;
    if (!bVar14 || bVar13) {
      bVar14 = pvVar12 <= pvVar11;
      bVar13 = pvVar11 == pvVar12;
    }
    pvVar11 = (void *)*param_2;
    if (!bVar14 || bVar13) goto LAB_001b2824;
  }
  if (((param_1[7] == param_2[7]) && ((char)param_1[8] != '\0')) && ((char)param_2[8] != '\0')) {
    memcpy(pvVar11,(void *)*param_1,param_1[6] << 3);
    return;
  }
  iVar5 = param_1[5];
  if (iVar5 == 1) {
    local_48 = (void *)*param_1;
    FUN_001a8550(&local_44,param_1 + 1);
    FUN_001a46d0(param_2,&local_60);
    FUN_001a46d0(param_1,extraout_r2,*param_2 + local_60 * 8);
    iVar5 = *(int *)param_2[2];
    puVar7 = (undefined4 *)(*param_1 + local_60 * 8);
    if (iVar5 != 0) {
      iVar1 = 0;
      iVar10 = *(int *)param_2[4];
      iVar3 = *local_38;
      puVar2 = extraout_r2_00;
      do {
        uVar8 = *puVar7;
        uVar9 = puVar7[1];
        iVar1 = iVar1 + 1;
        puVar7 = puVar7 + iVar3 * 2;
        *puVar2 = uVar8;
        puVar2[1] = uVar9;
        puVar2 = puVar2 + iVar10 * 2;
      } while (iVar1 != iVar5);
    }
  }
  else {
    if (iVar5 == 2) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      iVar3 = *param_2;
      iVar5 = local_60 * 8;
      FUN_001a46d0(param_1,extraout_r2_02);
      FUN_001ae020(param_2,&local_48,0,iVar3 + iVar5,*param_1 + local_60 * 8);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 3) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_04,*param_2 + local_60 * 8);
      FUN_001a4fb0(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 4) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_05,*param_2 + local_60 * 8);
      FUN_001a4b70(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 5) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_06,*param_2 + local_60 * 8);
      FUN_001a4a48(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 6) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_07,*param_2 + local_60 * 8);
      FUN_001a48cc(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 7) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_08,*param_2 + local_60 * 8);
      FUN_001a46fc(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 8) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_01,*param_2 + local_60 * 8);
      FUN_001a51a0(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 9) {
      local_48 = (void *)*param_1;
      FUN_001a8550(&local_44,param_1 + 1);
      FUN_001a46d0(param_2,&local_60);
      FUN_001a46d0(param_1,extraout_r2_09,*param_2 + local_60 * 8);
      FUN_001a4cb0(param_2,&local_48);
      operator_delete(local_40);
      return;
    }
    if (iVar5 != 10) {
      FUN_001b2420(&local_60,param_1,0);
      FUN_001b259c(&local_48,param_2,0);
      if (local_58 < *(uint *)(local_60 + 0x18)) {
        do {
          uVar8 = local_5c[1];
          *local_44 = *local_5c;
          local_44[1] = uVar8;
          FUN_001b1e60(&local_60);
          FUN_001ae324(&local_48);
        } while (local_58 < *(uint *)(local_60 + 0x18));
      }
      if (local_3c != (void *)0x0) {
        operator_delete(local_3c);
      }
      if (local_54 == (void *)0x0) {
        return;
      }
      goto LAB_001b281a;
    }
    local_48 = (void *)*param_1;
    FUN_001a8550(&local_44,param_1 + 1);
    FUN_001a46d0(param_2,&local_60);
    iVar3 = *param_2;
    iVar5 = local_60 * 8;
    FUN_001a46d0(param_1,extraout_r2_03);
    FUN_001ae07c(param_2,&local_48,0,iVar3 + iVar5,*param_1 + local_60 * 8);
  }
  local_54 = local_40;
LAB_001b281a:
  operator_delete(local_54);
  return;
}

