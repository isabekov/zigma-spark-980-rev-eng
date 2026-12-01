// rea decompile_all
// name: FUN_002029dc
// address: 0x2029dc
// body: available
// range: 0x20296c-0x202a01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002029dc(int *param_1,int param_2,int param_3,int param_4)

{
  if ((*(uint *)(*param_1 + 0x10) & 0x10) != 0) {
    *(undefined4 *)(param_2 + 0x84) = 2;
    *(undefined4 *)(param_2 + 0x58) = 2;
    if (param_4 != 0) {
      *(undefined1 *)(param_3 + 0x3a) = 1;
      *(undefined1 *)(param_3 + 0x39) = 1;
      *(undefined1 *)(param_3 + 0x38) = 1;
      *(undefined1 *)(param_3 + 0x2f) = 1;
      *(undefined1 *)(param_3 + 0x2e) = 1;
      *(undefined1 *)(param_3 + 0x2d) = 1;
      *(undefined1 *)(param_3 + 0xe) = 1;
      *(undefined1 *)(param_3 + 0xd) = 1;
      *(undefined1 *)(param_3 + 0xc) = 1;
      *(undefined4 *)(param_3 + 0x21) = 0x1010101;
      *(undefined4 *)(param_3 + 0x16) = 0x1010101;
    }
    return;
  }
  if (-1 < (int)(*(uint *)(*param_1 + 0x10) << 0x1f)) {
    return;
  }
  *(undefined4 *)(param_2 + 0xac) = 2;
  *(undefined4 *)(param_2 + 0x80) = 2;
  if (param_4 != 0) {
    *(undefined1 *)(param_3 + 0x40) = 1;
    *(undefined1 *)(param_3 + 0x3f) = 1;
    *(undefined1 *)(param_3 + 0x3e) = 1;
    *(undefined1 *)(param_3 + 0x35) = 1;
    *(undefined1 *)(param_3 + 0x34) = 1;
    *(undefined1 *)(param_3 + 0x33) = 1;
    *(undefined1 *)(param_3 + 0x14) = 1;
    *(undefined1 *)(param_3 + 0x13) = 1;
    *(undefined1 *)(param_3 + 0x12) = 1;
    *(undefined4 *)(param_3 + 0x28) = 0x1010101;
    *(undefined4 *)(param_3 + 0x1d) = 0x1010101;
  }
  return;
}

