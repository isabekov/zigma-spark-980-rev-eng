// rea decompile_all
// name: FUN_00262338
// address: 0x262338
// body: available
// range: 0x262338-0x262355 inclusive
// range: 0x262360-0x2623c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262338(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar3 = param_5;
  iVar1 = FUN_002622ec();
  if (iVar1 != 0) {
    return;
  }
  switch(param_5) {
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
    break;
  default:
    goto switchD_00262352_caseD_12;
  case 0x16:
    FUN_0025be64(param_1,param_2,param_3);
  }
  if (param_2[2] == 3) {
    uVar2 = *param_2;
    uStack_1c = param_2[1];
    local_20 = uVar2;
LAB_0026237a:
    if (param_3[2] == 3) goto LAB_002623be;
    iVar1 = FUN_00262ac4(param_3,&local_20,uVar2,param_3[2],uVar3);
    if (iVar1 == 0) goto LAB_002623b0;
  }
  else {
    iVar1 = FUN_00262ac4(param_2,&local_20);
    uVar2 = extraout_r2;
    if (iVar1 != 0) goto LAB_0026237a;
LAB_002623b0:
    FUN_0025be80(param_1,param_2,param_3,"perform bitwise operation on");
LAB_002623be:
    local_20 = *param_3;
    uStack_1c = param_3[1];
  }
  FUN_0025beb4(param_1,param_2,param_3);
switchD_00262352_caseD_12:
  FUN_0025be80(param_1,param_2,param_3,"perform arithmetic on");
  return;
}

