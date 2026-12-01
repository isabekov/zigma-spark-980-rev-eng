// rea decompile_all
// name: FUN_00176ac8
// address: 0x176ac8
// body: available
// range: 0x176ac8-0x176c65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x176bc2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00176ac8(int param_1,int param_2,int param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  _Rb_tree_node_base *__src;
  _Rb_tree_node_base *__dest;
  bool local_48;
  uint local_34;
  int local_30;
  _Rb_tree_node_base *local_2c;
  
  iVar7 = 0;
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var3;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var3;
  iVar4 = param_2 + param_3 * 0x28;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar4 != param_2) {
    iVar8 = param_2 + 0x50;
    do {
      if (iVar7 == 0) {
LAB_00176b40:
        FUN_00176a10(&local_30,param_1,param_2);
        iVar1 = local_30;
        p_Var11 = local_2c;
        if (local_2c != (_Rb_tree_node_base *)0x0) goto LAB_00176b56;
      }
      else {
        p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x10);
        uVar9 = *(uint *)(iVar8 + -0x4c);
        HintPreloadData(param_2 + 0x54);
        uVar12 = *(uint *)(p_Var11 + 0x14);
        uVar10 = uVar12;
        if (uVar9 <= uVar12) {
          uVar10 = uVar9;
        }
        if (uVar10 == 0) {
LAB_00176c54:
          iVar1 = uVar12 - uVar9;
        }
        else {
          HintPreloadData(iVar8);
          iVar1 = memcmp(*(void **)(p_Var11 + 0x10),*(void **)(iVar8 + -0x50),uVar10);
          if (iVar1 == 0) goto LAB_00176c54;
        }
        if (-1 < iVar1) goto LAB_00176b40;
        iVar1 = 0;
LAB_00176b56:
        local_48 = p_Var3 == p_Var11 || iVar1 != 0;
        if (p_Var3 != p_Var11 && iVar1 == 0) {
          uVar12 = *(uint *)(iVar8 + -0x4c);
          uVar9 = *(uint *)(p_Var11 + 0x14);
          uVar10 = uVar12;
          if (uVar9 <= uVar12) {
            uVar10 = uVar9;
          }
          if ((uVar10 == 0) ||
             (iVar7 = memcmp(*(void **)(iVar8 + -0x50),*(void **)(p_Var11 + 0x10),uVar10),
             iVar7 == 0)) {
            iVar7 = uVar12 - uVar9;
          }
          local_48 = SUB41((uint)iVar7 >> 0x1f,0);
        }
        p_Var2 = operator_new(0x38);
        __src = *(_Rb_tree_node_base **)(iVar8 + -0x50);
        uVar10 = *(uint *)(iVar8 + -0x4c);
        __dest = p_Var2 + 0x18;
        *(_Rb_tree_node_base **)(p_Var2 + 0x10) = __dest;
        if (__src != (_Rb_tree_node_base *)-uVar10 && __src == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_34 = uVar10;
        if (uVar10 < 0x10) {
          if (uVar10 == 1) {
            p_Var2[0x18] = *__src;
          }
          else if (uVar10 != 0) goto LAB_00176c38;
        }
        else {
          __dest = (_Rb_tree_node_base *)
                   std::__cxx11::string::_M_create((uint *)(p_Var2 + 0x10),(uint)&local_34);
          *(_Rb_tree_node_base **)(p_Var2 + 0x10) = __dest;
          *(uint *)(p_Var2 + 0x18) = local_34;
LAB_00176c38:
          memcpy(__dest,__src,uVar10);
          __dest = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
        }
        *(uint *)(p_Var2 + 0x14) = local_34;
        __dest[local_34] = (_Rb_tree_node_base)0x0;
        pcVar5 = *(code **)(iVar8 + -0x30);
        *(undefined4 *)(p_Var2 + 0x30) = 0;
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(p_Var2 + 0x28,param_2 + 0x18,2);
          uVar6 = *(undefined4 *)(iVar8 + -0x30);
          *(undefined4 *)(p_Var2 + 0x34) = *(undefined4 *)(iVar8 + -0x2c);
          *(undefined4 *)(p_Var2 + 0x30) = uVar6;
        }
        std::_Rb_tree_insert_and_rebalance(local_48,p_Var2,p_Var11,p_Var3);
        iVar7 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar7;
      }
      param_2 = param_2 + 0x28;
      iVar8 = iVar8 + 0x28;
    } while (param_2 != iVar4);
  }
  return param_1;
}

