// rea decompile_all
// name: FUN_001f5478
// address: 0x1f5478
// body: available
// range: 0x1f5478-0x1f5533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5478(void)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_11;
  undefined4 local_10;
  char local_9;
  
  local_10 = 0x3f800000;
  local_11 = 0;
  local_9 = FUN_001f5914(7);
  if (local_9 == '\x01') {
    local_18 = 0x42c80000;
    iVar1 = FUN_001d0870();
    if (iVar1 == 0) {
      iVar1 = FUN_001f5240(&local_18);
      if (iVar1 != 0) {
        FUN_001f53a8(local_18,&local_10,&local_11);
      }
    }
    else {
      iVar1 = FUN_001f526c(&local_18);
      if (iVar1 != 0) {
        FUN_001f53a8(local_18,&local_10,&local_11);
      }
    }
    FUN_001f5168(local_10,local_11);
  }
  else {
    FUN_001f51d8(0x42c80000,0x42c80000,0,0);
    FUN_001f5168(local_10,local_11);
  }
  return;
}

