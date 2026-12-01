// rea decompile_all
// name: FUN_001a63f4
// address: 0x1a63f4
// body: available
// range: 0x1a63f4-0x1a65f3 inclusive
// range: 0x1a6608-0x1a660f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a660c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a63f4(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *puVar16;
  uint local_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar16 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar16 >> 3) * -0x49249249)) {
    puVar13 = puVar16 + 2;
    puVar14 = puVar16;
    uVar10 = param_2;
    do {
      if (puVar14 != (undefined4 *)0x0) {
        puVar13[8] = puVar13;
        puVar13[0xb] = 0;
        puVar13[10] = 0;
        puVar13[-2] = 0x42ff0000;
        puVar13[1] = 0;
        *puVar13 = 0;
        puVar13[-1] = 0;
        puVar13[6] = 0;
        puVar13[5] = 0;
        puVar13[4] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[7] = 0;
        puVar13[9] = puVar14 + 0xc;
      }
      uVar10 = uVar10 - 1;
      puVar14 = puVar14 + 0xe;
      puVar13 = puVar13 + 0xe;
    } while (uVar10 != 0);
    param_1[1] = puVar16 + param_2 * 0xe;
    return;
  }
  puVar14 = (undefined4 *)*param_1;
  iVar9 = (int)puVar16 - (int)puVar14 >> 3;
  uVar10 = iVar9 * -0x49249249;
  if (iVar9 * 0x49249249 + 0x4924924U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar6 = param_2;
  if (param_2 < uVar10) {
    uVar6 = uVar10;
  }
  local_2c = uVar6 + uVar10;
  if (local_2c < 0x4924925 && !CARRY4(uVar6,uVar10)) {
    if (local_2c == 0) {
      pvVar2 = (void *)0x0;
      local_2c = 0;
      goto LAB_001a6468;
    }
    local_2c = local_2c * 0x38;
  }
  else {
    local_2c = 0xffffffe0;
  }
  pvVar2 = operator_new(local_2c);
  puVar14 = (undefined4 *)*param_1;
  puVar16 = (undefined4 *)param_1[1];
LAB_001a6468:
  pvVar15 = pvVar2;
  if (puVar14 == puVar16) {
    puVar14 = puVar16;
  }
  else {
    puVar13 = (undefined4 *)((int)pvVar2 + 8);
    do {
      if (pvVar15 != (void *)0x0) {
        uVar4 = puVar14[4];
        piVar11 = (int *)puVar14[5];
        puVar13[-2] = *puVar14;
        uVar7 = puVar14[9];
        puVar13[-1] = puVar14[1];
        uVar3 = puVar14[2];
        puVar13[7] = uVar7;
        *puVar13 = uVar3;
        uVar3 = puVar14[3];
        puVar13[2] = uVar4;
        uVar4 = puVar14[6];
        puVar13[1] = uVar3;
        puVar13[3] = piVar11;
        puVar13[4] = uVar4;
        puVar13[5] = puVar14[7];
        uVar3 = puVar14[8];
        puVar13[8] = puVar13;
        puVar13[0xb] = 0;
        puVar13[6] = uVar3;
        puVar13[10] = 0;
        puVar13[9] = (int)pvVar15 + 0x30;
        if (piVar11 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = *piVar11 + 1;
          DataMemoryBarrier(0x1b);
        }
        if ((int)puVar14[1] < 3) {
          puVar8 = (undefined4 *)puVar14[0xb];
          puVar12 = (undefined4 *)puVar13[9];
          *puVar12 = *puVar8;
          puVar12[1] = puVar8[1];
        }
        else {
          puVar13[-1] = 0;
          FUN_00288510(pvVar15,puVar14);
        }
      }
      puVar14 = puVar14 + 0xe;
      pvVar15 = (void *)((int)pvVar15 + 0x38);
      puVar13 = puVar13 + 0xe;
    } while (puVar14 != puVar16);
    puVar16 = (undefined4 *)param_1[1];
    puVar14 = (undefined4 *)*param_1;
  }
  puVar13 = (undefined4 *)((int)pvVar15 + 8);
  uVar10 = param_2;
  pvVar5 = pvVar15;
  do {
    if (pvVar5 != (void *)0x0) {
      puVar13[8] = puVar13;
      puVar13[0xb] = 0;
      puVar13[10] = 0;
      puVar13[-2] = 0x42ff0000;
      puVar13[1] = 0;
      *puVar13 = 0;
      puVar13[-1] = 0;
      puVar13[6] = 0;
      puVar13[5] = 0;
      puVar13[4] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[7] = 0;
      puVar13[9] = (int)pvVar5 + 0x30;
    }
    uVar10 = uVar10 - 1;
    pvVar5 = (void *)((int)pvVar5 + 0x38);
    puVar13 = puVar13 + 0xe;
  } while (uVar10 != 0);
  if (puVar14 != puVar16) {
    do {
      puVar13 = puVar14 + 0xe;
      FUN_00050150(puVar14);
      puVar14 = puVar13;
    } while (puVar13 != puVar16);
    puVar16 = (undefined4 *)*param_1;
  }
  if (puVar16 != (undefined4 *)0x0) {
    operator_delete(puVar16);
  }
  *param_1 = pvVar2;
  param_1[1] = (void *)((int)pvVar15 + param_2 * 0x38);
  param_1[2] = local_2c + (int)pvVar2;
  return;
}

