// rea decompile_all
// name: FUN_0024bf38
// address: 0x24bf38
// body: available
// range: 0x24bf38-0x24c123 inclusive
// range: 0x24c134-0x24c137 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24c134 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024bf38(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
  undefined4 **ppuVar13;
  undefined4 **ppuVar14;
  undefined1 auStack_88 [8];
  undefined4 *local_80;
  int local_7c;
  undefined4 *local_78;
  int local_74;
  int local_70;
  undefined4 **local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  undefined4 **local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar9 = param_1[1];
  uVar6 = param_2[1];
  iVar1 = param_1[2];
  if (iVar9 <= param_1[2]) {
    iVar1 = iVar9;
  }
  if (uVar6 == 0) {
    local_80 = (undefined4 *)0x0;
    local_7c = 0;
  }
  else {
    if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_80 = (undefined4 *)FUN_000e5378(uVar6 << 3);
    local_7c = param_2[1];
    if (local_7c << 3 == 0) {
      iVar9 = param_1[1];
    }
    else {
      memcpy(local_80,(void *)*param_2,local_7c << 3);
      iVar9 = param_1[1];
    }
  }
  puVar2 = (undefined4 *)*param_1;
  iVar3 = iVar1;
  if (iVar9 <= iVar1) {
    iVar3 = iVar9;
  }
  if (iVar3 < 1) {
    ppuVar13 = &local_80;
    ppuVar12 = &local_5c;
    ppuVar14 = &local_78;
  }
  else {
    ppuVar13 = &local_80;
    ppuVar12 = &local_5c;
    ppuVar14 = &local_78;
    local_30 = 0;
    local_5c = puVar2 + 2;
    iVar10 = param_1[3];
    local_74 = iVar9;
    while( true ) {
      iVar7 = local_74 + -1;
      local_68 = local_7c - local_74;
      local_78 = local_80 + local_68 * 2;
      iVar8 = local_30 + 1;
      puVar4 = local_5c + (iVar9 + 1) * 2;
      local_40 = 0;
      local_3c = 0;
      local_6c = ppuVar13;
      local_60 = local_7c;
      local_58 = iVar7;
      local_50 = (undefined4 **)puVar2;
      local_4c = iVar9;
      local_48 = iVar1;
      local_44 = param_1;
      local_38 = iVar9;
      local_34 = iVar8;
      local_2c = iVar9;
      FUN_0024b688(ppuVar14,ppuVar12,iVar10,auStack_88);
      if (iVar3 == iVar8) break;
      local_30 = iVar8;
      local_5c = puVar4;
      iVar10 = iVar10 + 8;
      local_74 = iVar7;
    }
    puVar2 = (undefined4 *)*param_1;
    iVar9 = param_1[1];
  }
  local_68 = 0;
  local_64 = 0;
  local_4c = 0;
  local_78 = puVar2;
  local_74 = iVar1;
  local_70 = iVar1;
  local_6c = (undefined4 **)param_1;
  local_60 = iVar9;
  local_5c = local_80;
  local_58 = iVar1;
  local_50 = ppuVar13;
  local_44 = (int *)local_7c;
  FUN_0024bcc4(ppuVar14,ppuVar12,ppuVar13,local_7c,puVar2,ppuVar12,ppuVar13,ppuVar14);
  puVar2 = local_80;
  if (0 < iVar1) {
    if (iVar1 < 5) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      puVar4 = param_3;
      puVar5 = local_80;
      do {
        uVar11 = puVar5[1];
        iVar9 = iVar9 + 4;
        HintPreloadData(puVar5 + 0x28);
        *puVar4 = *puVar5;
        puVar4[1] = uVar11;
        uVar11 = puVar5[3];
        puVar4[2] = puVar5[2];
        puVar4[3] = uVar11;
        uVar11 = puVar5[5];
        puVar4[4] = puVar5[4];
        puVar4[5] = uVar11;
        uVar11 = puVar5[7];
        puVar4[6] = puVar5[6];
        puVar4[7] = uVar11;
        puVar4 = puVar4 + 8;
        puVar5 = puVar5 + 8;
      } while (iVar9 != (iVar1 - 5U & 0xfffffffc) + 4);
    }
    puVar4 = local_80 + iVar9 * 2;
    puVar5 = param_3 + iVar9 * 2;
    do {
      uVar11 = puVar4[1];
      iVar9 = iVar9 + 1;
      *puVar5 = *puVar4;
      puVar5[1] = uVar11;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (iVar9 < iVar1);
  }
  iVar9 = param_1[2] - iVar1;
  if (0 < iVar9) {
    memset(param_3 + ((iVar1 - param_1[2]) + 3) * 2,0,iVar9 * 8);
  }
  if (puVar2 != (undefined4 *)0x0) {
    free((void *)puVar2[-1]);
  }
  return;
}

