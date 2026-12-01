// rea decompile_all
// name: FUN_00254588
// address: 0x254588
// body: available
// range: 0x254588-0x254651 inclusive
// range: 0x2546a6-0x2546ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254588(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_00254a0e(param_1,1,"vector::_M_emplace_back_aux");
  iVar2 = FUN_00254a9e(param_1,iVar1);
  iVar3 = FUN_00254126(param_1);
  uVar4 = FUN_0025454a(param_2);
  FUN_00254560(param_1,iVar2 + iVar3 * 4,uVar4);
  iVar3 = *param_1;
  iVar5 = param_1[1];
  uVar4 = FUN_00254ac6(param_1);
  iVar3 = FUN_00254adc(iVar3,iVar5,iVar2,uVar4);
  iVar5 = *param_1;
  iVar6 = param_1[1];
  uVar4 = FUN_00254ac6(param_1);
  FUN_00254b0e(iVar5,iVar6,uVar4);
  FUN_002549b8(param_1,*param_1,param_1[2] - *param_1 >> 2);
  *param_1 = iVar2;
  param_1[1] = iVar3 + 4;
  param_1[2] = iVar2 + iVar1 * 4;
  return;
}

