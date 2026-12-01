// rea decompile_all
// name: FUN_00190648
// address: 0x190648
// body: available
// range: 0x190648-0x1906c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x190658 to 0x18e3b0 FUN_0018e3b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190648(int *param_1)

{
  int iVar1;
  
  if (DAT_004cfd34 == '\0') {
    FUN_0018e3b0();
    return;
  }
  iVar1 = param_1[0x2174];
  if (iVar1 != -1) {
    if (0 < param_1[0x3275]) {
      if (DAT_004cfd3c != (code *)0x0) {
        (*DAT_004cfd3c)(iVar1,param_1 + 0x2175);
        iVar1 = param_1[0x2174];
      }
      param_1[0x3275] = 0;
    }
    if (DAT_004cfd40 != (code *)0x0) {
      (*DAT_004cfd40)(iVar1);
    }
    param_1[0x2174] = -1;
  }
  iVar1 = std::filebuf::close();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    std::ios::clear(iVar1,*(uint *)(iVar1 + 0x14) | 4);
    return;
  }
  return;
}

