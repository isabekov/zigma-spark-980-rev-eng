// rea decompile_all
// name: FUN_001f787c
// address: 0x1f787c
// body: available
// range: 0x1f787c-0x1f78ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001f787c(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if (DAT_004d17d4 == 0) {
    if (((ushort)DAT_004d17bc & 0x3e0) == 0x20) {
      fVar2 = 0.2;
    }
    else {
      fVar2 = (float)FUN_000a2ae0();
      fVar1 = (float)FUN_000a2ae0();
      fVar2 = ((fVar2 / 1000.0) * 1.2 + 0.1) - fVar1 / 2000.0;
    }
  }
  else {
    fVar2 = (float)VectorSignedToFloat((uint)DAT_004d17d4,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = fVar2 / 1000.0;
  }
  return fVar2;
}

