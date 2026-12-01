// rea decompile_all
// name: FUN_00240610
// address: 0x240610
// body: available
// range: 0x240610-0x2407d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00240610(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  
  p_Var11 = (_Rb_tree_node_base *)(param_1 + 0x4c);
  local_30 = param_3;
  local_2c = param_2;
  FUN_002404f8(auStack_28,param_1 + 0x48,&local_2c);
  FUN_002404f8(auStack_28,param_1 + 0x48,&local_30);
  iVar2 = FUN_002402bc(param_1,local_2c);
  uVar3 = FUN_002402bc(param_1,local_30);
  p_Var7 = p_Var11;
  if (*(_Rb_tree_node_base **)(param_1 + 0x50) == (_Rb_tree_node_base *)0x0) {
    p_Var4 = operator_new(0x18);
    *(int *)(p_Var4 + 0x10) = iVar2;
    *(undefined4 *)(p_Var4 + 0x14) = 0;
LAB_0024070e:
    p_Var10 = (_Rb_tree_node_base *)0x0;
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_00240712:
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x50);
      if (*(_Rb_tree_node_base **)(param_1 + 0x50) == (_Rb_tree_node_base *)0x0) {
LAB_002407bc:
        p_Var8 = p_Var7;
        p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x54);
        if (p_Var5 == p_Var8) goto LAB_00240754;
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
        iVar6 = *(int *)(p_Var10 + 0x10);
      }
      else {
        while( true ) {
          iVar6 = *(int *)(p_Var8 + 0x10);
          if (iVar2 < iVar6) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var8 + 8);
          }
          if (iVar2 >= iVar6) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
          }
          if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
          p_Var8 = p_Var10;
        }
        p_Var10 = p_Var8;
        p_Var7 = p_Var8;
        if (iVar2 < iVar6) goto LAB_002407bc;
      }
LAB_00240732:
      if (iVar6 < iVar2) {
LAB_0024077a:
        p_Var5 = p_Var8;
        if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00240754;
        p_Var10 = (_Rb_tree_node_base *)0x0;
      }
LAB_00240736:
      operator_delete(p_Var4);
      goto LAB_002406d6;
    }
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x58);
    p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
    if (iVar2 <= (int)p_Var10) goto LAB_00240712;
LAB_00240754:
    p_Var8 = (_Rb_tree_node_base *)0x0;
LAB_002406a8:
    bVar1 = p_Var8 != (_Rb_tree_node_base *)0x0 || p_Var11 == p_Var5;
    p_Var7 = p_Var5;
    p_Var10 = p_Var4;
    if (p_Var8 == (_Rb_tree_node_base *)0x0 && p_Var11 != p_Var5) goto LAB_002406bc;
  }
  else {
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x50);
    do {
      if (*(int *)(p_Var4 + 0x10) < iVar2) {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      else {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        p_Var7 = p_Var4;
      }
      p_Var4 = p_Var10;
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
    if (p_Var11 == p_Var7) {
      p_Var4 = operator_new(0x18);
      *(int *)(p_Var4 + 0x10) = iVar2;
      *(undefined4 *)(p_Var4 + 0x14) = 0;
      goto LAB_0024070e;
    }
    p_Var10 = p_Var7;
    if (*(int *)(p_Var7 + 0x10) <= iVar2) goto LAB_002406d6;
    p_Var4 = operator_new(0x18);
    *(int *)(p_Var4 + 0x10) = iVar2;
    *(undefined4 *)(p_Var4 + 0x14) = 0;
    if (iVar2 < *(int *)(p_Var7 + 0x10)) {
      p_Var10 = *(_Rb_tree_node_base **)(param_1 + 0x54);
      p_Var8 = p_Var7;
      if (p_Var10 != p_Var7) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
        p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        if ((int)p_Var9 < iVar2) {
          if (*(int *)(p_Var5 + 0xc) == 0) {
            p_Var8 = (_Rb_tree_node_base *)0x0;
          }
          else {
            p_Var5 = p_Var7;
          }
          goto LAB_002406a8;
        }
        p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x50);
        if (*(_Rb_tree_node_base **)(param_1 + 0x50) == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var11;
LAB_002407a4:
          if (p_Var8 != p_Var10) goto LAB_002407a8;
          goto LAB_0024077a;
        }
        while( true ) {
          iVar6 = *(int *)(p_Var8 + 0x10);
          if (iVar2 < iVar6) {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 8);
          }
          if (iVar2 >= iVar6) {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
          }
          if (p_Var9 == (_Rb_tree_node_base *)0x0) break;
          p_Var8 = p_Var9;
        }
        if (iVar2 < iVar6) goto LAB_002407a4;
LAB_0024079e:
        p_Var10 = p_Var8;
        goto LAB_00240732;
      }
      p_Var5 = p_Var7;
      goto LAB_002406a8;
    }
    if (iVar2 <= *(int *)(p_Var7 + 0x10)) goto LAB_00240736;
    if (*(_Rb_tree_node_base **)(param_1 + 0x58) != p_Var7) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
      if (iVar2 < (int)p_Var10) {
        if (*(int *)(p_Var7 + 0xc) != 0) {
          p_Var8 = p_Var5;
          goto LAB_002406a8;
        }
        goto LAB_002406bc;
      }
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x50);
      if (*(_Rb_tree_node_base **)(param_1 + 0x50) == (_Rb_tree_node_base *)0x0) {
        p_Var8 = p_Var11;
      }
      else {
        while( true ) {
          iVar6 = *(int *)(p_Var8 + 0x10);
          if (iVar2 < iVar6) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var8 + 8);
          }
          if (iVar6 <= iVar2) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
          }
          if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
          p_Var8 = p_Var10;
        }
        if (iVar6 <= iVar2) goto LAB_0024079e;
      }
      if (*(_Rb_tree_node_base **)(param_1 + 0x54) != p_Var8) {
LAB_002407a8:
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
        iVar6 = *(int *)(p_Var10 + 0x10);
        goto LAB_00240732;
      }
      goto LAB_0024077a;
    }
LAB_002406bc:
    p_Var10 = p_Var4;
    if (iVar2 < *(int *)(p_Var7 + 0x10)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var10,p_Var7,p_Var11);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_002406d6:
  *(undefined4 *)(p_Var10 + 0x14) = uVar3;
  return;
}

