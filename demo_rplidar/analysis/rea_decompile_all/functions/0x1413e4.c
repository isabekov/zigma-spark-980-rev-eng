// rea decompile_all
// name: FUN_001413e4
// address: 0x1413e4
// body: available
// range: 0x1413e4-0x1414b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001413e4(undefined4 *param_1,int *param_2,float *param_3,int *param_4,undefined4 *param_5,
                 int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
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
  
  fVar11 = (float)param_2[0x15];
  iVar2 = *param_4;
  fVar13 = (float)VectorSignedToFloat(param_2[0x14] + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = *(float *)(*param_2 + iVar2 * 4);
  fVar5 = *(float *)(param_2[3] + iVar2 * 4);
  fVar7 = *param_3;
  fVar8 = param_3[1];
  fVar14 = (fVar13 - (float)param_2[0x12]) - (float)param_2[0x29] / fVar11;
  fVar13 = *(float *)(param_6 + 0x30);
  fVar10 = (float)param_2[0x28] / fVar11 + (float)param_2[0x11];
  fVar12 = (float)VectorSignedToFloat(*(int *)(param_6 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar9 = (float)param_2[0x2a];
  uVar1 = *param_5;
  param_1[5] = fVar7;
  param_1[7] = iVar2;
  param_1[6] = fVar8;
  *param_1 = param_7;
  param_1[1] = ((fVar14 * fVar6 + fVar10 * fVar5 + fVar7) - fVar4) * fVar11;
  param_1[2] = -(((fVar8 - (fVar10 * fVar6 - fVar14 * fVar5)) - (fVar12 - fVar13)) * fVar11);
  param_1[4] = uVar1;
  param_1[3] = fVar9 + fVar3 * 0.017453292;
  return;
}

