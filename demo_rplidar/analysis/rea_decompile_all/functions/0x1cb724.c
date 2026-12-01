// rea decompile_all
// name: FUN_001cb724
// address: 0x1cb724
// body: available
// range: 0x1cb724-0x1cb7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cb724(void)

{
  int iVar1;
  
  iVar1 = FUN_001e9086();
  FUN_001c97f8("cleaning_main s:%d\r\n",iVar1);
  if ((iVar1 == 1) || (iVar1 == 6)) {
    FUN_001cb6ec(1,0);
  }
  else {
    if (iVar1 == 0) {
      puts("cleaning_main: hoslam unknown");
      return 1;
    }
    FUN_001cb6ec(DAT_004d164e != '\0',DAT_004d164e != '\0');
  }
  iVar1 = FUN_001e8ae8();
  if (iVar1 != 0) {
    FUN_001e8b18();
    FUN_001f6f08();
  }
  if (DAT_004d164e != '\0') {
    FUN_001f782c();
  }
  DAT_004d164e = 0;
  return 0;
}

