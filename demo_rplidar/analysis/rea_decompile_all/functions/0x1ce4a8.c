// rea decompile_all
// name: FUN_001ce4a8
// address: 0x1ce4a8
// body: available
// range: 0x1ce4a8-0x1ce543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ce4a8(char param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == '\x01') {
    FUN_001c97f8(" region_cleaning run_queue_restore \n");
    FUN_001d6758();
    FUN_001c97f8("mq ret:%d \n",DAT_004d23bc);
  }
  else {
    iVar2 = FUN_001e217c();
    if (iVar2 == 0) {
      FUN_001d5b56(FUN_001e11c8 + 1,0,1);
    }
    else {
      FUN_001d5b56(FUN_001e026c + 1,0,1);
    }
  }
  iVar2 = FUN_001d5c54();
  if (iVar2 != 0) {
    FUN_001c97f8("rq empty snake");
  }
  while( true ) {
    cVar1 = FUN_001d5c54();
    if (cVar1 == '\x01') break;
    FUN_001c86f0(0x707);
  }
  return 0;
}

