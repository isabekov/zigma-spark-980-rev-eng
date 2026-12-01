// rea decompile_all
// name: FUN_002671a8
// address: 0x2671a8
// body: available
// range: 0x2671a8-0x2671bb inclusive
// range: 0x2671c0-0x26721b inclusive
// range: 0x267228-0x2672a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x267272 to 0x2662b8 FUN_002662b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002671a8(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  switch(param_2) {
  case 0:
  case 1:
    iVar1 = FUN_002666b0(param_1 + 2,param_2 + 0xc,param_3,&DAT_003ede78);
    if (iVar1 != 0) {
      return;
    }
  case 3:
    iVar1 = FUN_00266e60(param_1,param_3);
    if (*param_3 == 7) {
      FUN_002665e4(param_1,param_3 + 2);
    }
    iVar1 = FUN_0026654c(param_1,param_2 + 0x19U | iVar1 << 0x17);
    param_3[2] = iVar1;
    iVar1 = *param_1;
    iVar2 = param_1[4];
    *param_3 = 0xc;
    *(undefined4 *)(*(int *)(iVar1 + 0x38) + (iVar2 + 0x3fffffff) * 4) = param_4;
    return;
  case 2:
    break;
  default:
    return;
  }
  FUN_00266b58(param_1,param_3);
  switch(*param_3) {
  case 1:
  case 3:
    *param_3 = 2;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
    *param_3 = 3;
    break;
  case 7:
  case 0xc:
    if (*param_3 == 7) {
LAB_00267298:
      FUN_002665e4(param_1,param_3 + 2);
    }
    else {
      FUN_00266a44(param_1,1);
      FUN_00266bf4(param_1,param_3,*(byte *)(param_1 + 0xb) - 1);
      if (*param_3 == 7) goto LAB_00267298;
    }
    iVar1 = FUN_0026654c(param_1,param_3[2] << 0x17 | 0x1b);
    param_3[2] = iVar1;
    *param_3 = 0xc;
    break;
  case 0xb:
    FUN_00266450(param_1,param_3[2]);
  }
  iVar1 = param_3[5];
  param_3[5] = param_3[4];
  param_3[4] = iVar1;
  FUN_002662b8(param_1);
  FUN_002662b8(param_1,param_3[4]);
  return;
}

