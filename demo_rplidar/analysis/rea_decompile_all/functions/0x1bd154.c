// rea decompile_all
// name: FUN_001bd154
// address: 0x1bd154
// body: available
// range: 0x1bd154-0x1bd1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd154(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  p_Var1 = operator_new(0x24);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(p_Var1 + 8) = *param_2;
  *(undefined4 *)(p_Var1 + 0xc) = uVar2;
  *(undefined4 *)(p_Var1 + 0x10) = uVar3;
  *(undefined4 *)(p_Var1 + 0x14) = uVar4;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  *(undefined4 *)(p_Var1 + 0x18) = param_2[4];
  *(undefined4 *)(p_Var1 + 0x1c) = uVar2;
  *(undefined4 *)(p_Var1 + 0x20) = uVar3;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  iVar6 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  p_Var1 = operator_new(0x24);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(p_Var1 + 8) = *param_3;
  *(undefined4 *)(p_Var1 + 0xc) = uVar2;
  *(undefined4 *)(p_Var1 + 0x10) = uVar3;
  *(undefined4 *)(p_Var1 + 0x14) = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  *(undefined4 *)(p_Var1 + 0x18) = param_3[4];
  *(undefined4 *)(p_Var1 + 0x1c) = uVar2;
  *(undefined4 *)(p_Var1 + 0x20) = uVar3;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  uVar2 = param_2[4];
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *(undefined4 *)(iVar6 + 0x18) = uVar2;
  uVar2 = param_3[4];
  *(undefined4 **)(iVar6 + 0x14) = param_3;
  *(undefined4 **)(iVar5 + 0x14) = param_2;
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  *(int *)(param_2[4] + 0xc) = iVar6 + 8;
  param_2[4] = iVar5 + 8;
  *(int *)(param_3[4] + 0xc) = iVar5 + 8;
  param_3[4] = iVar6 + 8;
  return;
}

