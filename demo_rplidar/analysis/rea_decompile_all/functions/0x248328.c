// rea decompile_all
// name: FUN_00248328
// address: 0x248328
// body: available
// range: 0x248328-0x248561 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base *
FUN_00248328(int param_1,undefined4 param_2,_Rb_tree_node_base *param_3,undefined4 *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  bool bVar10;
  
  p_Var2 = operator_new(0x20);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  iVar3 = *(int *)*param_4;
  iVar5 = ((int *)*param_4)[1];
  *(int *)(p_Var2 + 0x10) = iVar3;
  *(int *)(p_Var2 + 0x14) = iVar5;
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(undefined4 *)(p_Var2 + 0x1c) = 0;
  if (p_Var8 == param_3) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_0024849c:
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
      if (p_Var4 != (_Rb_tree_node_base *)0x0) {
        iVar5 = *(int *)(p_Var2 + 0x10);
        iVar3 = *(int *)(p_Var4 + 0x10);
        if (iVar5 < iVar3) goto LAB_002484c6;
        do {
          if ((iVar5 <= iVar3) && (*(int *)(p_Var2 + 0x14) < *(int *)(p_Var4 + 0x14)))
          goto LAB_002484c6;
          p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          bVar9 = false;
          while( true ) {
            if (p_Var7 == (_Rb_tree_node_base *)0x0) {
              if (!bVar9) {
                param_3 = p_Var4;
                goto LAB_00248502;
              }
              goto LAB_002484ec;
            }
            iVar3 = *(int *)(p_Var7 + 0x10);
            p_Var4 = p_Var7;
            if (iVar3 <= iVar5) break;
LAB_002484c6:
            bVar9 = true;
            p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
        } while( true );
      }
      p_Var4 = p_Var8;
LAB_002484ec:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var4) {
        param_3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        iVar5 = *(int *)(p_Var2 + 0x10);
        iVar3 = *(int *)(param_3 + 0x10);
LAB_00248502:
        bVar10 = SBORROW4(iVar3,iVar5);
        iVar1 = iVar3 - iVar5;
        bVar9 = iVar3 == iVar5;
        if (iVar5 <= iVar3) goto LAB_00248506;
      }
LAB_002484d4:
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
        param_3 = (_Rb_tree_node_base *)0x0;
LAB_00248378:
        operator_delete(p_Var2);
        return param_3;
      }
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if ((iVar3 <= *(int *)(p_Var4 + 0x10)) &&
         ((iVar3 < *(int *)(p_Var4 + 0x10) || (*(int *)(p_Var2 + 0x14) <= *(int *)(p_Var4 + 0x14))))
         ) goto LAB_0024849c;
    }
LAB_00248428:
    p_Var7 = (_Rb_tree_node_base *)0x0;
LAB_002483a8:
    bVar9 = true;
    if (p_Var7 != (_Rb_tree_node_base *)0x0 || p_Var8 == p_Var4) goto LAB_002483cc;
    iVar5 = *(int *)(p_Var2 + 0x10);
    iVar3 = *(int *)(p_Var4 + 0x10);
    if (iVar5 < iVar3) {
      bVar9 = true;
      goto LAB_002483cc;
    }
  }
  else {
    iVar5 = *(int *)(p_Var2 + 0x10);
    iVar3 = *(int *)(param_3 + 0x10);
    if (iVar5 < iVar3) {
LAB_00248386:
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var7 != param_3) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_3);
        if ((*(int *)(p_Var4 + 0x10) < iVar5) ||
           ((*(int *)(p_Var4 + 0x10) <= iVar5 && (*(int *)(p_Var4 + 0x14) < *(int *)(p_Var2 + 0x14))
            ))) {
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_00248428;
          p_Var4 = param_3;
          p_Var7 = param_3;
          goto LAB_002483a8;
        }
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
        if (p_Var4 != (_Rb_tree_node_base *)0x0) {
          iVar3 = *(int *)(p_Var4 + 0x10);
          if (iVar5 < iVar3) goto LAB_00248462;
          do {
            if ((iVar5 <= iVar3) && (*(int *)(p_Var2 + 0x14) < *(int *)(p_Var4 + 0x14)))
            goto LAB_00248462;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            bVar9 = false;
            while( true ) {
              if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                if (bVar9) goto LAB_0024851a;
                param_3 = p_Var4;
                goto LAB_002484d0;
              }
              iVar3 = *(int *)(p_Var6 + 0x10);
              p_Var4 = p_Var6;
              if (iVar3 <= iVar5) break;
LAB_00248462:
              bVar9 = true;
              p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            }
          } while( true );
        }
        p_Var4 = p_Var8;
