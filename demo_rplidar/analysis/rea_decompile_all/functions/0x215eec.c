// rea decompile_all
// name: FUN_00215eec
// address: 0x215eec
// body: available
// range: 0x215eec-0x215fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00215eec(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    iVar6 = *param_3;
    iVar3 = *(int *)(p_Var5 + 0x10);
    do {
      if (iVar6 < iVar3) {
LAB_00215f38:
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        bVar1 = true;
      }
      else {
        if (iVar6 <= iVar3) {
          uVar8 = param_3[2];
          uVar7 = *(uint *)(p_Var5 + 0x18);
          uVar2 = uVar8;
          if (uVar7 <= uVar8) {
            uVar2 = uVar7;
          }
          if ((uVar2 == 0) ||
             (iVar3 = memcmp((void *)param_3[1],*(void **)(p_Var5 + 0x14),uVar2), iVar3 == 0)) {
            iVar3 = uVar8 - uVar7;
          }
          if (iVar3 < 0) goto LAB_00215f38;
        }
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
        bVar1 = false;
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_00215f40;
      iVar3 = *(int *)(p_Var4 + 0x10);
      p_Var5 = p_Var4;
    } while( true );
  }
  p_Var5 = (_Rb_tree_node_base *)(param_2 + 4);
LAB_00215f42:
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_00215f88;
  p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
  iVar6 = *param_3;
LAB_00215f54:
  if (*(int *)(p_Var4 + 0x10) < iVar6) {
LAB_00215f88:
    *param_1 = 0;
    param_1[1] = p_Var5;
    return param_1;
  }
  if (*(int *)(p_Var4 + 0x10) <= iVar6) {
    uVar8 = *(uint *)(p_Var4 + 0x18);
    uVar7 = param_3[2];
    uVar2 = uVar8;
    if (uVar7 <= uVar8) {
      uVar2 = uVar7;
    }
    if ((uVar2 == 0) ||
       (iVar3 = memcmp(*(void **)(p_Var4 + 0x14),(void *)param_3[1],uVar2), iVar3 == 0)) {
      iVar3 = uVar8 - uVar7;
    }
    if (iVar3 < 0) goto LAB_00215f88;
  }
  *param_1 = p_Var4;
  param_1[1] = 0;
  return param_1;
LAB_00215f40:
  if (bVar1) goto LAB_00215f42;
  p_Var4 = p_Var5;
  goto LAB_00215f54;
}

