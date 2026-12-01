// rea decompile_all
// name: FUN_000e5c38
// address: 0xe5c38
// body: available
// range: 0xe5c38-0xe5e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5e98 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e5c38(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float __x;
  
  pfVar3 = *(float **)(param_1 + 0x888);
  pfVar2 = (float *)((*(int *)(param_1 + 0x88c) - (int)pfVar3 >> 2) * -0x55555555);
  if (pfVar2 != (float *)0x0) {
    fVar5 = *(float *)(param_1 + 0x84c);
    fVar6 = *(float *)(param_1 + 0x850);
    pfVar1 = (float *)(param_1 + 0x854);
    fVar7 = *pfVar1;
    if (pfVar2 < (float *)0x2) {
      pfVar2 = (float *)0x1;
    }
    else if (pfVar2 != (float *)0x2) {
      if (pfVar2 != (float *)0x3) {
        if (pfVar2 != (float *)0x4) {
          if (pfVar2 != (float *)&DAT_00000005) {
            if (pfVar2 != (float *)0x6) {
              if (pfVar2 != (float *)0x7) {
                if (pfVar2 != (float *)&DAT_00000008) {
                  bVar4 = pfVar2 == (float *)&DAT_00000009;
                  if (bVar4) {
                    pfVar1 = (float *)&DAT_00000009;
                  }
                  pfVar2 = pfVar1;
                  if (!bVar4) {
                    fVar5 = ((fVar5 - *pfVar3) * (fVar5 - *pfVar3) + 0.0 +
                             (fVar5 - pfVar3[3]) * (fVar5 - pfVar3[3]) +
                             (fVar5 - pfVar3[6]) * (fVar5 - pfVar3[6]) +
                             (fVar5 - pfVar3[9]) * (fVar5 - pfVar3[9]) +
                             (fVar5 - pfVar3[0xc]) * (fVar5 - pfVar3[0xc]) +
                             (fVar5 - pfVar3[0xf]) * (fVar5 - pfVar3[0xf]) +
                             (fVar5 - pfVar3[0x12]) * (fVar5 - pfVar3[0x12]) +
                             (fVar5 - pfVar3[0x15]) * (fVar5 - pfVar3[0x15]) +
                             (fVar5 - pfVar3[0x18]) * (fVar5 - pfVar3[0x18]) +
                            (fVar5 - pfVar3[0x1b]) * (fVar5 - pfVar3[0x1b])) / 9.0;
                    __x = ((fVar6 - pfVar3[1]) * (fVar6 - pfVar3[1]) + 0.0 +
                           (fVar6 - pfVar3[4]) * (fVar6 - pfVar3[4]) +
                           (fVar6 - pfVar3[7]) * (fVar6 - pfVar3[7]) +
                           (fVar6 - pfVar3[10]) * (fVar6 - pfVar3[10]) +
                           (fVar6 - pfVar3[0xd]) * (fVar6 - pfVar3[0xd]) +
                           (fVar6 - pfVar3[0x10]) * (fVar6 - pfVar3[0x10]) +
                           (fVar6 - pfVar3[0x13]) * (fVar6 - pfVar3[0x13]) +
                           (fVar6 - pfVar3[0x16]) * (fVar6 - pfVar3[0x16]) +
                           (fVar6 - pfVar3[0x19]) * (fVar6 - pfVar3[0x19]) +
                          (fVar6 - pfVar3[0x1c]) * (fVar6 - pfVar3[0x1c])) / 9.0;
                    fVar6 = ((fVar7 - pfVar3[2]) * (fVar7 - pfVar3[2]) + 0.0 +
                             (fVar7 - pfVar3[5]) * (fVar7 - pfVar3[5]) +
                             (fVar7 - pfVar3[8]) * (fVar7 - pfVar3[8]) +
                             (fVar7 - pfVar3[0xb]) * (fVar7 - pfVar3[0xb]) +
                             (fVar7 - pfVar3[0xe]) * (fVar7 - pfVar3[0xe]) +
                             (fVar7 - pfVar3[0x11]) * (fVar7 - pfVar3[0x11]) +
                             (fVar7 - pfVar3[0x14]) * (fVar7 - pfVar3[0x14]) +
                             (fVar7 - pfVar3[0x17]) * (fVar7 - pfVar3[0x17]) +
                             (fVar7 - pfVar3[0x1a]) * (fVar7 - pfVar3[0x1a]) +
                            (fVar7 - pfVar3[0x1d]) * (fVar7 - pfVar3[0x1d])) / 9.0;
                    if (fVar5 < 0.0) {
                      sqrtf(fVar5);
                    }
                    *(float *)(param_1 + 0x858) = SQRT(fVar5);
                    if (__x < 0.0) {
                      sqrtf(__x);
                    }
                    *(float *)(param_1 + 0x85c) = SQRT(__x);
                    if (fVar6 < 0.0) {
                      sqrtf(fVar6);
                    }
                    *(float *)(param_1 + 0x860) = SQRT(fVar6);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_out_of_range_fmt
            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",pfVar2);
}

