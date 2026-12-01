// rea decompile_all
// name: FUN_00297080
// address: 0x297080
// body: available
// range: 0x297080-0x2972d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00297080(int param_1,char *param_2,float *param_3,int param_4,int param_5)

{
  char *pcVar2;
  char *pcVar1;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 < 1) {
      fVar8 = 0.0;
    }
    else {
      if (param_5 < 9) {
        fVar8 = 0.0;
        iVar5 = 0;
      }
      else {
        fVar8 = 0.0;
        iVar3 = param_1 + 100;
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 8;
          if (fVar8 < ABS(*(float *)(iVar3 + -100))) {
            fVar8 = ABS(*(float *)(iVar3 + -100));
          }
          fVar7 = ABS(*(float *)(iVar3 + -0x60));
          if (ABS(*(float *)(iVar3 + -0x60)) <= fVar8) {
            fVar7 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar3 + -0x5c));
          if (fVar8 <= fVar7) {
            fVar8 = fVar7;
          }
          fVar7 = ABS(*(float *)(iVar3 + -0x58));
          if (ABS(*(float *)(iVar3 + -0x58)) <= fVar8) {
            fVar7 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar3 + -0x54));
          if (ABS(*(float *)(iVar3 + -0x54)) <= fVar7) {
            fVar8 = fVar7;
          }
          fVar7 = ABS(*(float *)(iVar3 + -0x50));
          if (ABS(*(float *)(iVar3 + -0x50)) <= fVar8) {
            fVar7 = fVar8;
          }
          fVar6 = ABS(*(float *)(iVar3 + -0x4c));
          if (ABS(*(float *)(iVar3 + -0x4c)) <= fVar7) {
            fVar6 = fVar7;
          }
          fVar8 = ABS(*(float *)(iVar3 + -0x48));
          if (ABS(*(float *)(iVar3 + -0x48)) <= fVar6) {
            fVar8 = fVar6;
          }
          HintPreloadData(iVar3);
          iVar3 = iVar3 + 0x20;
        } while ((param_5 - 9U & 0xfffffff8) + 8 != iVar5);
      }
      pfVar4 = (float *)(param_1 + iVar5 * 4);
      do {
        fVar7 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + 1;
        if (fVar8 < ABS(fVar7)) {
          fVar8 = ABS(fVar7);
        }
      } while (iVar5 < param_5);
    }
    if (fVar9 < fVar8) {
      fVar9 = fVar8;
    }
    *param_3 = fVar9;
    return 0;
  }
  if (0 < param_4) {
    pcVar2 = param_2;
    do {
      pcVar1 = pcVar2 + 1;
      if ((*pcVar2 != '\0') && (0 < param_5)) {
        if (param_5 < 9) {
          iVar5 = 0;
        }
        else {
          iVar3 = param_1 + 100;
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 8;
            fVar8 = ABS(*(float *)(iVar3 + -100));
            if (ABS(*(float *)(iVar3 + -100)) <= fVar9) {
              fVar8 = fVar9;
            }
            fVar9 = ABS(*(float *)(iVar3 + -0x60));
            if (ABS(*(float *)(iVar3 + -0x60)) <= fVar8) {
              fVar9 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar3 + -0x5c));
            if (ABS(*(float *)(iVar3 + -0x5c)) <= fVar9) {
              fVar8 = fVar9;
            }
            fVar9 = ABS(*(float *)(iVar3 + -0x58));
            if (ABS(*(float *)(iVar3 + -0x58)) <= fVar8) {
              fVar9 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar3 + -0x54));
            if (ABS(*(float *)(iVar3 + -0x54)) <= fVar9) {
              fVar8 = fVar9;
            }
            fVar9 = ABS(*(float *)(iVar3 + -0x50));
            if (ABS(*(float *)(iVar3 + -0x50)) <= fVar8) {
              fVar9 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar3 + -0x4c));
            if (ABS(*(float *)(iVar3 + -0x4c)) <= fVar9) {
              fVar8 = fVar9;
            }
            fVar9 = ABS(*(float *)(iVar3 + -0x48));
            if (ABS(*(float *)(iVar3 + -0x48)) <= fVar8) {
              fVar9 = fVar8;
            }
            HintPreloadData(iVar3);
            iVar3 = iVar3 + 0x20;
          } while (iVar5 != (param_5 - 9U & 0xfffffff8) + 8);
        }
        pfVar4 = (float *)(param_1 + iVar5 * 4);
        do {
          fVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          iVar5 = iVar5 + 1;
          if (fVar9 < ABS(fVar8)) {
            fVar9 = ABS(fVar8);
          }
        } while (iVar5 < param_5);
      }
      param_1 = param_1 + param_5 * 4;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_2 + param_4);
  }
  *param_3 = fVar9;
  return 0;
}

