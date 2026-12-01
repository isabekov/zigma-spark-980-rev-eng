// rea decompile_all
// name: FUN_001d3878
// address: 0x1d3878
// body: available
// range: 0x1d3878-0x1d38e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d3878(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  char local_9;
  
  iVar1 = FUN_001d35c0();
  if (iVar1 == 0) {
    local_9 = FUN_001e6ebc(&local_10);
    if (local_9 != '\0') {
      local_18 = 0xf87f;
      local_14 = 1;
      FUN_001d5920(local_10,param_1,&local_18,0,0,0,&LAB_001d34ac_1);
    }
    uVar2 = 0;
  }
  else {
    *param_1 = 0;
    FUN_001d28d8(0);
    FUN_001d2a54();
    uVar2 = 1;
  }
  return uVar2;
}

