// rea decompile_all
// name: FUN_002595d6
// address: 0x2595d6
// body: available
// range: 0x2595d6-0x259643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002595d6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_12;
  
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar6 = param_1[2];
  uVar8 = param_1[3];
  uVar2 = param_1[4];
  uVar5 = param_1[5];
  uVar7 = param_1[6];
  FUN_00258390(param_1);
  iVar3 = FUN_00258078(0x259225,param_1);
  if (iVar3 == 0) {
    *param_1 = uVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar6;
    param_1[3] = uVar8;
    param_1[4] = uVar2;
    param_1[5] = uVar5;
    param_1[6] = uVar7;
  }
  else {
    local_12 = (undefined1)((uint)uVar7 >> 0x10);
    FUN_002583ac(param_1,local_12);
    FUN_00258324(param_1,&DAT_003ecd40);
  }
  return iVar3 != 0;
}

