// rea decompile_all
// name: FUN_00132f24
// address: 0x132f24
// body: available
// range: 0x132f24-0x1330f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1330ee to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00132f24(undefined4 *param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_6c [20];
  undefined **local_58;
  undefined4 local_54;
  undefined4 **local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 local_40;
  void **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_84 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  local_7c = 0;
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = 0;
  FUN_00282bc8(auStack_6c);
  local_50 = &local_84;
  local_54 = 0x8004000c;
  local_4c = 0;
  local_48 = 0;
  local_38 = 0;
  local_34 = 0;
  local_8c = 0;
  local_88 = 0;
  local_3c = &local_78;
  local_58 = (undefined **)&DAT_004651c8;
  local_44 = (undefined **)&DAT_004651c8;
  local_40 = 0x8003001c;
  FUN_0035aa14(auStack_6c,&local_58,&local_44,0,1,&local_8c);
  pvVar2 = local_78;
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  iVar5 = ((int)local_80 - (int)local_84 >> 2) * -0x55555555;
  if (iVar5 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (iVar5 < 2) {
      iVar5 = 0;
    }
    else {
      iVar10 = 0xc;
      iVar8 = 1;
      iVar12 = 0;
      do {
        iVar5 = iVar12 * 0xc;
        local_54 = 0x8003000c;
        local_50 = (undefined4 **)(local_84 + iVar12 * 3);
        local_4c = 0;
        local_48 = 0;
        local_58 = &PTR_DAT_00465190;
        uVar13 = FUN_0035c1c8(&local_58,0);
        local_3c = (void **)((int)local_84 + iVar10);
        local_40 = 0x8003000c;
        local_38 = 0;
        local_34 = 0;
        local_44 = &PTR_DAT_00465190;
        uVar14 = FUN_0035c1c8(&local_44,0);
        bVar1 = (double)CONCAT44(extraout_s1,uVar13) < (double)CONCAT44(extraout_s1_00,uVar14);
        if (bVar1) {
          iVar12 = iVar8;
        }
        iVar8 = iVar8 + 1;
        if (bVar1) {
          iVar5 = iVar10;
        }
        iVar10 = iVar10 + 0xc;
      } while (iVar8 < ((int)local_80 - (int)local_84 >> 2) * -0x55555555);
    }
    puVar9 = (undefined4 *)((int)local_84 + iVar5);
    uVar7 = puVar9[1] - *(int *)((int)local_84 + iVar5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar3 = (undefined4 *)0x0;
    if ((int)uVar7 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar3 = operator_new(uVar7);
    }
    *param_1 = puVar3;
    param_1[2] = uVar7 + (int)puVar3;
    param_1[1] = puVar3;
    puVar11 = (undefined4 *)*puVar9;
    puVar9 = (undefined4 *)puVar9[1];
    if (puVar11 != puVar9) {
      puVar4 = puVar3;
      puVar6 = puVar11;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar6;
          puVar4[1] = puVar6[1];
        }
        puVar6 = puVar6 + 2;
        puVar4 = puVar4 + 2;
      } while (puVar9 != puVar6);
      puVar3 = (undefined4 *)((int)puVar3 + ((int)puVar9 - (int)(puVar11 + 2) & 0xfffffff8U) + 8);
    }
    param_1[1] = puVar3;
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  puVar3 = local_80;
  puVar9 = local_84;
  if (local_84 != local_80) {
    do {
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
      puVar9 = puVar9 + 3;
    } while (puVar3 != puVar9);
    puVar3 = local_84;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return param_1;
}

