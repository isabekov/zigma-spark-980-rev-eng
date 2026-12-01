// rea decompile_all
// name: FUN_001c87b0
// address: 0x1c87b0
// body: available
// range: 0x1c87b0-0x1c880b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c87b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_004d17bc._2_1_ & 0x40) == 0) {
    uVar2 = 2;
  }
  else {
    DAT_004d1538 = 0;
    iVar1 = FUN_001ea2ac(5,param_1,0);
    if (iVar1 == 0) {
      while (DAT_004d1538 == 0) {
        FUN_001c86f0(0x707);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

