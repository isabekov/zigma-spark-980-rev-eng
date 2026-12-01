// rea decompile_all
// name: FUN_001f5c64
// address: 0x1f5c64
// body: available
// range: 0x1f5c64-0x1f5e11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f5c64(float param_1,int param_2,ushort param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short local_2c;
  short local_2a;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  short local_12;
  
  FUN_001f4d90(auStack_28);
  FUN_001cf826(&local_2c);
  if ((int)local_2c + (int)local_2a < -1) {
    local_12 = -(short)(((int)local_2c + (int)local_2a) / 2);
  }
  else {
    local_12 = (short)(((int)local_2c + (int)local_2a) / 2);
  }
  fVar1 = (float)FUN_001f5c38(local_20 - *(int *)(param_2 + 8));
  fVar2 = (float)FUN_001f5c38(local_24 - *(int *)(param_2 + 4));
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.0 <= (fVar1 + fVar2) / 2.0) {
    fVar1 = (float)FUN_001f5c38(local_20 - *(int *)(param_2 + 8));
    fVar2 = (float)FUN_001f5c38(local_24 - *(int *)(param_2 + 4));
    fVar1 = (fVar1 + fVar2) / 2.0;
  }
  else {
    fVar1 = (float)FUN_001f5c38(local_20 - *(int *)(param_2 + 8));
    fVar2 = (float)FUN_001f5c38(local_24 - *(int *)(param_2 + 4));
    fVar1 = -((fVar1 + fVar2) / 2.0);
  }
  fVar2 = (float)VectorSignedToFloat((int)local_12,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((int)local_12,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat((uint)param_3 * 2000,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (fVar2 * fVar4) / fVar3;
  if (0.0 <= fVar1 + fVar3) {
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar1 = -(fVar1 + fVar3);
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  return param_1 < fVar1;
}

