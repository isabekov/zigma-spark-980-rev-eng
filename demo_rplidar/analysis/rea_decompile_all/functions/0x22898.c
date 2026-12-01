// rea decompile_all
// name: FUN_00022898
// address: 0x22898
// body: available
// range: 0x22898-0x2292d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00022898(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = thunk_FUN_001e8ddc();
  if (iVar2 != 2) {
    cVar1 = thunk_FUN_001e8f80();
    uVar3 = thunk_FUN_001e8fb0();
    uVar4 = thunk_FUN_001eb01e(3,0);
    FUN_00025ffc("switch=%d, clean_tms=%d, switch_tms=%d\n",cVar1,uVar4,uVar3);
    if ((cVar1 != '\0') && (uVar3 <= uVar4)) {
      cVar1 = thunk_FUN_001eadee();
      if ((cVar1 != '\x01') && (thunk_FUN_001ead90(1), *(char *)(DAT_00474c68 + 0x7e) != '\x01')) {
        thunk_FUN_001eb01e(0x2c,1);
      }
      thunk_FUN_001eb01e(0x10,0);
    }
  }
  return;
}

