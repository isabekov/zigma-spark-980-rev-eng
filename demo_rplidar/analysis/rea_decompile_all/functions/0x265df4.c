// rea decompile_all
// name: FUN_00265df4
// address: 0x265df4
// body: available
// range: 0x265df4-0x265e33 inclusive
// range: 0x265e3a-0x265f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265e20 to 0x25a6e4 FUN_0025a6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x265e50 to 0x25a6e4 FUN_0025a6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x265e6a to 0x25a6e4 FUN_0025a6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x265eba to 0x25a6e4 FUN_0025a6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265df4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_00265d7c(param_1,param_2,"__tostring");
  if (iVar1 != 0) {
    iVar1 = FUN_0025a52c(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_0026506c(param_1,"\'__tostring\' must return a string");
      FUN_0025a6e4(param_1,0xffffffff,param_3);
      return;
    }
    goto LAB_00265e14;
  }
  uVar2 = FUN_0025a4b0(param_1,param_2);
  switch(uVar2) {
  case 0:
    pcVar4 = "nil";
    break;
  case 1:
    iVar1 = FUN_0025a6c4(param_1,param_2);
    if (iVar1 == 0) {
      pcVar4 = "false";
    }
    else {
      pcVar4 = "true";
    }
    break;
  default:
    iVar1 = FUN_00265ad8(param_1,param_2,"__name");
    if (iVar1 == 4) {
      uVar2 = FUN_0025a6e4(param_1,0xffffffff,0);
      uVar3 = FUN_0025a7d8(param_1,param_2);
      FUN_0025a8f8(param_1,"%s: %p",uVar2,uVar3);
    }
    else {
      uVar2 = FUN_0025a4b0(param_1,param_2);
      uVar2 = FUN_0025a4d0(param_1,uVar2);
      uVar3 = FUN_0025a7d8(param_1,param_2);
      FUN_0025a8f8(param_1,"%s: %p",uVar2,uVar3);
      if (iVar1 == 0) goto LAB_00265e14;
    }
    FUN_0025a408(param_1,0xfffffffe,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
    goto LAB_00265e14;
  case 3:
    iVar1 = FUN_0025a4f8(param_1,param_2);
    if (iVar1 == 0) {
      uVar5 = FUN_0025a654(param_1,param_2,0);
      FUN_0025a8f8(param_1,"%f",(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      uVar5 = FUN_0025a690(param_1,param_2,0);
      FUN_0025a8f8(param_1,&DAT_003edda4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
LAB_00265e14:
    FUN_0025a6e4(param_1,0xffffffff,param_3);
    return;
  case 4:
    FUN_0025a498(param_1,param_2);
    FUN_0025a6e4(param_1,0xffffffff,param_3);
    return;
  }
  FUN_0025a8a4(param_1,pcVar4);
  FUN_0025a6e4(param_1,0xffffffff,param_3);
  return;
}

