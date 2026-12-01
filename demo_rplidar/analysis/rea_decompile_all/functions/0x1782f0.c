// rea decompile_all
// name: FUN_001782f0
// address: 0x1782f0
// body: available
// range: 0x1782f0-0x178377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001782f0(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar3 = *(float *)(param_1 + 0x7c);
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x84),(byte)(in_fpscr >> 0x16) & 3);
  pfVar1 = *(float **)(param_1 + 0x1c);
  pfVar2 = *(float **)(param_1 + 0x20);
  *param_2 = *(float *)(param_1 + 0x78) + *param_2 * 20.0;
  param_2[1] = (fVar4 - fVar3) + param_2[1] * -20.0;
  local_28 = *param_2;
  local_24 = param_2[1];
  if (pfVar1 == pfVar2) {
    local_20 = local_28;
    local_1c = local_24;
    FUN_001781e0(param_1 + 0x18,&local_28);
  }
  else {
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = local_28;
      pfVar1[1] = local_24;
      *pfVar1 = local_28;
      pfVar1[1] = local_24;
      pfVar1[2] = local_28;
      pfVar1[3] = local_24;
      pfVar1[2] = local_28;
      pfVar1[3] = local_24;
    }
    *(float **)(param_1 + 0x1c) = pfVar1 + 4;
  }
  return;
}

