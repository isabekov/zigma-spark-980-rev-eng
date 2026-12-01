// rea decompile_all
// name: FUN_002600a4
// address: 0x2600a4
// body: available
// range: 0x2600a4-0x2600b7 inclusive
// range: 0x2600d6-0x2600eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2600ea to 0x25f928 FUN_0025f928 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002600a4(int param_1)

{
  while( true ) {
    switch(*(int *)(param_1 + 0x10)) {
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x115:
    case 0x121:
      return;
    }
    if (*(int *)(param_1 + 0x10) == 0x112) break;
    FUN_0025f928(param_1);
  }
  FUN_0025f928(param_1);
  return;
}

