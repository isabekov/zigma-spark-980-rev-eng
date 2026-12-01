// rea decompile_all
// name: FUN_0010ea2c
// address: 0x10ea2c
// body: available
// range: 0x10ea2c-0x10eedf inclusive
// range: 0x10eef6-0x10eef9 inclusive
// range: 0x10ef18-0x10ef1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10eedc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10eef6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10ef1c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ea2c(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  void *__dest;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *local_34;
  uint local_30;
  
  if (param_4 == param_3) {
    return;
  }
  iVar11 = (int)param_4 - (int)param_3;
  puVar7 = (undefined4 *)param_1[1];
  uVar16 = (iVar11 >> 2) * -0x55555555;
  if (uVar16 <= (uint)((param_1[2] - (int)puVar7 >> 2) * -0x55555555)) {
    iVar8 = (int)puVar7 - (int)param_2;
    uVar9 = (iVar8 >> 2) * -0x55555555;
    if (uVar16 < uVar9) {
      puVar4 = (undefined4 *)((int)puVar7 - iVar11);
      if (puVar7 != puVar4) {
        puVar3 = puVar4 + 3;
        uVar9 = (int)puVar7 - (int)puVar3;
        puVar5 = puVar7;
        puVar12 = puVar7;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            puVar12[1] = 0;
            puVar12[2] = 0;
            *puVar12 = 0;
            *puVar12 = puVar3[-3];
            puVar3[-3] = 0;
            uVar1 = puVar12[1];
            puVar12[1] = puVar3[-2];
            puVar3[-2] = uVar1;
            uVar1 = puVar12[2];
            puVar12[2] = puVar3[-1];
            puVar3[-1] = uVar1;
          }
          puVar5 = puVar5 + 3;
          puVar3 = puVar3 + 3;
          puVar12 = puVar12 + 3;
        } while (puVar5 != puVar7 + (((uVar9 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
      }
      param_1[1] = iVar11 + (int)puVar7;
      iVar11 = ((int)puVar4 - (int)param_2 >> 2) * -0x55555555;
      if (0 < iVar11) {
        do {
          puVar7[-2] = 0;
          puVar7[-1] = 0;
          pvVar2 = (void *)puVar7[-3];
          puVar7[-3] = 0;
          puVar7[-3] = puVar4[-3];
          puVar4[-3] = 0;
          uVar1 = puVar7[-2];
          puVar7[-2] = puVar4[-2];
          puVar4[-2] = uVar1;
          uVar1 = puVar7[-1];
          puVar7[-1] = puVar4[-1];
          puVar4[-1] = uVar1;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          iVar11 = iVar11 + -1;
          puVar4 = puVar4 + -3;
          puVar7 = puVar7 + -3;
        } while (iVar11 != 0);
      }
      if (0 < (int)uVar16) {
        do {
          FUN_000b44f8(param_2,param_3);
          uVar16 = uVar16 - 1;
          param_3 = param_3 + 3;
          param_2 = param_2 + 3;
        } while (uVar16 != 0);
      }
    }
    else {
      if (param_4 == (int *)((int)param_3 + iVar8)) {
        puVar4 = puVar7;
      }
      else {
        puVar12 = puVar7;
        puVar4 = puVar7;
        piVar15 = (int *)((int)param_3 + iVar8);
        while( true ) {
          if (puVar12 != (undefined4 *)0x0) {
            iVar11 = *piVar15;
            iVar13 = piVar15[1];
            *puVar4 = 0;
            puVar4[1] = 0;
            uVar14 = iVar13 - iVar11;
            puVar4[2] = 0;
            pvVar2 = (void *)0x0;
            if ((int)uVar14 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              pvVar2 = operator_new(uVar14);
            }
            *puVar4 = pvVar2;
            puVar4[2] = uVar14 + (int)pvVar2;
            puVar4[1] = pvVar2;
            uVar14 = piVar15[1] - *piVar15;
            if (uVar14 >> 3 != 0) {
              pvVar2 = memmove(pvVar2,(void *)*piVar15,uVar14);
            }
            puVar4[1] = (int)pvVar2 + uVar14;
          }
          puVar12 = puVar12 + 3;
          if (param_4 == piVar15 + 3) break;
          puVar4 = puVar4 + 3;
          piVar15 = piVar15 + 3;
        }
        puVar4 = (undefined4 *)param_1[1];
      }
      puVar4 = puVar4 + (uVar16 + (iVar8 >> 2) * 0x55555555) * 3;
      param_1[1] = puVar4;
      if (puVar7 != param_2) {
        puVar5 = param_2 + 3;
        uVar16 = (int)puVar7 - (int)puVar5;
        puVar12 = puVar4;
        puVar7 = puVar4;
        do {
          if (puVar12 != (undefined4 *)0x0) {
            puVar7[1] = 0;
            puVar7[2] = 0;
            *puVar7 = 0;
            *puVar7 = puVar5[-3];
            puVar5[-3] = 0;
            uVar1 = puVar7[1];
            puVar7[1] = puVar5[-2];
            puVar5[-2] = uVar1;
            uVar1 = puVar7[2];
            puVar7[2] = puVar5[-1];
            puVar5[-1] = uVar1;
          }
          puVar12 = puVar12 + 3;
          puVar5 = puVar5 + 3;
          puVar7 = puVar7 + 3;
        } while (puVar4 + (((uVar16 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3 != puVar12);
      }
      param_1[1] = (int)puVar4 + iVar8;
      if (0 < (int)uVar9) {
        do {
          FUN_000b44f8(param_2,param_3);
          uVar9 = uVar9 - 1;
          param_3 = param_3 + 3;
          param_2 = param_2 + 3;
        } while (uVar9 != 0);
        return;
      }
    }
    return;
  }
  puVar4 = (undefined4 *)*param_1;
  iVar11 = (int)puVar7 - (int)puVar4 >> 2;
  uVar9 = iVar11 * -0x55555555;
  if (iVar11 * 0x55555555 + 0x15555555U < uVar16) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar16 < uVar9) {
    uVar16 = uVar9;
  }
  local_30 = uVar16 + uVar9;
  if (local_30 < 0x15555556 && !CARRY4(uVar16,uVar9)) {
    if (local_30 == 0) {
      local_34 = (undefined4 *)0x0;
      local_30 = 0;
      goto LAB_0010ed34;
    }
    local_30 = local_30 * 0xc;
  }
  else {
    local_30 = 0xfffffffc;
  }
  local_34 = operator_new(local_30);
  puVar4 = (undefined4 *)*param_1;
LAB_0010ed34:
  puVar7 = local_34;
  if (param_2 != puVar4) {
    puVar4 = puVar4 + 3;
    uVar16 = (int)param_2 - (int)puVar4;
    puVar12 = local_34;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
        *puVar12 = puVar4[-3];
        puVar4[-3] = 0;
        uVar1 = puVar12[1];
        puVar12[1] = puVar4[-2];
        puVar4[-2] = uVar1;
        uVar1 = puVar12[2];
        puVar12[2] = puVar4[-1];
        puVar4[-1] = uVar1;
      }
      puVar7 = puVar7 + 3;
      puVar4 = puVar4 + 3;
      puVar12 = puVar12 + 3;
    } while (puVar7 != local_34 + (((uVar16 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  puVar4 = puVar7;
  while( true ) {
    if (puVar7 != (undefined4 *)0x0) {
      pvVar2 = (void *)*param_3;
      iVar11 = param_3[1];
      *puVar4 = 0;
      puVar4[1] = 0;
      uVar16 = iVar11 - (int)pvVar2;
      puVar4[2] = 0;
      if ((int)uVar16 >> 3 == 0) {
        iVar11 = 0;
        __dest = (void *)0x0;
        uVar9 = uVar16;
      }
      else {
        if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar16);
        pvVar2 = (void *)*param_3;
        uVar9 = param_3[1] - (int)pvVar2;
        iVar11 = (int)uVar9 >> 3;
      }
      *puVar4 = __dest;
      puVar4[2] = uVar16 + (int)__dest;
      puVar4[1] = __dest;
      if (iVar11 != 0) {
        __dest = memmove(__dest,pvVar2,uVar9);
      }
      puVar4[1] = (int)__dest + uVar9;
    }
    puVar7 = puVar7 + 3;
    if (param_4 == param_3 + 3) break;
    puVar4 = puVar4 + 3;
    param_3 = param_3 + 3;
  }
  puVar4 = (undefined4 *)param_1[1];
  if (puVar4 != param_2) {
    param_2 = param_2 + 3;
    puVar12 = puVar7 + ((((uint)((int)puVar4 - (int)param_2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                       3;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar10 = param_2[-1];
        uVar6 = param_2[-2];
        uVar1 = param_2[-3];
        param_2[-3] = 0;
        param_2[-2] = 0;
        *puVar7 = uVar1;
        puVar7[1] = uVar6;
        puVar7[2] = uVar10;
        param_2[-1] = 0;
      }
      puVar7 = puVar7 + 3;
      param_2 = param_2 + 3;
    } while (puVar7 != puVar12);
  }
  puVar12 = (undefined4 *)*param_1;
  if (puVar4 != puVar12) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar4 != puVar12);
    puVar12 = (undefined4 *)*param_1;
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = local_34;
  param_1[2] = local_30 + (int)local_34;
  param_1[1] = puVar7;
  return;
}

