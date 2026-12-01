// rea decompile_all
// name: FUN_00202a04
// address: 0x202a04
// body: available
// range: 0x202a04-0x202a3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202a04(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(undefined4 *)(param_2 + 0x40) = 3;
  *(undefined4 *)(param_2 + 0x3c) = 3;
  *(undefined4 *)(param_2 + 0x38) = 3;
  *(undefined4 *)(param_2 + 0x34) = 3;
  if (param_4 != 0) {
    *(undefined1 *)(param_3 + 0x10) = 1;
    *(undefined1 *)(param_3 + 0xf) = 1;
    *(undefined1 *)(param_3 + 0xe) = 1;
    *(undefined1 *)(param_3 + 0xd) = 1;
    *(undefined1 *)(param_3 + 0x26) = 1;
    *(undefined1 *)(param_3 + 0x25) = 1;
    *(undefined1 *)(param_3 + 0x24) = 1;
    *(undefined1 *)(param_3 + 0x23) = 1;
    *(undefined1 *)(param_3 + 0x22) = 1;
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined1 *)(param_3 + 0x1b) = 1;
    *(undefined1 *)(param_3 + 0x1a) = 1;
    *(undefined1 *)(param_3 + 0x19) = 1;
    *(undefined1 *)(param_3 + 0x18) = 1;
    *(undefined1 *)(param_3 + 0x17) = 1;
    *(undefined1 *)(param_3 + 0x11) = 1;
  }
  return;
}

