// rea decompile_all
// name: FUN_00266b58
// address: 0x266b58
// body: available
// range: 0x266b58-0x266b67 inclusive
// range: 0x266b70-0x266bf1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266b76 to 0x266b14 FUN_00266b14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266b58(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  switch(*param_2) {
  case 8:
    *param_2 = 7;
    return;
  case 9:
    uVar1 = FUN_0026654c(param_1,param_2[2] << 0x17 | 5);
    param_2[2] = uVar1;
    *param_2 = 0xc;
    return;
  case 10:
    break;
  default:
    return;
  case 0xd:
  case 0xe:
    FUN_00266b14();
    return;
  }
  if ((-1 < (int)*(short *)(param_2 + 2) << 0x17) &&
     ((int)(uint)*(byte *)(param_1 + 0x2a) <= (int)*(short *)(param_2 + 2))) {
    *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + -1;
  }
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if (*(char *)((int)param_2 + 0xb) == '\b') {
    if (*(byte *)(param_1 + 0x2a) <= uVar2) {
      *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + -1;
      uVar2 = (uint)*(byte *)((int)param_2 + 10);
    }
    uVar3 = 7;
  }
  else {
    uVar3 = 6;
  }
  uVar1 = FUN_0026654c(param_1,uVar3 | (int)*(short *)(param_2 + 2) << 0xe | uVar2 << 0x17);
  param_2[2] = uVar1;
  *param_2 = 0xc;
  return;
}