LAB_0024851a:
        if (p_Var7 == p_Var4) goto LAB_002484d4;
        param_3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        iVar3 = *(int *)(param_3 + 0x10);
LAB_002484d0:
        bVar10 = SBORROW4(iVar3,iVar5);
        iVar1 = iVar3 - iVar5;
        bVar9 = iVar3 == iVar5;
        if (iVar3 < iVar5) goto LAB_002484d4;
LAB_00248506:
        if (!bVar9 && iVar1 < 0 == bVar10) goto LAB_00248378;
        goto LAB_0024850a;
      }
      p_Var4 = param_3;
      goto LAB_002483a8;
    }
    if (iVar5 <= iVar3) {
      if (*(int *)(p_Var2 + 0x14) < *(int *)(param_3 + 0x14)) goto LAB_00248386;
      if (*(int *)(p_Var2 + 0x14) <= *(int *)(param_3 + 0x14)) goto LAB_00248378;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_3) {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_3);
      if ((iVar5 < *(int *)(p_Var4 + 0x10)) ||
         ((iVar5 <= *(int *)(p_Var4 + 0x10) && (*(int *)(p_Var2 + 0x14) < *(int *)(p_Var4 + 0x14))))
         ) {
        p_Var7 = p_Var4;
        if (*(int *)(param_3 + 0xc) != 0) goto LAB_002483a8;
        goto LAB_002483fe;
      }
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
      if (p_Var4 != (_Rb_tree_node_base *)0x0) {
        iVar3 = *(int *)(p_Var4 + 0x10);
        if (iVar5 < iVar3) goto LAB_00248492;
        do {
          if ((iVar5 <= iVar3) && (*(int *)(p_Var2 + 0x14) < *(int *)(p_Var4 + 0x14)))
          goto LAB_00248492;
          p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          bVar9 = false;
          while( true ) {
            if (p_Var7 == (_Rb_tree_node_base *)0x0) {
              param_3 = p_Var4;
              if (!bVar9) goto LAB_0024853c;
              goto LAB_00248548;
            }
            iVar3 = *(int *)(p_Var7 + 0x10);
            p_Var4 = p_Var7;
            if (iVar3 <= iVar5) break;
LAB_00248492:
            bVar9 = true;
            p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
        } while( true );
      }
      p_Var4 = p_Var8;
LAB_00248548:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var4) goto LAB_002484d4;
      param_3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
      iVar3 = *(int *)(param_3 + 0x10);
LAB_0024853c:
      if (iVar3 < iVar5) goto LAB_002484d4;
      if (iVar5 < iVar3) goto LAB_00248378;
LAB_0024850a:
      if (*(int *)(p_Var2 + 0x14) <= *(int *)(param_3 + 0x14)) goto LAB_00248378;
      goto LAB_002484d4;
    }
LAB_002483fe:
    p_Var4 = param_3;
  }
  if (iVar3 < iVar5) {
    bVar9 = false;
  }
  else {
    bVar9 = *(int *)(p_Var2 + 0x14) < *(int *)(p_Var4 + 0x14);
  }
LAB_002483cc:
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var2,p_Var4,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

