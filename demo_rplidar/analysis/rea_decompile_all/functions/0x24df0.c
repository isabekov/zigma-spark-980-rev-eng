// rea decompile_all
// name: FUN_00024df0
// address: 0x24df0
// body: available
// range: 0x24df0-0x24e69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00024df0(void)

{
  int iVar1;
  undefined1 auStack_18 [8];
  undefined4 local_10;
  int local_c;
  
  iVar1 = thunk_FUN_001f6d84();
  if (iVar1 == 0) {
    FUN_00025ffc("anfy 14\r\n");
    thunk_FUN_001cff44(0x61,0);
    local_c = 1;
    thunk_FUN_001f9888();
    thunk_FUN_001f9898(auStack_18);
    local_c = FUN_00024ce8(auStack_18);
    thunk_FUN_001cef64(local_10);
    if (local_c == 0) {
      FUN_00025ffc("anfy 15\r\n");
      thunk_FUN_001cff44(0x39,0x13);
    }
    else {
      thunk_FUN_001cf58c(0x28,1);
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}

