// rea decompile_all
// name: FUN_000a83fc
// address: 0xa83fc
// body: available
// range: 0xa83fc-0xa8631 inclusive
// range: 0xa8664-0xa8667 inclusive
// range: 0xa866e-0xa8671 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa8664 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa866e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a83fc(int param_1,char *param_2)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
  undefined4 *puVar17;
  undefined4 local_70;
  int local_6c;
  void *local_68;
  void *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  void *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c [10];
  
  local_64 = (void *)0x0;
  local_60 = (undefined4 *)0x0;
  local_5c = (undefined4 *)0x0;
  local_58 = (void *)0x0;
  local_54 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  FUN_000a2d78();
  piVar1 = (int *)std::istream::read(param_2,(int)&local_70);
  if ((*(uint *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x14) & 5) != 0) {
    pvVar3 = (void *)0x0;
    pvVar2 = (void *)0x0;
    uVar4 = 0;
    goto LAB_000a8506;
  }
  if (local_6c == 0) {
    pvVar2 = (void *)0x0;
    pvVar16 = (void *)0x0;
    if (local_68 == (void *)0x0) goto LAB_000a8536;
LAB_000a8442:
    pvVar2 = malloc((int)local_68 << 5);
    std::istream::read(param_2,(int)pvVar2);
    uVar12 = (int)local_68 * 0x20;
    if (uVar12 == 0) {
      pvVar3 = (void *)0x0;
      pvVar13 = local_68;
    }
    else {
      if (0x7ffffff < (uint)((int)uVar12 >> 5)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(uVar12);
      pvVar13 = local_68;
      if ((int)uVar12 >> 5 != 0) {
        memcpy(pvVar3,pvVar2,uVar12);
      }
    }
    if (0 < (int)pvVar13) {
      iVar15 = (int)pvVar3 + 0xa0;
      iVar14 = 0;
      do {
        while( true ) {
          puVar17 = (undefined4 *)((int)pvVar3 + iVar14 * 0x20);
          uVar4 = *puVar17;
          uVar6 = puVar17[1];
          uVar8 = puVar17[2];
          uVar10 = puVar17[3];
          HintPreloadData(iVar15);
          local_4c[0] = 3;
          uVar5 = puVar17[4];
          uVar7 = puVar17[5];
          uVar9 = puVar17[6];
          uVar11 = puVar17[7];
          if (local_54 != local_50) break;
          FUN_000a7a64(&local_58,local_4c);
          iVar14 = iVar14 + 1;
          iVar15 = iVar15 + 0x20;
          if ((int)local_68 <= iVar14) goto LAB_000a84f6;
        }
        if (local_54 != (undefined4 *)0x0) {
          *local_54 = 3;
          local_54[1] = uVar4;
          local_54[2] = uVar6;
          local_54[3] = uVar8;
          local_54[4] = uVar10;
          local_54[5] = uVar5;
          local_54[6] = uVar7;
          local_54[7] = uVar9;
          local_54[8] = uVar11;
        }
        local_54 = local_54 + 9;
        iVar14 = iVar14 + 1;
        iVar15 = iVar15 + 0x20;
      } while (iVar14 < (int)local_68);
    }
LAB_000a84f6:
    free(pvVar2);
    pvVar2 = pvVar16;
  }
  else {
    pvVar3 = malloc(local_6c << 4);
    std::istream::read(param_2,(int)pvVar3);
    uVar12 = local_6c * 0x10;
    if (uVar12 == 0) {
      pvVar2 = (void *)0x0;
      iVar14 = local_6c;
    }
    else {
      if (0xfffffff < (uint)((int)uVar12 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(uVar12);
      iVar14 = local_6c;
      if ((int)uVar12 >> 4 != 0) {
        memcpy(pvVar2,pvVar3,uVar12);
      }
    }
    if (0 < iVar14) {
      iVar14 = (int)pvVar2 + 0x50;
      iVar15 = 0;
      do {
        while( true ) {
          uVar4 = *(undefined4 *)(iVar14 + -0x50);
          uVar5 = *(undefined4 *)(iVar14 + -0x4c);
          uVar6 = *(undefined4 *)(iVar14 + -0x48);
          uVar7 = *(undefined4 *)(iVar14 + -0x44);
          HintPreloadData(iVar14);
          local_4c[0] = 3;
          if (local_60 != local_5c) break;
          FUN_000a7750(&local_64,local_4c);
          iVar15 = iVar15 + 1;
          iVar14 = iVar14 + 0x10;
          if (local_6c <= iVar15) goto LAB_000a85fe;
        }
        if (local_60 != (undefined4 *)0x0) {
          *local_60 = 3;
          local_60[1] = uVar4;
          local_60[2] = uVar5;
          local_60[3] = uVar6;
          local_60[4] = uVar7;
        }
        local_60 = local_60 + 5;
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 0x10;
      } while (iVar15 < local_6c);
    }
LAB_000a85fe:
    free(pvVar3);
    pvVar16 = pvVar2;
    if (local_68 != (void *)0x0) goto LAB_000a8442;
LAB_000a8536:
    pvVar3 = local_68;
  }
  FUN_000a2d78(param_1);
  *(undefined4 *)(param_1 + 0x68) = local_70;
  if (local_6c != 0) {
    FUN_000a7804(param_1,&local_64);
  }
  if (local_68 != (void *)0x0) {
    FUN_000a7f20(param_1,&local_58);
  }
  uVar4 = 1;
LAB_000a8506:
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return uVar4;
}

