// rea decompile_all
// name: FUN_00202764
// address: 0x202764
// body: available
// range: 0x202764-0x2027bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202764(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  *(undefined4 *)(param_2 + 0x20) = 2;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  *(undefined4 *)(param_2 + 0x18) = 2;
  *(undefined4 *)(param_2 + 0x14) = 2;
  *(undefined4 *)(param_2 + 0x10) = 2;
  *(undefined4 *)(param_2 + 0xc) = 2;
  *(undefined4 *)(param_2 + 8) = 2;
  if (param_5 != '\0') {
    *(undefined1 *)(param_3 + 8) = 1;
    *(undefined1 *)(param_3 + 7) = 1;
    *(undefined1 *)(param_3 + 6) = 1;
    *(undefined1 *)(param_3 + 5) = 1;
    *(undefined1 *)(param_3 + 4) = 1;
    *(undefined1 *)(param_3 + 3) = 1;
    *(undefined1 *)(param_3 + 2) = 1;
    *(undefined1 *)(param_3 + 0x14) = 1;
    *(undefined1 *)(param_3 + 0x13) = 1;
    *(undefined1 *)(param_3 + 0x12) = 1;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 0x10) = 1;
    *(undefined1 *)(param_3 + 0xf) = 1;
    *(undefined1 *)(param_3 + 0xe) = 1;
    *(undefined1 *)(param_3 + 0xd) = 1;
    *(undefined1 *)(param_3 + 0xc) = 1;
    *(undefined1 *)(param_3 + 0x1e) = 1;
    *(undefined1 *)(param_3 + 0x1d) = 1;
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined1 *)(param_3 + 0x1b) = 1;
    *(undefined1 *)(param_3 + 0x1a) = 1;
    *(undefined1 *)(param_3 + 0x19) = 1;
    *(undefined1 *)(param_3 + 0x18) = 1;
    *(undefined1 *)(param_3 + 0x28) = 1;
    *(undefined1 *)(param_3 + 0x27) = 1;
    *(undefined1 *)(param_3 + 0x26) = 1;
    *(undefined1 *)(param_3 + 0x25) = 1;
    *(undefined1 *)(param_3 + 0x24) = 1;
  }
  return;
}

