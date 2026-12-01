// rea decompile_all
// name: FUN_003bf810
// address: 0x3bf810
// body: available
// range: 0x3bf810-0x3bf81b inclusive
// range: 0x3bf824-0x3bf85b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bf828 to 0x3bf5f0 FUN_003bf5f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_003bf810(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  switch(param_2) {
  case 1:
    break;
  case 2:
    uVar1 = FUN_003bf688();
    return (ulonglong)uVar1;
  default:
    FUN_003bf244(param_1,"unrecognized address size");
    return 0;
  case 4:
    uVar2 = FUN_003bf5c4();
    return (ulonglong)uVar2;
  case 8:
    uVar5 = FUN_003bf5f0();
    return uVar5;
  }
  pbVar4 = *(byte **)(param_1 + 8);
  iVar3 = FUN_003bf58c(param_1,1);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = (uint)*pbVar4;
  }
  return (ulonglong)uVar2;
}

