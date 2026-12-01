// rea decompile_all
// name: FUN_0002123c
// address: 0x2123c
// body: available
// range: 0x2123c-0x212e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002123c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00474c68;
  iVar2 = FUN_00021078(DAT_00474c68[0x22] == 1);
  *piVar1 = iVar2;
  if (*DAT_00474c68 == 6) {
    iVar2 = thunk_FUN_001e8ddc();
    if (iVar2 == 1) {
      iVar2 = thunk_FUN_001c8370();
      if (iVar2 == 0xd) {
        *DAT_00474c68 = 7;
      }
    }
    else if ((iVar2 == 2) && (iVar2 = thunk_FUN_001c8370(), iVar2 == 0xd)) {
      *DAT_00474c68 = 7;
    }
    iVar2 = thunk_FUN_001e8e28();
    if (iVar2 != 0) {
      *DAT_00474c68 = 7;
    }
  }
  return 1;
}

