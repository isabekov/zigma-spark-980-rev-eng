// rea decompile_all
// name: FUN_001df918
// address: 0x1df918
// body: available
// range: 0x1df918-0x1df9d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001df918(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  DAT_004d3f2c = 0;
  iVar1 = FUN_001eb47c(&local_20);
  if (iVar1 != 0) {
    FUN_001eb4a8();
    local_30 = local_20;
    uStack_2c = uStack_1c;
    uStack_28 = uStack_18;
    local_24 = 0;
    iVar1 = FUN_001e5e78(&local_20,0x1df7a5,&local_30,3,0,0x707,0x280);
    if ((DAT_004d23bc != 0x2be) && (iVar1 == 0)) {
      DAT_004d3f2c = 1;
    }
  }
  if (((DAT_004d3f2c == 1) || (DAT_004d3f2c == 2)) || (DAT_004d3f2c == 3)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

