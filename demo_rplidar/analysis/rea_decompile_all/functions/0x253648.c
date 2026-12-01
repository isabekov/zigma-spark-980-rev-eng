// rea decompile_all
// name: FUN_00253648
// address: 0x253648
// body: available
// range: 0x253648-0x2536a3 inclusive
// range: 0x2536b2-0x2536b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253648(int param_1)

{
  undefined1 auStack_14 [4];
  int local_10;
  int local_c;
  
  FUN_002531b4(auStack_14,&DAT_004d6ce0);
  for (local_c = param_1; local_c < 4; local_c = local_c + 1) {
    local_10 = FUN_00253f98(local_c);
    if (local_10 != 0) {
      (**(code **)(**(int **)(local_10 + 0x90) + 0xc))(*(undefined4 *)(local_10 + 0x90));
    }
  }
  FUN_002531d8(auStack_14);
  return;
}

