// rea decompile_all
// name: FUN_00265b2c
// address: 0x265b2c
// body: available
// range: 0x265b2c-0x265b8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265b74 to 0x2650a4 FUN_002650a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265b2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00265ad8(param_1,param_2,"__name");
  if (iVar1 == 4) {
    pcVar3 = (char *)FUN_0025a6e4(param_1,0xffffffff,0);
  }
  else {
    iVar1 = FUN_0025a4b0(param_1,param_2);
    if (iVar1 == 2) {
      pcVar3 = "light userdata";
    }
    else {
      uVar2 = FUN_0025a4b0(param_1,param_2);
      pcVar3 = (char *)FUN_0025a4d0(param_1,uVar2);
    }
  }
  uVar2 = FUN_0025a8f8(param_1,"%s expected, got %s",param_3,pcVar3);
  FUN_002650a4(param_1,param_2,uVar2);
  return;
}

