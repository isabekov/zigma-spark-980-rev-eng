// rea decompile_all
// name: FUN_001f87b4
// address: 0x1f87b4
// body: available
// range: 0x1f87b4-0x1f894f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f87b4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short local_e;
  short local_c;
  undefined1 local_9;
  
  local_9 = 0;
  FUN_001f4cdc(&local_c,&local_e);
  if ((10 < local_c) || (10 < local_e)) {
    iVar1 = FUN_001f6d3c();
    if (iVar1 == 0) {
      iVar1 = FUN_001f6d3c();
      if (((iVar1 == 0) || (DAT_004d629d == '\x01')) || (DAT_004d629c == '\x01')) {
        uVar2 = FUN_001cf7cc(DAT_004d6298);
        if (((18000 < uVar2) && (DAT_004d629c != '\x01')) && (DAT_004d629e != '\0')) {
          FUN_001f6898("da3\r\n");
          FUN_001f6f70();
          DAT_004d629d = '\0';
        }
      }
      else {
        uVar2 = FUN_001cf7cc(DAT_004d6298);
        if ((18000 < uVar2) || (iVar1 = FUN_001cf7cc(DAT_004d6298), iVar1 == 0)) {
          uVar3 = FUN_001e9c92();
          FUN_001f6898("da2 %d\r\n",uVar3);
          FUN_001f8664();
          DAT_004d6298 = FUN_001e9c92();
        }
      }
    }
    else {
      uVar2 = FUN_001cf7cc(DAT_004d6298);
      if (((18000 < uVar2) || (DAT_004d629d != '\x01')) && (DAT_004d629c != '\x01')) {
        FUN_001f6898("da1\r\n");
        DAT_004d629c = '\0';
        FUN_001f8664();
        DAT_004d6298 = FUN_001e9c92();
        local_9 = 1;
        DAT_004d629d = '\x01';
      }
    }
  }
  iVar1 = FUN_001f6d3c();
  if (((iVar1 != 0) && (uVar2 = FUN_001cf7cc(DAT_004d6298), uVar2 < 18000)) &&
     (DAT_004d629c != '\x01')) {
    DAT_004d6298 = FUN_001e9c92();
  }
  return;
}

