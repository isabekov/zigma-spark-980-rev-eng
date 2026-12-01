// rea decompile_all
// name: FUN_001f3280
// address: 0x1f3280
// body: available
// range: 0x1f3280-0x1f3381 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f3280(int param_1)

{
  int local_14;
  
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    *(undefined2 *)(&DAT_00470f14 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6);
    *(undefined2 *)(&DAT_00470f16 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6 + 2);
    *(undefined2 *)(&DAT_00470f18 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6 + 4);
    FUN_001f3234("bump_dir[%d]:%d %d %d\r\n",local_14,
                 (int)*(short *)(&DAT_00470f14 + local_14 * 0xc),
                 (int)*(short *)(&DAT_00470f16 + local_14 * 0xc),
                 (int)*(short *)(&DAT_00470f18 + local_14 * 0xc));
  }
  return;
}

