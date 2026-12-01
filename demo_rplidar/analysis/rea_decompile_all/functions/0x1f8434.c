// rea decompile_all
// name: FUN_001f8434
// address: 0x1f8434
// body: available
// range: 0x1f8434-0x1f8507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8434(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_001f6898("resume_dock_avoid:%d\r\n",param_4);
  uVar4 = DAT_004d6288;
  uVar3 = DAT_004d6284;
  uVar2 = DAT_004d6280;
  cVar1 = DAT_004d627c;
  if (param_4 == '\0') {
    FUN_001f6f08();
    if (cVar1 != '\0') {
      FUN_001f7c44(uVar2,uVar3,uVar4);
    }
  }
  else {
    if (DAT_004d627c != '\0') {
      FUN_001f7cac(DAT_004d6280,DAT_004d6284,DAT_004d6288,param_1,param_2,param_3);
    }
    FUN_001f8394();
  }
  DAT_004d627c = 0;
  FUN_001f6e14(1);
  return;
}

