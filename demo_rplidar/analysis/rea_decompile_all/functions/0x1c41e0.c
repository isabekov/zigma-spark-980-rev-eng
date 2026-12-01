// rea decompile_all
// name: FUN_001c41e0
// address: 0x1c41e0
// body: available
// range: 0x1c41e0-0x1c42fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c41e0(int param_1,int param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  _Rb_tree_node_base *local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  undefined4 local_44;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x28);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 0x20);
  p_Var7 = (_Rb_tree_node_base *)0x0;
  local_50 = (_Rb_tree_node_base *)0x0;
  local_44 = 0;
  local_54 = 0;
  local_4c = (_Rb_tree_node_base *)&local_54;
  local_48 = (_Rb_tree_node_base *)&local_54;
  if (p_Var5 == p_Var8) {
    dVar10 = 0.0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    dVar12 = dVar10;
  }
  else {
    do {
      p_Var2 = (_Rb_tree_node_base *)&local_54;
      if (p_Var7 == (_Rb_tree_node_base *)0x0) {
LAB_001c4238:
        local_5c = p_Var5 + 0x14;
        p_Var2 = (_Rb_tree_node_base *)FUN_001c38e8(auStack_58,p_Var2,&local_5c);
        p_Var7 = local_50;
      }
      else {
        p_Var3 = p_Var7;
        do {
          if (*(int *)(p_Var5 + 0x14) < *(int *)(p_Var3 + 0x10)) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
            p_Var2 = p_Var3;
          }
          p_Var3 = p_Var4;
        } while (p_Var4 != (_Rb_tree_node_base *)0x0);
        if (p_Var2 == (_Rb_tree_node_base *)&local_54) goto LAB_001c4238;
        if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var5 + 0x14)) goto LAB_001c4238;
      }
      *(undefined4 *)(p_Var2 + 0x14) = *(undefined4 *)(p_Var5 + 0x10);
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
    } while (p_Var8 != p_Var5);
    bVar9 = local_4c == (_Rb_tree_node_base *)&local_54;
    iVar6 = (int)local_4c - (int)&local_54;
    if (!bVar9) {
      iVar6 = param_2;
    }
    if ((bVar9 || param_2 == 0) || iVar6 < 0 != (bVar9 && SBORROW4((int)local_4c,(int)&local_54))) {
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x28);
      dVar12 = 0.0;
    }
    else {
      dVar12 = 0.0;
      iVar6 = 0;
      p_Var5 = local_4c;
      do {
        dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var5 + 0x10),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar12 + dVar10;
        if (*(int *)(p_Var5 + 0x14) != 0) {
          iVar6 = iVar6 + 1;
        }
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
        bVar9 = SBORROW4((int)p_Var5,(int)&local_54);
        iVar1 = (int)p_Var5 - (int)&local_54;
        if (p_Var5 != (_Rb_tree_node_base *)&local_54) {
          bVar9 = SBORROW4(iVar6,param_2);
          iVar1 = iVar6 - param_2;
        }
      } while (iVar1 < 0 != bVar9);
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x28);
    }
    dVar10 = 0.0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    while( true ) {
      if (p_Var8 == p_Var5) break;
      dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var5 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar10 = dVar10 + dVar11;
      *(double *)(param_1 + 0x40) = dVar10;
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
    }
  }
  FUN_00109508(auStack_58,p_Var7);
  return SUB84(dVar12 / dVar10,0);
}

