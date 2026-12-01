// rea decompile_all
// name: FUN_001ca6bc
// address: 0x1ca6bc
// body: available
// range: 0x1ca6bc-0x1ca793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ca6bc(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = FUN_001eadb4();
  cVar2 = FUN_001eadee();
  iVar3 = FUN_001eb01e(0x2d,0);
  if (iVar3 == 1) {
    FUN_001ead90(0);
    FUN_001eadca(0);
  }
  else if ((cVar1 != '\0') || (cVar2 != '\0')) {
    FUN_001f60bc(1);
    if (cVar1 == '\0') {
      if (cVar2 != '\0') {
        FUN_001c97f8("roomseg extend start");
        FUN_001eb01e(0x2a,2);
      }
    }
    else {
      FUN_001c97f8("roomseg full start");
      FUN_001eb01e(0x2a,1);
    }
    while (iVar3 = FUN_001f60e0(), iVar3 != 0) {
      iVar3 = FUN_001cff64();
      if (iVar3 == 0) {
        FUN_001c97f8("roomseg handle idle");
        FUN_001c86d4(0x707);
      }
      FUN_000f3958(10);
    }
    FUN_001c97f8("roomseg finish, save map");
    FUN_001e8c1e();
    FUN_001ead90(0);
    FUN_001eadca(0);
    FUN_001f60f8(0);
    FUN_001f6134(0);
  }
  return 0;
}

