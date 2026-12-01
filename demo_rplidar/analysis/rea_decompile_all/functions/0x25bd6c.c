// rea decompile_all
// name: FUN_0025bd6c
// address: 0x25bd6c
// body: available
// range: 0x25bd6c-0x25bda5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bd6c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 local_54;
  undefined1 local_53;
  
  if (param_3 == 0) {
    local_53 = 0;
    local_54 = 0x3f;
  }
  else {
    FUN_0025eee0(&local_54,param_3 + 0x10,0x3c);
  }
  FUN_0025ecc0(param_1,"%s:%d: %s",&local_54,param_4,param_2);
  return;
}

