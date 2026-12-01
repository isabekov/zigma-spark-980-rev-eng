// rea decompile_all
// name: FUN_0011a1b8
// address: 0x11a1b8
// body: available
// range: 0x11a1b8-0x11a33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0011a1b8(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = *(float *)(param_3 + 0x18);
  fVar4 = *param_1;
  fVar6 = *(float *)(param_3 + 0x1c);
  fVar7 = *(float *)(param_3 + 0x20);
  fVar10 = *(float *)(param_3 + 0x24);
  if ((((fVar4 < fVar3) || (fVar7 < fVar4)) || (param_1[1] < fVar6)) || (fVar10 < param_1[1])) {
    fVar5 = *param_2;
    if ((fVar5 < fVar3) || (fVar7 < fVar5)) {
      fVar8 = param_2[1];
    }
    else {
      fVar8 = param_2[1];
      if ((fVar6 <= fVar8) && (fVar8 <= fVar10)) {
        return 0.0;
      }
    }
    fVar9 = param_1[1];
    fVar1 = (float)FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar6,fVar7,fVar6);
    if ((((fVar1 != 0.0) &&
         (fVar2 = (float)FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar6,fVar3,fVar10),
         fVar2 != 0.0)) &&
        (fVar6 = (float)FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar7,fVar6,fVar7,fVar10), fVar6 != 0.0
        )) && (fVar3 = (float)FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar10,fVar7,fVar10),
              fVar3 != 0.0)) {
      if (fVar1 <= fVar2) {
        fVar2 = fVar1;
      }
      if (fVar6 <= fVar3) {
        fVar3 = fVar6;
      }
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
      }
      return fVar2;
    }
  }
  return 0.0;
}

