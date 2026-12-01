// rea decompile_all
// name: FUN_002972dc
// address: 0x2972dc
// body: available
// range: 0x2972dc-0x2975f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002972dc(int param_1,int param_2,char *param_3,float *param_4,int param_5,int param_6)

{
  char *pcVar2;
  char *pcVar1;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 < 1) {
      fVar8 = 0.0;
    }
    else {
      if (param_6 < 9) {
        fVar8 = 0.0;
        iVar7 = 0;
      }
      else {
        fVar8 = 0.0;
        iVar5 = param_1 + 0x4c;
        iVar3 = param_2 + 0x4c;
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 8;
          fVar10 = ABS(*(float *)(iVar5 + -0x4c) - *(float *)(iVar3 + -0x4c));
          if (fVar10 <= fVar8) {
            fVar10 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar5 + -0x48) - *(float *)(iVar3 + -0x48));
          if (fVar8 <= fVar10) {
            fVar8 = fVar10;
          }
          fVar10 = ABS(*(float *)(iVar5 + -0x44) - *(float *)(iVar3 + -0x44));
          if (fVar10 <= fVar8) {
            fVar10 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar5 + -0x40) - *(float *)(iVar3 + -0x40));
          if (fVar8 <= fVar10) {
            fVar8 = fVar10;
          }
          fVar10 = ABS(*(float *)(iVar5 + -0x3c) - *(float *)(iVar3 + -0x3c));
          if (fVar10 <= fVar8) {
            fVar10 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar5 + -0x38) - *(float *)(iVar3 + -0x38));
          if (fVar8 <= fVar10) {
            fVar8 = fVar10;
          }
          fVar10 = ABS(*(float *)(iVar5 + -0x34) - *(float *)(iVar3 + -0x34));
          if (fVar10 <= fVar8) {
            fVar10 = fVar8;
          }
          fVar8 = ABS(*(float *)(iVar5 + -0x30) - *(float *)(iVar3 + -0x30));
          if (fVar8 <= fVar10) {
            fVar8 = fVar10;
          }
          HintPreloadData(iVar5);
          iVar5 = iVar5 + 0x20;
          HintPreloadData(iVar3);
          iVar3 = iVar3 + 0x20;
        } while (iVar7 != (param_6 - 9U & 0xfffffff8) + 8);
      }
      pfVar4 = (float *)(param_1 + iVar7 * 4);
      pfVar6 = (float *)(param_2 + iVar7 * 4);
      do {
        fVar9 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        iVar7 = iVar7 + 1;
        fVar10 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        if (fVar8 < ABS(fVar9 - fVar10)) {
          fVar8 = ABS(fVar9 - fVar10);
        }
      } while (iVar7 < param_6);
    }
    if (fVar11 < fVar8) {
      fVar11 = fVar8;
    }
    *param_4 = fVar11;
    return 0;
  }
  if (0 < param_5) {
    pcVar2 = param_3;
    do {
      pcVar1 = pcVar2 + 1;
      if ((*pcVar2 != '\0') && (0 < param_6)) {
        if (param_6 < 9) {
          iVar7 = 0;
        }
        else {
          iVar5 = param_1 + 0x4c;
          iVar3 = param_2 + 0x4c;
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 8;
            fVar8 = ABS(*(float *)(iVar5 + -0x4c) - *(float *)(iVar3 + -0x4c));
            if (fVar11 < fVar8) {
              fVar11 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar5 + -0x48) - *(float *)(iVar3 + -0x48));
            if (fVar8 <= fVar11) {
              fVar8 = fVar11;
            }
            fVar11 = ABS(*(float *)(iVar5 + -0x44) - *(float *)(iVar3 + -0x44));
            if (fVar11 <= fVar8) {
              fVar11 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar5 + -0x40) - *(float *)(iVar3 + -0x40));
            if (fVar8 <= fVar11) {
              fVar8 = fVar11;
            }
            fVar11 = ABS(*(float *)(iVar5 + -0x3c) - *(float *)(iVar3 + -0x3c));
            if (fVar11 <= fVar8) {
              fVar11 = fVar8;
            }
            fVar8 = ABS(*(float *)(iVar5 + -0x38) - *(float *)(iVar3 + -0x38));
            if (fVar8 <= fVar11) {
              fVar8 = fVar11;
            }
            fVar10 = ABS(*(float *)(iVar5 + -0x34) - *(float *)(iVar3 + -0x34));
            if (fVar10 <= fVar8) {
              fVar10 = fVar8;
            }
            fVar11 = ABS(*(float *)(iVar5 + -0x30) - *(float *)(iVar3 + -0x30));
            if (fVar11 <= fVar10) {
              fVar11 = fVar10;
            }
            HintPreloadData(iVar5);
            iVar5 = iVar5 + 0x20;
            HintPreloadData(iVar3);
            iVar3 = iVar3 + 0x20;
          } while (iVar7 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        pfVar6 = (float *)(param_1 + iVar7 * 4);
        pfVar4 = (float *)(iVar7 * 4 + param_2);
        do {
          fVar10 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar7 = iVar7 + 1;
          fVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          if (fVar11 < ABS(fVar10 - fVar8)) {
            fVar11 = ABS(fVar10 - fVar8);
          }
        } while (iVar7 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6 * 4;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_3 + param_5);
  }
  *param_4 = fVar11;
  return 0;
}

