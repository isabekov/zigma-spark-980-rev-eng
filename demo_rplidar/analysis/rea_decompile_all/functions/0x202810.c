// rea decompile_all
// name: FUN_00202810
// address: 0x202810
// body: available
// range: 0x202810-0x202863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202810(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  *(undefined4 *)(param_2 + 0xd8) = 2;
  *(undefined4 *)(param_2 + 0xac) = 2;
  *(undefined4 *)(param_2 + 0x80) = 2;
  *(undefined4 *)(param_2 + 0x50) = 2;
  if (param_5 != '\0') {
    *(undefined1 *)(param_3 + 0x2b) = 1;
    *(undefined1 *)(param_3 + 0x20) = 1;
    *(undefined1 *)(param_3 + 0x14) = 1;
    *(undefined1 *)(param_3 + 0x40) = 1;
    *(undefined1 *)(param_3 + 0x3f) = 1;
    *(undefined1 *)(param_3 + 0x3e) = 1;
    *(undefined1 *)(param_3 + 0x2a) = 1;
    *(undefined1 *)(param_3 + 0x29) = 1;
    *(undefined1 *)(param_3 + 0x28) = 1;
    *(undefined1 *)(param_3 + 0x27) = 1;
    *(undefined1 *)(param_3 + 0x1f) = 1;
    *(undefined1 *)(param_3 + 0x1e) = 1;
    *(undefined1 *)(param_3 + 0x1d) = 1;
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined1 *)(param_3 + 0x13) = 1;
    *(undefined1 *)(param_3 + 0x12) = 1;
    *(undefined4 *)(param_3 + 0x33) = 0x1010101;
  }
  return;
}

