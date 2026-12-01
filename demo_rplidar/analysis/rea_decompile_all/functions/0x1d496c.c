// rea decompile_all
// name: FUN_001d496c
// address: 0x1d496c
// body: available
// range: 0x1d496c-0x1d49cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001d496c(void)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 local_9;
  
  iVar1 = FUN_001d45c4();
  if ((iVar1 == 0) && (iVar1 = FUN_001f588c(), iVar1 == 0)) {
    uVar2 = 0;
    bVar3 = false;
  }
  else {
    uVar2 = 1;
    bVar3 = true;
  }
  local_9 = 0;
  if ((DAT_004d215c != '\0') && (!bVar3)) {
    local_9 = FUN_001d4864();
  }
  DAT_004d215c = uVar2;
  return local_9;
}

