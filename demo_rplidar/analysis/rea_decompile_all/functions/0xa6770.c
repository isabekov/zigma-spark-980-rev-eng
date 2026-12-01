// rea decompile_all
// name: FUN_000a6770
// address: 0xa6770
// body: available
// range: 0xa6770-0xa6a41 inclusive
// range: 0xa6a54-0xa6a63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa6a3e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa6a54 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa6a58 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa6a5c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa6a60 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000a6770(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  int local_3c;
  int local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  param_1[5] = 0;
  param_1[6] = 0;
  iVar11 = 0x14;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar7 = *param_3;
  uVar2 = param_3[2];
  uVar6 = param_3[3];
  param_1[1] = param_3[1];
  *param_1 = uVar7;
  param_1[2] = uVar2;
  param_1[3] = uVar6;
  param_1[4] = param_3[4];
  if (param_1[1] != 0) {
    sVar10 = param_1[1] * 0x14;
    iVar11 = sVar10 + 0x14;
    pvVar4 = malloc(sVar10);
    memcpy(pvVar4,param_3 + 5,sVar10);
    uVar9 = ((int)sVar10 >> 2) * -0x33333333;
    if (uVar9 == 0) {
      param_1[5] = 0;
      param_1[6] = sVar10;
      param_1[7] = sVar10;
    }
    else {
      if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(sVar10);
      pvVar14 = (void *)param_1[5];
      if (uVar9 != 0) {
        memcpy(pvVar3,pvVar4,sVar10);
      }
      param_1[5] = pvVar3;
      param_1[6] = (void *)((int)pvVar3 + sVar10);
      param_1[7] = (void *)((int)pvVar3 + sVar10);
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
    }
    free(pvVar4);
  }
  if (param_1[2] != 0) {
    sVar10 = param_1[2] * 0x24;
    pvVar4 = malloc(sVar10);
    pvVar3 = (void *)((int)param_3 + iVar11);
    iVar11 = iVar11 + sVar10;
    memcpy(pvVar4,pvVar3,sVar10);
    uVar9 = ((int)sVar10 >> 2) * 0x38e38e39;
    if (uVar9 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0x71c71c7 < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(sVar10);
    }
    pvVar14 = (void *)((int)pvVar3 + sVar10);
    if (uVar9 != 0) {
      pvVar3 = memcpy(pvVar3,pvVar4,sVar10);
    }
    pvVar5 = (void *)param_1[8];
    param_1[9] = pvVar14;
    param_1[10] = pvVar14;
    param_1[8] = pvVar3;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    free(pvVar4);
  }
  if (param_1[3] != 0) {
    sVar10 = param_1[3] * 0x10;
    pvVar4 = malloc(sVar10);
    pvVar3 = (void *)((int)param_3 + iVar11);
    iVar11 = iVar11 + sVar10;
    memcpy(pvVar4,pvVar3,sVar10);
    if (sVar10 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0xfffffff < (uint)((int)sVar10 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(sVar10);
    }
    pvVar14 = (void *)((int)pvVar3 + sVar10);
    if ((int)sVar10 >> 4 != 0) {
      pvVar3 = memcpy(pvVar3,pvVar4,sVar10);
    }
    pvVar4 = (void *)param_1[0xb];
    param_1[0xc] = pvVar14;
    param_1[0xd] = pvVar14;
    param_1[0xb] = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
  }
  if (param_1[4] != 0) {
    local_34 = (void *)0x0;
    local_30 = (void *)0x0;
    local_2c = (void *)0x0;
    if (0 < (int)param_1[4]) {
      iVar12 = 0;
      do {
        while( true ) {
          local_3c = *(int *)((int)param_3 + iVar11);
          local_38 = *(int *)((int)param_3 + iVar11 + 4);
          iVar13 = iVar11 + 8;
          uVar9 = local_3c * 8;
          iVar11 = iVar13 + uVar9;
          pvVar4 = malloc(uVar9);
          memcpy(pvVar4,(void *)((int)param_3 + iVar13),uVar9);
          if (uVar9 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar3 = operator_new(uVar9);
          }
          pvVar14 = (void *)((int)pvVar3 + uVar9);
          if ((int)uVar9 >> 3 != 0) {
            pvVar3 = memcpy(pvVar3,pvVar4,uVar9);
          }
          pvVar4 = local_34;
          bVar1 = local_34 != (void *)0x0;
          local_34 = pvVar3;
          local_30 = pvVar14;
          local_2c = pvVar14;
          if (bVar1) {
            operator_delete(pvVar4);
          }
          piVar8 = (int *)param_1[0xf];
          if (piVar8 == (int *)param_1[0x10]) break;
          iVar13 = 0;
          if (piVar8 != (int *)0x0) {
            uVar9 = (int)local_30 - (int)local_34;
            piVar8[4] = 0;
            piVar8[3] = 0;
            *piVar8 = local_3c;
            piVar8[1] = local_38;
            piVar8[2] = 0;
            pvVar4 = (void *)0x0;
            if ((int)uVar9 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              pvVar4 = operator_new(uVar9);
            }
            piVar8[2] = (int)pvVar4;
            piVar8[3] = (int)pvVar4;
            piVar8[4] = (int)pvVar4 + uVar9;
            uVar9 = (int)local_30 - (int)local_34;
            if (uVar9 >> 3 != 0) {
              pvVar4 = memmove(pvVar4,local_34,uVar9);
            }
            piVar8[3] = (int)pvVar4 + uVar9;
            iVar13 = param_1[0xf];
          }
          iVar12 = iVar12 + 1;
          param_1[0xf] = iVar13 + 0x14;
          if ((int)param_1[4] <= iVar12) goto LAB_000a68d2;
        }
        FUN_000a65e8(param_1 + 0xe,&local_3c);
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)param_1[4]);
LAB_000a68d2:
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
    }
  }
  return param_1;
}

