// rea decompile_all
// name: FUN_001f9c04
// address: 0x1f9c04
// body: available
// range: 0x1f9c04-0x1f9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f9c04(undefined4 param_1,int param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  FUN_001f96f8("try dock_pose\n");
  iVar2 = FUN_001f9b10(param_2);
  if (iVar2 == 0) {
    FUN_001f96f8("arival dock pos\r\n");
    if (param_3 != '\0') {
      FUN_001cef64(*(undefined4 *)(param_2 + 8));
      iVar2 = FUN_001f6d16();
      if (iVar2 != 0) {
        return 1;
      }
    }
    uVar1 = FUN_001faf10();
  }
  else {
    FUN_001f96f8("discovery_pose failed ...\n");
    uVar1 = 0;
  }
  return uVar1;
}

