// rea decompile_all
// name: FUN_00266da0
// address: 0x266da0
// body: available
// range: 0x266da0-0x266e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266e06 to 0x266900 FUN_00266900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x266e2a to 0x266900 FUN_00266900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266da0(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  if (*param_2 == 0xc) {
    uVar1 = *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4);
    if ((uVar1 & 0x3f) == 0x1b) {
      param_1[4] = param_1[4] + -1;
      FUN_0026654c(param_1,(uint)(param_3 == 0) << 0xe | 0x22 | (uVar1 >> 0x17) << 6);
      FUN_00266900(param_1);
      return;
    }
LAB_00266dd0:
    FUN_00266a44(param_1,1);
    FUN_00266bf4(param_1,param_2,*(byte *)(param_1 + 0xb) - 1);
    if (*param_2 != 7) goto LAB_00266dec;
  }
  else if (*param_2 != 7) goto LAB_00266dd0;
  FUN_002665e4(param_1,param_2 + 2);
LAB_00266dec:
  FUN_0026654c(param_1,param_3 << 0xe | 0x3fe3U | param_2[2] << 0x17);
  FUN_00266900(param_1);
  return;
}

