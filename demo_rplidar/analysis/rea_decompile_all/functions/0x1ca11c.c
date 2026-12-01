// rea decompile_all
// name: FUN_001ca11c
// address: 0x1ca11c
// body: available
// range: 0x1ca11c-0x1ca179 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ca11c(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_1c [16];
  undefined4 local_c;
  
  iVar2 = FUN_001c9c90();
  if (iVar2 == 0) {
    local_c = 0;
    cVar1 = FUN_001e86ac();
    if (cVar1 != '\x01') {
      FUN_001ca0cc(auStack_1c);
      FUN_001c9cf8(auStack_1c);
      FUN_001e83d0(2);
      local_c = 4;
    }
    FUN_001eb01e(0x22,1);
  }
  else {
    FUN_001cf5b4(0xd);
    FUN_001cf20c();
    local_c = 1;
  }
  return local_c;
}

