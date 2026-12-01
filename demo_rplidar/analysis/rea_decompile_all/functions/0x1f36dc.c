// rea decompile_all
// name: FUN_001f36dc
// address: 0x1f36dc
// body: available
// range: 0x1f36dc-0x1f37c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f36dc(uint param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (7 < local_c) {
      return;
    }
    if ((param_1 & *(uint *)(&DAT_00470f10 + local_c * 0xc)) != 0) break;
    local_c = local_c + 1;
  }
  fVar1 = (float)VectorSignedToFloat((int)*(short *)(&DAT_00470f18 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 4) = (fVar1 * 3.1415927) / 180.0;
  fVar1 = (float)VectorSignedToFloat((int)*(short *)(&DAT_00470f16 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 0xc) = (fVar1 * 3.1415927) / 180.0;
  fVar1 = (float)VectorSignedToFloat((int)*(short *)(&DAT_00470f14 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 0x10) = (fVar1 * 3.1415927) / 180.0;
  return;
}

