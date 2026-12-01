// rea decompile_all
// name: FUN_0025073e
// address: 0x25073e
// body: available
// range: 0x25073e-0x2507bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025073e(int param_1)

{
  char *__ident;
  uint local_20 [5];
  
  if (DAT_004e5b71 != '\x01') {
    __ident = (char *)FUN_00255e08();
    openlog(__ident,0xb,8);
    DAT_004e5b71 = '\x01';
  }
  local_20[0] = 6;
  local_20[1] = 4;
  local_20[2] = 3;
  local_20[3] = 0;
  syslog(local_20[*(byte *)(*(int *)(param_1 + 4) + 0x14)] | 8,"%.*s",
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x60),
         *(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(*(int *)(param_1 + 4) + 8));
  FUN_002501f4(param_1);
  return;
}

