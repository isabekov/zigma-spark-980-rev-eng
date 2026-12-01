// rea decompile_all
// name: FUN_002f8814
// address: 0x2f8814
// body: available
// range: 0x2f8814-0x2f8867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f8842 to 0x27f958 thunk_FUN_0027f94c (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f8850 to 0x27f958 thunk_FUN_0027f94c (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f8814(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_002f87e0();
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    iVar2 = *(int *)(iVar2 + 0xc);
    DAT_004e6c3c = iVar2;
  }
  else {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  iVar1 = DAT_004e6c3c;
  if (iVar2 == 0) {
    DAT_004e6c38 = iVar3;
  }
  else {
    *(int *)(iVar2 + 8) = iVar3;
  }
  if ((iVar1 == 0) || (DAT_004e6c38 == 0)) {
    DAT_004e6c3c = 0;
    DAT_004e6c38 = 0;
    thunk_FUN_0027f94c();
    return;
  }
  thunk_FUN_0027f94c();
  return;
}

