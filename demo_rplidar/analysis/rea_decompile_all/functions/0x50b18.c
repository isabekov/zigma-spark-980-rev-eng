// rea decompile_all
// name: FUN_00050b18
// address: 0x50b18
// body: available
// range: 0x50b18-0x50bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00050b18(int param_1,int param_2,undefined4 param_3,float *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint in_fpscr;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_4;
  fVar8 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = param_4[1];
  if (fVar5 <= fVar8) {
    param_1 = (int)fVar5;
  }
  fVar6 = fVar5 + param_4[2];
  if (fVar5 > fVar8) {
    param_1 = (int)fVar8;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < fVar6) << 0x1f;
  bVar3 = SUB41(uVar1 >> 0x1f,0);
  iVar2 = param_6;
  if (bVar3 == (NAN(fVar8) || NAN(fVar6))) {
    iVar2 = param_5 + 1;
  }
  uVar4 = VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(param_6,(byte)(uVar1 >> 0x16) & 3);
  if (bVar3 == (NAN(fVar8) || NAN(fVar6))) {
    fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
  }
  if (fVar7 <= fVar5) {
    param_2 = (int)fVar7;
  }
  fVar8 = fVar7 + param_4[3];
  if (fVar7 > fVar5) {
    param_2 = (int)fVar5;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar8) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == (NAN(fVar5) || NAN(fVar8))) {
    fVar8 = (float)VectorSignedToFloat(param_6 + 1,(byte)(uVar1 >> 0x16) & 3);
  }
  VectorSignedToFloat(param_2,(byte)(uVar1 >> 0x16) & 3);
  VectorSignedToFloat((int)fVar6 - param_1,(byte)(uVar1 >> 0x16) & 3);
  VectorSignedToFloat((int)fVar8 - param_2,(byte)(uVar1 >> 0x16) & 3);
  return uVar4;
}

