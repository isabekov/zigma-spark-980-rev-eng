// rea decompile_all
// name: FUN_00246a68
// address: 0x246a68
// body: available
// range: 0x246a68-0x246b39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246a68(int param_1,int *param_2)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  int unaff_r7;
  _Rb_tree_node_base *unaff_r8;
  _Rb_tree_node_base *unaff_r9;
  undefined1 auStack_28 [12];
  
  iVar9 = param_1 + 0x68;
  FUN_00245db8(param_1 + 0xb0,iVar9,param_2);
  FUN_002465d4(param_1 + 200,iVar9,param_2);
  piVar1 = (int *)(param_1 + 0x70);
  if (*piVar1 == 0) {
LAB_00246b06:
    uVar7 = (undefined1)param_1;
    std::__throw_out_of_range("map::at");
  }
  else {
    param_1 = param_1 + 0x6c;
    iVar6 = *piVar1;
    unaff_r7 = param_1;
    do {
      if (*(int *)(iVar6 + 0x10) < *param_2) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        unaff_r7 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    if ((param_1 == unaff_r7) || (*param_2 < *(int *)(unaff_r7 + 0x10))) goto LAB_00246b06;
    unaff_r9 = (_Rb_tree_node_base *)(unaff_r7 + 0x1c);
    if (*(_Rb_tree_node_base **)(unaff_r7 + 0x20) == (_Rb_tree_node_base *)0x0) {
LAB_00246b12:
      FUN_002524a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x124);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Check failed: it != trajectory.data_.end() ",0x2b);
      do {
        FUN_002524ee(auStack_28);
      } while( true );
    }
    p_Var2 = *(_Rb_tree_node_base **)(unaff_r7 + 0x20);
    unaff_r8 = unaff_r9;
    do {
      if (*(int *)(p_Var2 + 0x10) < param_2[1]) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        unaff_r8 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
    if ((unaff_r9 == unaff_r8) || (param_2[1] < *(int *)(unaff_r8 + 0x10))) goto LAB_00246b12;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(unaff_r8);
    uVar7 = 0;
    if (unaff_r9 != p_Var2) goto LAB_00246ae4;
  }
  *(undefined1 *)(unaff_r7 + 0x14) = uVar7;
LAB_00246ae4:
  pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(unaff_r8,unaff_r9);
  operator_delete(pvVar3);
  iVar6 = *(int *)(unaff_r7 + 0x2c) + -1;
  *(int *)(unaff_r7 + 0x2c) = iVar6;
  if (iVar6 == 0) {
    FUN_002454ec(iVar9,param_2);
  }
  return;
}

