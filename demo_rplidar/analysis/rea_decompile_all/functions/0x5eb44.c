// rea decompile_all
// name: FUN_0005eb44
// address: 0x5eb44
// body: available
// range: 0x5eb44-0x5ebc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0005eb44(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  _Result_base *this;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = operator_new(0x38);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR_LAB_0005d97c_1_0045f69c;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 *)(piVar2 + 6) = 0;
  piVar2[7] = 0;
  piVar2[3] = (int)&DAT_00463f70;
  this = operator_new(8);
  std::__future_base::_Result_base::_Result_base(this);
  iVar4 = *(int *)(param_2 + 0x1c);
  uVar1 = *(undefined2 *)(param_2 + 0x24);
  piVar2[8] = (int)this;
  piVar2[3] = (int)&PTR_LAB_0005f5d8_1_0045f664;
  *(undefined **)this = &DAT_00463f5c;
  iVar6 = *(int *)(param_2 + 0x20);
  iVar5 = *(int *)(param_2 + 0x28);
  piVar2[10] = iVar4;
  piVar2[0xb] = iVar6;
  piVar2[0xd] = iVar5;
  *(undefined2 *)(piVar2 + 0xc) = uVar1;
  uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,&DAT_00463afc);
  *param_1 = uVar3;
  param_1[1] = piVar2;
  return param_1;
}

