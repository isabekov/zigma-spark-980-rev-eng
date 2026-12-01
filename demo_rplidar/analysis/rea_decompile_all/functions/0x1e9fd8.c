// rea decompile_all
// name: FUN_001e9fd8
// address: 0x1e9fd8
// body: available
// range: 0x1e9fd8-0x1ea053 inclusive
// range: 0x1ea06a-0x1ea071 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e9fd8(void)

{
  char cVar1;
  bool bVar2;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  
  FUN_001ebff4(auStack_14,FUN_001c9700 + 1);
  std::thread::detach();
  FUN_001ebff4(auStack_18,0x1e9ea9);
  std::thread::detach();
  while( true ) {
    cVar1 = FUN_001c97a0();
    if ((cVar1 == '\x01') && (cVar1 = FUN_001e9cec(), cVar1 == '\x01')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) break;
    FUN_000f3958(100);
  }
  FUN_001e94dc(auStack_18);
  FUN_001e94dc(auStack_14);
  return 0;
}

