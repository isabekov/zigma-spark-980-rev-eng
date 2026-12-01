// rea decompile_all
// name: FUN_000cf0c0
// address: 0xcf0c0
// body: available
// range: 0xcf0c0-0xcf2bf inclusive
// range: 0xcf2cc-0xcf2cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcf2cc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000cf0c0(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint __n;
  int iVar7;
  float *pfVar8;
  size_t sVar9;
  float fVar10;
  float fVar11;
  float *local_34;
  float *local_30;
  float *local_2c;
  
  __n = param_1[1] - *param_1;
  uVar6 = (int)__n >> 2;
  if (uVar6 == 0) {
    fVar11 = 1.5;
  }
  else {
    local_34 = (float *)0x0;
    local_30 = (float *)0x0;
    local_2c = (float *)0x0;
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_34 = operator_new(__n);
    pfVar8 = (float *)((int)local_34 + __n);
    local_2c = pfVar8;
    memset(local_34,0,__n);
    local_30 = pfVar8;
    FUN_000956e0(&local_34,param_1);
    pfVar1 = local_30;
    pfVar8 = local_34;
    if (local_30 != local_34) {
      iVar7 = (int)local_30 - (int)local_34;
      FUN_000cec5c(local_34,local_30,(0x1f - LZCOUNT(iVar7 >> 2)) * 2);
      if (iVar7 < 0x44) {
        if (pfVar1 != pfVar8 + 1) {
          sVar9 = 4;
          pfVar2 = pfVar8 + 1;
          pfVar3 = pfVar8;
          do {
            fVar11 = *pfVar2;
            pfVar5 = pfVar2 + 1;
            if (fVar11 < *pfVar8) {
              if (sVar9 != 0) {
                memmove((void *)((4 - sVar9) + (int)pfVar2),pfVar8,sVar9);
              }
              *pfVar8 = fVar11;
            }
            else {
              fVar10 = *pfVar3;
              if (fVar11 < fVar10) {
                pfVar2 = pfVar3;
                pfVar4 = pfVar5;
                while( true ) {
                  pfVar4 = pfVar4 + -1;
                  *pfVar4 = fVar10;
                  fVar10 = pfVar2[-1];
                  if (fVar10 <= fVar11) break;
                  pfVar2 = pfVar2 + -1;
                }
              }
              *pfVar2 = fVar11;
            }
            pfVar3 = pfVar3 + 1;
            sVar9 = sVar9 + 4;
            pfVar2 = pfVar5;
          } while (pfVar1 != pfVar5);
        }
      }
      else {
        sVar9 = 4;
        pfVar2 = pfVar8 + 1;
        pfVar3 = pfVar8;
        do {
          fVar11 = *pfVar2;
          pfVar5 = pfVar2 + 1;
          if (fVar11 < *pfVar8) {
            memmove((void *)((4 - sVar9) + (int)pfVar2),pfVar8,sVar9);
            *pfVar8 = fVar11;
          }
          else {
            fVar10 = *pfVar3;
            if (fVar11 < fVar10) {
              pfVar2 = pfVar3;
              pfVar4 = pfVar5;
              while( true ) {
                pfVar4 = pfVar4 + -1;
                *pfVar4 = fVar10;
                fVar10 = pfVar2[-1];
                if (fVar10 <= fVar11) break;
                pfVar2 = pfVar2 + -1;
              }
            }
            *pfVar2 = fVar11;
          }
          pfVar3 = pfVar3 + 1;
          sVar9 = sVar9 + 4;
          pfVar2 = pfVar5;
        } while (pfVar8 + 0x10 != pfVar5);
        if (pfVar1 != pfVar8 + 0x10) {
          pfVar8 = pfVar8 + 0xf;
          do {
            while( true ) {
              fVar11 = *pfVar5;
              pfVar2 = pfVar5 + 1;
              fVar10 = *pfVar8;
              if (fVar10 <= fVar11) break;
              pfVar3 = pfVar2;
              pfVar5 = pfVar8;
              while( true ) {
                pfVar3 = pfVar3 + -1;
                *pfVar3 = fVar10;
                fVar10 = pfVar5[-1];
                if (fVar10 <= fVar11) break;
                pfVar5 = pfVar5 + -1;
              }
              *pfVar5 = fVar11;
              pfVar5 = pfVar2;
              pfVar8 = pfVar8 + 1;
              if (pfVar1 == pfVar2) goto LAB_000cf19c;
            }
            *pfVar5 = fVar11;
            pfVar5 = pfVar2;
            pfVar8 = pfVar8 + 1;
          } while (pfVar1 != pfVar2);
        }
      }
    }
LAB_000cf19c:
    if ((int)(uVar6 << 0x1f) < 0) {
      fVar11 = local_34[(int)(uVar6 - 1) >> 1];
    }
    else {
      fVar11 = ((local_34 + ((int)__n >> 3) + -1)[1] + local_34[((int)__n >> 3) + -1]) * 0.5;
    }
    if (local_34 != (float *)0x0) {
      operator_delete(local_34);
      return fVar11;
    }
  }
  return fVar11;
}

