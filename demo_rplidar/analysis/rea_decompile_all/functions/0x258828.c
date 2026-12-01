// rea decompile_all
// name: FUN_00258828
// address: 0x258828
// body: available
// range: 0x258828-0x258897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00258828(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_2c = *param_1;
  uStack_28 = param_1[1];
  uStack_24 = param_1[2];
  uStack_20 = param_1[3];
  local_1c = param_1[4];
  uStack_18 = param_1[5];
  uStack_14 = param_1[6];
  local_30 = 0xffffffff;
  iVar2 = FUN_0025890e(param_1,&local_30);
  if ((iVar2 == 0) || (iVar2 = FUN_00258a7e(param_1,local_30), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    *param_1 = local_2c;
    param_1[1] = uStack_28;
    param_1[2] = uStack_24;
    param_1[3] = uStack_20;
    param_1[4] = local_1c;
    param_1[5] = uStack_18;
    param_1[6] = uStack_14;
  }
  return bVar1;
}

