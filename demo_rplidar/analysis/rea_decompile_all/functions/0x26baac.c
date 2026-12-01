// rea decompile_all
// name: FUN_0026baac
// address: 0x26baac
// body: available
// range: 0x26baac-0x26bb99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26bb94 to 0x25acac FUN_0025acac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026baac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar1;
  
  FUN_0025a848();
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eeac4);
  FUN_0025a848(param_1,extraout_r1,*(int *)(param_2 + 4),*(int *)(param_2 + 4) >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003ee990);
  FUN_0025a848(param_1,extraout_r1_00,*(int *)(param_2 + 8),*(int *)(param_2 + 8) >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eeac8);
  FUN_0025a848(param_1,extraout_r1_01,*(int *)(param_2 + 0xc),*(int *)(param_2 + 0xc) >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eead0);
  iVar1 = *(int *)(param_2 + 0x10) + 1;
  FUN_0025a848(param_1,extraout_r1_02,iVar1,iVar1 >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,"month");
  iVar1 = *(int *)(param_2 + 0x14) + 0x76c;
  FUN_0025a848(param_1,extraout_r1_03,iVar1,iVar1 >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eeadc);
  iVar1 = *(int *)(param_2 + 0x18) + 1;
  FUN_0025a848(param_1,extraout_r1_04,iVar1,iVar1 >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eeae4);
  iVar1 = *(int *)(param_2 + 0x1c) + 1;
  FUN_0025a848(param_1,extraout_r1_05,iVar1,iVar1 >> 0x1f);
  FUN_0025acac(param_1,0xfffffffe,&DAT_003eeaec);
  if (*(int *)(param_2 + 0x20) < 0) {
    return;
  }
  FUN_0025a984(param_1);
  FUN_0025acac(param_1,0xfffffffe,"isdst",param_4);
  return;
}

