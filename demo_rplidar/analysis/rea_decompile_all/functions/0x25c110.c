// rea decompile_all
// name: FUN_0025c110
// address: 0x25c110
// body: available
// range: 0x25c110-0x25c189 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25c158 to 0x25d1f8 FUN_0025d1f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25c186 to 0x25d1f8 FUN_0025d1f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c110(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  piVar1 = (int *)*param_2;
  iVar3 = *piVar1;
  *piVar1 = iVar3 + -1;
  if (iVar3 == 0) {
    uVar5 = FUN_00264cc4();
  }
  else {
    pbVar4 = (byte *)piVar1[1];
    piVar1[1] = (int)(pbVar4 + 1);
    uVar5 = (uint)*pbVar4;
  }
  if (uVar5 == 0x1b) {
    FUN_0025c0dc(param_1,param_2[0xd],"binary");
    uVar2 = FUN_002628a4(param_1,*param_2,param_2[0xe]);
    FUN_0025d1f8(param_1,uVar2);
    return;
  }
  FUN_0025c0dc(param_1,param_2[0xd],&DAT_003ed1e0);
  uVar2 = FUN_00260dfc(param_1,*param_2,param_2 + 1,param_2 + 4,param_2[0xe],uVar5);
  FUN_0025d1f8(param_1,uVar2);
  return;
}

