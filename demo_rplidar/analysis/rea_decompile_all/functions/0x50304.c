// rea decompile_all
// name: FUN_00050304
// address: 0x50304
// body: available
// range: 0x50304-0x5036d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00050304(long *param_1,undefined4 param_2,int param_3,float *param_4)

{
  long lVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_3 + 0x3c);
  fVar2 = *(float *)(param_3 + 0x30);
  fVar4 = (float)VectorSignedToFloat(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat((int)(*(float *)(param_3 + 0x2c) - 1.0),
                                     (byte)(in_fpscr >> 0x16) & 3);
  lVar1 = lroundf(fVar3 - param_4[1] / fVar5);
  fVar3 = *param_4;
  fVar2 = (float)VectorSignedToFloat((int)(fVar4 - fVar2),(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = lVar1;
  lVar1 = lroundf(fVar2 - fVar3 / fVar5);
  param_1[1] = lVar1;
  return param_1;
}

