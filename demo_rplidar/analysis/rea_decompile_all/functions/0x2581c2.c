// rea decompile_all
// name: FUN_002581c2
// address: 0x2581c2
// body: available
// range: 0x2581c2-0x258293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002581c2(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(char *)(local_c + param_1) == '\0') {
      return 1;
    }
    if ((*(char *)(local_c + param_1) == '.') &&
       (cVar2 = FUN_00258166(*(undefined1 *)(local_c + 1 + param_1)), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
    local_c = local_c + 2;
    while (iVar3 = FUN_00258166(*(undefined1 *)(local_c + param_1)), iVar3 != 0) {
      local_c = local_c + 1;
    }
    if ((*(char *)(local_c + param_1) == '.') &&
       (cVar2 = FUN_0025819a(*(undefined1 *)(local_c + 1 + param_1)), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      return 0;
    }
    local_c = local_c + 2;
    while (iVar3 = FUN_0025819a(*(undefined1 *)(local_c + param_1)), iVar3 != 0) {
      local_c = local_c + 1;
    }
  }
  return 0;
}

