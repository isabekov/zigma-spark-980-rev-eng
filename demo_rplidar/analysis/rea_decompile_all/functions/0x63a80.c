// rea decompile_all
// name: FUN_00063a80
// address: 0x63a80
// body: available
// range: 0x63a80-0x63b29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00063a80(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int *param_7,undefined4 param_8,int param_9)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  fVar3 = *(float *)(param_9 + 0x3c);
  fVar1 = *(float *)(param_9 + 0x2c);
  fVar4 = (float)VectorSignedToFloat(*(int *)(param_9 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = (int)(fVar4 - *(float *)(param_9 + 0x30));
  fVar2 = (float)VectorSignedToFloat((int)fVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  *param_7 = iVar5;
  param_7[1] = (int)fVar1;
  iVar5 = (int)(param_1 / fVar3 + fVar2);
  iVar6 = (int)(-param_2 / fVar3 + fVar4);
  param_7[7] = iVar5;
  param_7[2] = (int)(-param_6 / fVar3 + fVar4);
  param_7[3] = (int)(param_5 / fVar3 + fVar2);
  param_7[6] = iVar6;
  param_7[4] = (int)(param_4 / fVar3) + iVar6 + -1;
  param_7[5] = (int)(param_3 / fVar3) + iVar5 + -1;
  return;
}

