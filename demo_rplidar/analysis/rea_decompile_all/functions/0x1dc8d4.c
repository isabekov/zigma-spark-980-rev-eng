// rea decompile_all
// name: FUN_001dc8d4
// address: 0x1dc8d4
// body: available
// range: 0x1dc8d4-0x1dc913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc8d4(int *param_1)

{
  if (DAT_00470e94 < *param_1) {
    DAT_00470e94 = *param_1;
    DAT_00470e98 = param_1[1];
    DAT_00470e9c = param_1[2];
    DAT_00470ea0 = param_1[3];
    DAT_00470ea4 = param_1[4];
    DAT_00470ea8 = param_1[5];
    DAT_00470eac = param_1[6];
    DAT_00470eb0 = param_1[7];
    DAT_00470eb4 = param_1[8];
    DAT_00470eb8 = param_1[9];
    DAT_00470ebc = param_1[10];
    DAT_00470ec0 = param_1[0xb];
    DAT_00470ec4 = param_1[0xc];
    DAT_00470ec8 = param_1[0xd];
    DAT_00470ecc = param_1[0xe];
  }
  return;
}

