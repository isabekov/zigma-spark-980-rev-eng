// rea decompile_all
// name: FUN_00025180
// address: 0x25180
// body: available
// range: 0x25180-0x252c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00025180(void)

{
  char cVar1;
  int iVar2;
  int local_c;
  
  iVar2 = thunk_FUN_001f6d84();
  if (iVar2 == 0) {
    thunk_FUN_001cff44(0x48,0);
    local_c = 3;
    thunk_FUN_001f5a24();
    thunk_FUN_001f57f4();
    thunk_FUN_001d6824();
    cVar1 = thunk_FUN_001f9568();
    if ((cVar1 != '\0') || (DAT_00474da2 != '\0')) {
      FUN_00025ffc("docking state, again=%d, wf=%d\n",cVar1,DAT_00474da2);
      DAT_00474da2 = '\0';
      local_c = thunk_FUN_001f9d04();
      if (local_c == 0) {
        return 0;
      }
    }
    cVar1 = FUN_00024704();
    if (cVar1 != '\x01') {
      FUN_00025ffc("dock_search_dock\n");
      thunk_FUN_001cf58c(0x3a,0);
      iVar2 = thunk_FUN_001f9d04();
      if (iVar2 == 0) {
        return 0;
      }
    }
    do {
      if (local_c == 0) {
        return 0;
      }
      iVar2 = FUN_00024e74();
      if (iVar2 != 0) {
        thunk_FUN_001cff44(0x39,0xd);
        return 0;
      }
      FUN_00024b40();
      thunk_FUN_001f5a24();
      thunk_FUN_001cf420(0);
      thunk_FUN_001cf58c(0x39,0);
      cVar1 = thunk_FUN_001cf488();
      thunk_FUN_001cf58c(0x3a,cVar1 == '\0');
      if (cVar1 != '\x01') {
        return 1;
      }
      thunk_FUN_001cff44(0x36,0);
      FUN_00025ffc("robot_dock...\n");
      local_c = thunk_FUN_001f9d04();
    } while (local_c != 0);
    thunk_FUN_001cff44(0x39,0xd);
  }
  else {
    thunk_FUN_001f9544();
    DAT_00474da2 = '\0';
  }
  return 0;
}

