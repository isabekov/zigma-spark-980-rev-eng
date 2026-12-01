// rea decompile_all
// name: FUN_001f53a8
// address: 0x1f53a8
// body: available
// range: 0x1f53a8-0x1f5469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f53a8(float param_1,float *param_2,char *param_3)

{
  uint uVar1;
  short *psVar2;
  short sVar3;
  uint in_fpscr;
  float fVar4;
  float local_1c;
  
  uVar1 = FUN_001f5298();
  psVar2 = (short *)FUN_001f4fb0();
  sVar3 = psVar2[1];
  if (psVar2[1] < *psVar2) {
    sVar3 = *psVar2;
  }
  if (uVar1 < 400) {
    local_1c = param_1;
    if (0 < sVar3) {
      fVar4 = (float)VectorUnsignedToFloat(uVar1 * (int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_1c = param_1 - fVar4 / 1e+06;
    }
    fVar4 = (float)FUN_001f52b4(local_1c);
    if (1.0 < fVar4) {
      *param_2 = fVar4;
      *param_3 = '\x01';
    }
    if ((*param_3 != '\0') && (*param_2 != DAT_004d5d08)) {
      DAT_004d5d08 = *param_2;
    }
  }
  return;
}

