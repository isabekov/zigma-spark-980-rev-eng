// rea decompile_all
// name: FUN_00217510
// address: 0x217510
// body: available
// range: 0x217510-0x217619 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21757c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217510(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 *puVar4;
  uint __n;
  _Rb_tree_node_base *p_Var5;
  undefined1 *__src;
  uint local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  p_Var5 = (_Rb_tree_node_base *)(param_1 + 0x24);
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x2c);
  puVar4 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  if (p_Var3 != p_Var5) {
    do {
      while (p_Var3[0xb8] != (_Rb_tree_node_base)0x0) {
LAB_00217536:
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        if (p_Var5 == p_Var3) goto LAB_002175a6;
      }
      if (local_2c == puVar4) {
        FUN_00215170(&local_34,p_Var3 + 0x10);
        puVar4 = local_30;
        goto LAB_00217536;
      }
      puVar2 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar2 = puVar4 + 3;
        *puVar4 = *(undefined4 *)(p_Var3 + 0x10);
        __n = *(uint *)(p_Var3 + 0x18);
        puVar4[1] = puVar2;
        __src = *(undefined1 **)(p_Var3 + 0x14);
        if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_38 = __n;
        if (__n < 0x10) {
          if (__n == 1) {
            *(undefined1 *)(puVar4 + 3) = *__src;
          }
          else if (__n != 0) goto LAB_002175f2;
        }
        else {
          puVar2 = (undefined4 *)std::__cxx11::string::_M_create(puVar4 + 1,(uint)&local_38);
          puVar4[1] = puVar2;
          puVar4[3] = local_38;
LAB_002175f2:
          memcpy(puVar2,__src,__n);
          puVar2 = (undefined4 *)puVar4[1];
        }
        puVar4[2] = local_38;
        *(undefined1 *)((int)puVar2 + local_38) = 0;
        puVar2 = local_30;
      }
      puVar4 = puVar2 + 7;
      local_30 = puVar4;
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
    } while (p_Var5 != p_Var3);
LAB_002175a6:
    puVar2 = local_34;
    if (local_34 != puVar4) {
      do {
        FUN_00217428(param_1,puVar2);
        puVar1 = local_30;
        puVar2 = puVar2 + 7;
      } while (puVar4 != puVar2);
      puVar2 = local_34;
      puVar4 = local_30;
      if (local_34 != local_30) {
        do {
          if ((undefined4 *)puVar2[1] != puVar2 + 3) {
            operator_delete((undefined4 *)puVar2[1]);
          }
          puVar2 = puVar2 + 7;
        } while (puVar2 != puVar1);
        puVar4 = local_34;
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
  }
  return;
}

