// rea decompile_all
// name: FUN_002670d4
// address: 0x2670d4
// body: available
// range: 0x2670d4-0x2670e9 inclusive
// range: 0x2670f4-0x267133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002670d4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_00266b58();
  switch(*param_2) {
  case 2:
  case 4:
  case 5:
  case 6:
    iVar1 = -1;
    break;
  default:
    iVar1 = FUN_00266da0(param_1,param_2,0,*param_2 + -2,param_4);
    break;
  case 0xb:
    FUN_00266450(param_1,param_2[2]);
    iVar1 = param_2[2];
  }
  FUN_002668bc(param_1,param_2 + 5,iVar1);
  iVar1 = param_2[4];
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  FUN_002668bc(param_1,param_1 + 0x18,iVar1);
  param_2[4] = -1;
  return;
}

