// rea decompile_all
// name: FUN_00033520
// address: 0x33520
// body: available
// range: 0x33520-0x336a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00033520(undefined4 *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  p_Var6 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  if (p_Var6 != (_Rb_tree_node_base *)0x0) {
    iVar8 = *param_3;
    iVar3 = *(int *)(p_Var6 + 0x10);
    do {
      if (iVar8 < iVar3) {
LAB_00033574:
        p_Var4 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        bVar9 = true;
      }
      else {
        if (iVar8 <= iVar3) {
          uVar11 = param_3[2];
          uVar10 = *(uint *)(p_Var6 + 0x18);
          uVar1 = uVar11;
          if (uVar10 <= uVar11) {
            uVar1 = uVar10;
          }
          if ((uVar1 == 0) ||
             (iVar3 = memcmp((void *)param_3[1],*(void **)(p_Var6 + 0x14),uVar1), iVar3 == 0)) {
            iVar3 = uVar11 - uVar10;
          }
          if (iVar3 < 0) goto LAB_00033574;
        }
        p_Var4 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
        bVar9 = false;
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_0003357c;
      iVar3 = *(int *)(p_Var4 + 0x10);
      p_Var6 = p_Var4;
    } while( true );
  }
  p_Var6 = p_Var7;
LAB_00033580:
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
    iVar8 = *param_3;
    goto LAB_00033592;
  }
LAB_000335d2:
  if (p_Var7 != p_Var6) {
    if (*(int *)(p_Var6 + 0x10) <= *param_3) {
      if (*(int *)(p_Var6 + 0x10) < *param_3) {
        bVar9 = false;
      }
      else {
        uVar11 = param_3[2];
        uVar10 = *(uint *)(p_Var6 + 0x18);
        uVar1 = uVar11;
        if (uVar10 <= uVar11) {
          uVar1 = uVar10;
        }
        if ((uVar1 == 0) ||
           (iVar3 = memcmp((void *)param_3[1],*(void **)(p_Var6 + 0x14),uVar1), iVar3 == 0)) {
          iVar3 = uVar11 - uVar10;
        }
        bVar9 = SUB41((uint)iVar3 >> 0x1f,0);
      }
      goto LAB_0003360a;
    }
  }
  bVar9 = true;
LAB_0003360a:
  p_Var4 = operator_new(0x2c);
  piVar5 = (int *)param_3[1];
  piVar2 = param_3 + 3;
  iVar3 = *param_3;
  *(_Rb_tree_node_base **)(p_Var4 + 0x14) = p_Var4 + 0x1c;
  *(int *)(p_Var4 + 0x10) = iVar3;
  if (piVar5 == piVar2) {
    iVar12 = param_3[4];
    iVar3 = param_3[5];
    *(int *)(p_Var4 + 0x1c) = *piVar2;
    iVar8 = param_3[6];
    *(int *)(p_Var4 + 0x20) = iVar12;
    *(int *)(p_Var4 + 0x24) = iVar3;
    *(int *)(p_Var4 + 0x28) = iVar8;
  }
  else {
    iVar3 = param_3[3];
    *(int **)(p_Var4 + 0x14) = piVar5;
    *(int *)(p_Var4 + 0x1c) = iVar3;
  }
  iVar3 = param_3[2];
  param_3[1] = (int)piVar2;
  param_3[2] = 0;
  *(int *)(p_Var4 + 0x18) = iVar3;
  *(undefined1 *)(param_3 + 3) = 0;
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var4,p_Var6,p_Var7);
  iVar3 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var4;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar3 + 1;
  return param_1;
LAB_0003357c:
  if (bVar9) goto LAB_00033580;
  p_Var4 = p_Var6;
LAB_00033592:
  if (iVar8 <= *(int *)(p_Var4 + 0x10)) {
    if (iVar8 < *(int *)(p_Var4 + 0x10)) goto LAB_000335b8;
    uVar11 = *(uint *)(p_Var4 + 0x18);
    uVar10 = param_3[2];
    uVar1 = uVar11;
    if (uVar10 <= uVar11) {
      uVar1 = uVar10;
    }
    if ((uVar1 == 0) ||
       (iVar3 = memcmp(*(void **)(p_Var4 + 0x14),(void *)param_3[1],uVar1), iVar3 == 0)) {
      iVar3 = uVar11 - uVar10;
    }
    if (-1 < iVar3) goto LAB_000335b8;
  }
  p_Var4 = (_Rb_tree_node_base *)0x0;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
LAB_000335b8:
    *param_1 = p_Var4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  goto LAB_000335d2;
}

