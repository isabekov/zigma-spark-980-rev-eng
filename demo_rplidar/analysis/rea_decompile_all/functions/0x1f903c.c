// rea decompile_all
// name: FUN_001f903c
// address: 0x1f903c
// body: available
// range: 0x1f903c-0x1f90ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f903c(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  
  if ((((ushort)DAT_004d17bc & 0x3e0) == 0x40) || (DAT_004d626c == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar2 = FUN_001f6e36();
  if (cVar2 == '\x01') {
    if ((bVar1) || ((DAT_004d629e != '\0' && (DAT_004d629c != '\0')))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = DAT_004d627c;
  }
  return uVar3;
}

