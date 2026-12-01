// rea decompile_all
// name: FUN_001f90c0
// address: 0x1f90c0
// body: available
// range: 0x1f90c0-0x1f912b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f90c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  
  cVar5 = FUN_001f6e36();
  uVar4 = DAT_004d6294;
  uVar3 = DAT_004d6290;
  uVar2 = DAT_004d6288;
  uVar1 = DAT_004d6284;
  if (cVar5 == '\x01') {
    if ((DAT_004d629e != '\0') && (DAT_004d629c != '\0')) {
      *param_1 = DAT_004d628c;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      return 1;
    }
  }
  else if (DAT_004d627c != '\0') {
    *param_1 = DAT_004d6280;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    return 1;
  }
  return 0;
}

