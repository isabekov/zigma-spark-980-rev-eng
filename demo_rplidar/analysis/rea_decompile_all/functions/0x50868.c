// rea decompile_all
// name: FUN_00050868
// address: 0x50868
// body: available
// range: 0x50868-0x508f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00050868(float param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  uint in_fpscr;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  fVar5 = *(float *)(param_3 + 0x3c);
  local_30 = *param_4;
  local_2c = param_4[1];
  FUN_0004fc54(&local_38,param_3,&local_30);
  iVar3 = (int)(param_1 / fVar5);
  uVar4 = VectorSignedToFloat(local_38 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(local_34 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  lVar1 = lroundf((float)param_4[2] / fVar5);
  lVar2 = lroundf((float)param_4[3] / fVar5);
  VectorSignedToFloat(lVar2 + 1 + iVar3 * 2,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(lVar1 + 1 + iVar3 * 2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar4;
}

