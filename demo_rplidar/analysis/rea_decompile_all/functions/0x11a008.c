// rea decompile_all
// name: FUN_0011a008
// address: 0x11a008
// body: available
// range: 0x11a008-0x11a1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0011a008(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = param_4 - param_2;
  fVar7 = param_8 - param_6;
  fVar1 = param_3 - param_1;
  fVar2 = param_7 - param_5;
  fVar4 = fVar6 * fVar7 + fVar1 * fVar2;
  fVar8 = fVar6 * fVar6 + fVar1 * fVar1;
  fVar5 = fVar7 * fVar7 + fVar2 * fVar2;
  fVar3 = fVar8 * fVar5 - fVar4 * fVar4;
  fVar6 = fVar6 * (param_2 - param_6) + fVar1 * (param_1 - param_5);
  fVar1 = fVar7 * (param_2 - param_6) + fVar2 * (param_1 - param_5);
  if (fVar3 == 0.0) {
    fVar3 = 1.0;
LAB_0011a0c4:
    fVar2 = 0.0;
    fVar7 = fVar3;
    if (fVar1 < 0.0) goto LAB_0011a0a0;
LAB_0011a0ce:
    fVar7 = fVar2;
    if (fVar1 <= fVar5) {
LAB_0011a100:
      if (fVar7 == 0.0) {
        fVar7 = 0.0;
        fVar3 = 1.0;
        goto LAB_0011a116;
      }
      goto LAB_0011a10a;
    }
    fVar4 = fVar4 - fVar6;
    fVar1 = fVar5;
    if (0.0 <= fVar4) {
      fVar7 = fVar3;
      if (fVar4 <= fVar8) {
        fVar7 = fVar4;
        fVar3 = fVar8;
      }
      goto LAB_0011a100;
    }
    fVar3 = 1.0;
    fVar7 = 0.0;
LAB_0011a116:
    if (fVar1 == 0.0) {
      fVar5 = 1.0;
      fVar1 = 0.0;
    }
    else {
      fVar1 = fVar1 / fVar5;
      fVar5 = 1.0 - fVar1;
    }
  }
  else {
    fVar2 = fVar4 * fVar1 - fVar5 * fVar6;
    if (fVar2 < 0.0) goto LAB_0011a0c4;
    if (fVar3 < fVar2) {
      fVar1 = fVar1 + fVar4;
      fVar2 = fVar3;
    }
    else {
      fVar1 = fVar8 * fVar1 - fVar4 * fVar6;
      fVar5 = fVar3;
    }
    fVar7 = fVar3;
    if (0.0 <= fVar1) goto LAB_0011a0ce;
LAB_0011a0a0:
    if (fVar6 <= 0.0) {
      if (-fVar6 <= fVar8) {
        fVar7 = -fVar6;
        fVar3 = fVar8;
      }
      else {
        fVar3 = fVar7;
      }
      if (fVar7 != 0.0) {
        fVar1 = 0.0;
LAB_0011a10a:
        fVar7 = fVar7 / fVar3;
        fVar3 = 1.0 - fVar7;
        goto LAB_0011a116;
      }
    }
    fVar7 = 0.0;
    fVar5 = 1.0;
    fVar3 = 1.0;
    fVar1 = fVar7;
  }
  fVar2 = (fVar1 * param_8 + param_6 * fVar5) - (param_4 * fVar7 + param_2 * fVar3);
  fVar5 = (fVar1 * param_7 + param_5 * fVar5) - (param_3 * fVar7 + param_1 * fVar3);
  return fVar2 * fVar2 + fVar5 * fVar5;
}

