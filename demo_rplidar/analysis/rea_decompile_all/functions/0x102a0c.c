// rea decompile_all
// name: FUN_00102a0c
// address: 0x102a0c
// body: available
// range: 0x102a0c-0x102b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00102a0c(int *param_1)

{
  std::ios_base::ios_base((ios_base *)(param_1 + 0x3276));
  param_1[0x3292] = 0;
  *(undefined1 *)(param_1 + 0x3293) = 0;
  *(undefined1 *)((int)param_1 + 0xca4d) = 0;
  param_1[0x3294] = 0;
  param_1[0x3295] = 0;
  param_1[0x3296] = 0;
  param_1[0x3297] = 0;
  *param_1 = (int)&DAT_00463ba4;
  param_1[0x3276] = (int)&DAT_00463bb8;
  std::ios::init((streambuf *)(param_1 + 0x3276));
  *param_1 = (int)&DAT_00463bcc;
  param_1[0x3276] = (int)&DAT_00463be0;
  std::filebuf::filebuf((filebuf *)(param_1 + 1));
  std::ios::init((streambuf *)(*(int *)(*param_1 + -0xc) + (int)param_1));
  *param_1 = (int)&DAT_0045f3dc;
  param_1[0x3276] = (int)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x23));
  param_1[0x45] = (int)(param_1 + 0x47);
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x23] = (int)&PTR_LAB_00027b88_1_00463b20;
  param_1[0x214b] = 0;
  *param_1 = (int)&DAT_0045f424;
  param_1[0x3276] = (int)&DAT_0045f438;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x214c));
  param_1[0x216e] = (int)(param_1 + 0x2170);
  param_1[0x216f] = 0;
  param_1[0x214c] = (int)&PTR_LAB_00027be4_1_00463b60;
  *(undefined1 *)(param_1 + 0x2170) = 0;
  param_1[0x3275] = 0;
  param_1[0x2174] = -1;
  return param_1;
}

