// rea decompile_all
// name: FUN_00258a10
// address: 0x258a10
// body: available
// range: 0x258a10-0x258a7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00258a10(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  byte *pbVar3;
  byte *local_c;
  
  for (local_c = (byte *)*param_1; *local_c != 0; local_c = local_c + 1) {
    cVar2 = FUN_0025819a(*local_c);
    if ((cVar2 == '\x01') || ((0x40 < *local_c && (*local_c < 0x5b)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
  }
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != local_c) {
    *param_1 = local_c;
  }
  return pbVar3 != local_c;
}

