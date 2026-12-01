// rea decompile_all
// name: FUN_000e5ab8
// address: 0xe5ab8
// body: available
// range: 0xe5ab8-0xe5c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5c28 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e5ab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  pfVar3 = *(float **)(param_1 + 0x888);
  uVar1 = *(int *)(param_1 + 0x88c) - (int)pfVar3 >> 2;
  uVar2 = uVar1 * -0x55555555;
  if (uVar2 != 0) {
    fVar22 = pfVar3[1];
    fVar23 = pfVar3[2];
    if (uVar2 < 2) {
      uVar1 = 1;
      goto LAB_000e5c24;
    }
    fVar5 = pfVar3[4];
    fVar14 = pfVar3[5];
    if (uVar2 != 2) {
      fVar6 = pfVar3[7];
      fVar15 = pfVar3[8];
      if (uVar2 != 3) {
        fVar7 = pfVar3[10];
        fVar16 = pfVar3[0xb];
        if (uVar2 != 4) {
          fVar8 = pfVar3[0xd];
          fVar17 = pfVar3[0xe];
          if (uVar2 != 5) {
            fVar9 = pfVar3[0x10];
            fVar18 = pfVar3[0x11];
            if (uVar2 != 6) {
              fVar10 = pfVar3[0x13];
              fVar19 = pfVar3[0x14];
              if (uVar2 != 7) {
                fVar11 = pfVar3[0x16];
                fVar20 = pfVar3[0x17];
                if (uVar2 != 8) {
                  fVar12 = pfVar3[0x19];
                  if (uVar2 == 9) {
                    uVar1 = 9;
                  }
                  fVar21 = pfVar3[0x1a];
                  if (uVar2 != 9) {
                    fVar4 = pfVar3[0x1c];
                    fVar13 = pfVar3[0x1d];
                    *(float *)(param_1 + 0x84c) =
                         (*pfVar3 + 0.0 + pfVar3[3] + pfVar3[6] + pfVar3[9] + pfVar3[0xc] +
                          pfVar3[0xf] + pfVar3[0x12] + pfVar3[0x15] + pfVar3[0x18] + pfVar3[0x1b]) /
                         10.0;
                    *(float *)(param_1 + 0x850) =
                         (fVar22 + 0.0 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 + fVar10 + fVar11 +
                          fVar12 + fVar4) / 10.0;
                    *(float *)(param_1 + 0x854) =
                         (fVar23 + 0.0 + fVar14 + fVar15 + fVar16 + fVar17 + fVar18 + fVar19 +
                          fVar20 + fVar21 + fVar13) / 10.0;
                    return;
                  }
                  goto LAB_000e5c24;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar1 = uVar2;
LAB_000e5c24:
                    /* WARNING: Subroutine does not return */
  std::__throw_out_of_range_fmt
            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar1,uVar2
             ,pfVar3,param_4);
}

