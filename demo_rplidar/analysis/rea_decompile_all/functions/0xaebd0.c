// rea decompile_all
// name: FUN_000aebd0
// address: 0xaebd0
// body: available
// range: 0xaebd0-0xaec55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000aebd0(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((float *)*param_2 != (float *)param_2[1]) {
    fVar5 = -3.4028235e+38;
    fVar3 = 3.4028235e+38;
    pfVar1 = (float *)*param_2;
    fVar4 = fVar3;
    fVar6 = fVar5;
    do {
      fVar7 = *pfVar1;
      pfVar2 = pfVar1 + 3;
      fVar8 = pfVar1[1];
      if (fVar7 < fVar4) {
        fVar4 = fVar7;
      }
      if (fVar6 < fVar7) {
        fVar6 = fVar7;
      }
      if (fVar8 < fVar3) {
        fVar3 = fVar8;
      }
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      pfVar1 = pfVar2;
    } while ((float *)param_2[1] != pfVar2);
    if ((fVar4 < fVar6) && (fVar3 < fVar5)) {
      return (fVar6 - fVar4) * (fVar5 - fVar3);
    }
  }
  return 0.0;
}

