// rea decompile_all
// name: FUN_00390628
// address: 0x390628
// body: available
// range: 0x390628-0x390639 inclusive
// range: 0x390644-0x3906a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390628(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1e4) == 0) {
    switch(param_2) {
    default:
      *(char **)(param_1 + 0x1e4) = "unexpected zlib return code";
      return;
    case 1:
      *(char **)(param_1 + 0x1e4) = "unexpected end of LZ stream";
      return;
    case 2:
      *(char **)(param_1 + 0x1e4) = "missing LZ dictionary";
      return;
    case 0xfffffff9:
      *(char **)(param_1 + 0x1e4) = "unexpected zlib return";
      break;
    case 0xfffffffa:
      *(char **)(param_1 + 0x1e4) = "unsupported zlib version";
      return;
    case 0xfffffffb:
      *(char **)(param_1 + 0x1e4) = "truncated";
      return;
    case 0xfffffffc:
      *(char **)(param_1 + 0x1e4) = "insufficient memory";
      return;
    case 0xfffffffd:
      *(char **)(param_1 + 0x1e4) = "damaged LZ stream";
      return;
    case 0xfffffffe:
      *(char **)(param_1 + 0x1e4) = "bad parameters to zlib";
      return;
    case 0xffffffff:
      *(char **)(param_1 + 0x1e4) = "zlib IO error";
      return;
    }
  }
  return;
}

