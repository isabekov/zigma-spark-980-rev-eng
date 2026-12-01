// rea decompile_all
// name: FUN_000c0c5c
// address: 0xc0c5c
// body: available
// range: 0xc0c5c-0xc0e43 inclusive
// range: 0xc0e90-0xc0e93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc0e90 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000c0c5c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *__dest;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  if (param_1 == param_2) {
    return param_3;
  }
  local_40 = param_3;
  do {
    if (local_40 != (undefined4 *)0x0) {
      iVar9 = param_1[9];
      uVar2 = *param_1;
      local_40[1] = param_1[1];
      iVar7 = param_1[8];
      uVar1 = *(undefined1 *)(param_1 + 7);
      local_40[2] = param_1[2];
      uVar10 = iVar9 - iVar7;
      uVar4 = param_1[3];
      *local_40 = uVar2;
      local_40[3] = uVar4;
      uVar8 = ((int)uVar10 >> 2) * -0x33333333;
      local_40[4] = param_1[4];
      local_40[5] = param_1[5];
      uVar2 = param_1[6];
      *(undefined1 *)(local_40 + 7) = uVar1;
      local_40[8] = 0;
      local_40[6] = uVar2;
      local_40[9] = 0;
      local_40[10] = 0;
      if (uVar8 == 0) {
        local_3c = (undefined4 *)0x0;
      }
      else {
        if (0xccccccc < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_3c = operator_new(uVar10);
      }
      local_40[8] = local_3c;
      local_40[10] = uVar10 + (int)local_3c;
      local_40[9] = local_3c;
      piVar5 = (int *)param_1[9];
      if ((int *)param_1[8] != piVar5) {
        piVar13 = (int *)param_1[8];
        while( true ) {
          if (local_3c != (undefined4 *)0x0) {
            *local_3c = 0;
            local_3c[1] = 0;
            local_3c[2] = 0;
            local_3c[3] = 0;
            local_3c[4] = 0;
            uVar10 = (piVar13[3] - piVar13[1]) + (piVar13[2] - *piVar13) * 8;
            uVar14 = (uVar10 + 0x1f >> 5) * 4;
            __dest = operator_new(uVar14);
            uVar8 = uVar10 & ~((int)uVar10 >> 0x20);
            if ((int)uVar10 < 0) {
              uVar8 = uVar10 + 0x1f;
            }
            uVar11 = uVar10 & 0x1f;
            *local_3c = __dest;
            if (-1 < (int)-uVar10) {
              uVar11 = -(-uVar10 & 0x1f);
            }
            pvVar6 = (void *)((int)__dest + ((int)uVar8 >> 5) * 4);
            local_3c[1] = 0;
            if ((int)uVar11 < 0) {
              uVar11 = uVar11 + 0x20;
              pvVar6 = (void *)((int)pvVar6 + -4);
            }
            local_3c[3] = uVar11;
            local_3c[2] = pvVar6;
            local_3c[4] = (void *)((int)__dest + uVar14);
            puVar12 = (uint *)piVar13[2];
            iVar7 = piVar13[3];
            uVar8 = (int)puVar12 - *piVar13;
            if (uVar8 >> 2 != 0) {
              __dest = memmove(__dest,(void *)*piVar13,uVar8);
            }
            puVar3 = (uint *)((int)__dest + uVar8);
            if (0 < iVar7) {
              uVar8 = 0;
              do {
                uVar14 = 1 << (uVar8 & 0xff);
                uVar11 = uVar8 + 1;
                uVar10 = *puVar3 & ~uVar14;
                if ((uVar14 & *puVar12) != 0) {
                  uVar10 = uVar14 | *puVar3;
                }
                if (uVar8 == 0x1f) {
                  uVar11 = 0;
                  puVar12 = puVar12 + 1;
                }
                *puVar3 = uVar10;
                if (uVar8 == 0x1f) {
                  puVar3 = puVar3 + 1;
                }
                iVar7 = iVar7 + -1;
                uVar8 = uVar11;
              } while (iVar7 != 0);
            }
          }
          local_3c = local_3c + 5;
          if (piVar5 == piVar13 + 5) break;
          piVar13 = piVar13 + 5;
        }
      }
      local_40[9] = local_3c;
    }
    param_1 = param_1 + 0xb;
    local_40 = local_40 + 0xb;
  } while (param_2 != param_1);
  return local_40;
}

