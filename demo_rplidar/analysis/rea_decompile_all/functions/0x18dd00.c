// rea decompile_all
// name: FUN_0018dd00
// address: 0x18dd00
// body: available
// range: 0x18dd00-0x18df63 inclusive
// range: 0x18df7e-0x18df93 inclusive
// range: 0x18dfa6-0x18dfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18dd84 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18de84 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18df60 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18df90 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018df88) */
/* WARNING: Removing unreachable block (ram,0x0018df8e) */

undefined4 ***** FUN_0018dd00(char *param_1)

{
  bool bVar1;
  undefined4 *****pppppuVar2;
  undefined4 *****pppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *****pppppuVar6;
  _Rb_tree_node_base *p_Var7;
  undefined4 *****pppppuVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *__src;
  undefined4 *****local_64;
  undefined4 *****local_60;
  undefined4 *****local_5c;
  undefined4 *****local_58;
  undefined4 *****local_54 [4];
  undefined4 *****local_44;
  undefined4 *****local_40;
  undefined4 *****local_3c;
  undefined4 *****local_38 [5];
  
  local_5c = local_54;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  pppppuVar3 = (undefined4 *****)strlen(param_1);
  local_44 = pppppuVar3;
  if (pppppuVar3 < (undefined4 *****)0x10) {
    pppppuVar6 = local_54;
    if (pppppuVar3 == (undefined4 *****)0x1) {
      local_54[0] = (undefined4 *****)CONCAT31(local_54[0]._1_3_,*param_1);
      goto LAB_0018dd38;
    }
    if (pppppuVar3 == (undefined4 *****)0x0) goto LAB_0018dd38;
  }
  else {
    pppppuVar6 = (undefined4 *****)
                 std::__cxx11::string::_M_create((uint *)&local_5c,(uint)&local_44);
    local_54[0] = local_44;
    local_5c = pppppuVar6;
  }
  memcpy(pppppuVar6,param_1,(size_t)pppppuVar3);
  pppppuVar6 = local_5c;
LAB_0018dd38:
  local_58 = local_44;
  *(undefined1 *)((int)pppppuVar6 + (int)local_44) = 0;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (DAT_004cf908 != (_Rb_tree_node_base *)&DAT_004cf900) {
    local_44 = *(undefined4 ******)(DAT_004cf908 + 0x10);
    __src = *(undefined1 **)(DAT_004cf908 + 0x14);
    pppppuVar3 = *(undefined4 ******)(DAT_004cf908 + 0x18);
    if (__src != (undefined1 *)-(int)pppppuVar3 && __src == (undefined1 *)0x0) {
LAB_0018dd80:
      local_40 = local_38;
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    p_Var7 = DAT_004cf908;
    local_64 = pppppuVar3;
    if ((undefined4 *****)0xf < pppppuVar3) goto LAB_0018df0c;
    do {
      if (local_64 == (undefined4 *****)0x1) {
        local_38[0] = (undefined4 *****)CONCAT31(local_38[0]._1_3_,*__src);
        local_40 = local_38;
      }
      else {
        local_40 = local_38;
        if (local_64 != (undefined4 *****)0x0) {
          pppppuVar3 = local_64;
          goto LAB_0018df1c;
        }
      }
      while( true ) {
        pppppuVar2 = local_40;
        pppppuVar6 = local_58;
        pppppuVar3 = local_64;
        *(undefined1 *)((int)local_40 + (int)local_64) = 0;
        pppppuVar8 = local_64;
        if (local_58 <= local_64) {
          pppppuVar8 = local_58;
        }
        local_3c = local_64;
        if (((pppppuVar8 == (undefined4 *****)0x0) ||
            (iVar4 = memcmp(local_40,local_5c,(size_t)pppppuVar8), iVar4 == 0)) &&
           (pppppuVar8 = local_44, pppppuVar3 == pppppuVar6)) {
          if ((undefined4 ******)pppppuVar2 != local_38) {
            operator_delete(pppppuVar2);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
          if (pppppuVar8 == (undefined4 *****)0xffffffff) goto LAB_0018de78;
          goto LAB_0018de18;
        }
        if ((undefined4 ******)pppppuVar2 != local_38) {
          operator_delete(pppppuVar2);
        }
        p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
        if (p_Var7 == (_Rb_tree_node_base *)&DAT_004cf900) goto LAB_0018dd88;
        local_44 = *(undefined4 ******)(p_Var7 + 0x10);
        __src = *(undefined1 **)(p_Var7 + 0x14);
        pppppuVar3 = *(undefined4 ******)(p_Var7 + 0x18);
        if (__src != (undefined1 *)-(int)pppppuVar3 && __src == (undefined1 *)0x0)
        goto LAB_0018dd80;
        local_64 = pppppuVar3;
        if (pppppuVar3 < &DAT_00000010) break;
LAB_0018df0c:
        pppppuVar3 = local_64;
        local_40 = local_38;
        local_40 = (undefined4 *****)
                   std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_64);
        local_38[0] = local_64;
LAB_0018df1c:
        memcpy(local_40,__src,(size_t)pppppuVar3);
      }
    } while( true );
  }
LAB_0018dd88:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
LAB_0018de78:
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  bVar1 = false;
  local_60 = (undefined4 *****)0x3;
  pppppuVar3 = (undefined4 *****)0x3;
joined_r0x0018ddb2:
  if (DAT_004cf904 == (undefined4 *)0x0) {
    if (bVar1) {
      local_60 = pppppuVar3;
    }
    puVar5 = &DAT_004cf900;
  }
  else {
    puVar5 = &DAT_004cf900;
    puVar9 = DAT_004cf904;
    do {
      if ((int)puVar9[4] < (int)pppppuVar3) {
        puVar10 = (undefined4 *)puVar9[3];
      }
      else {
        puVar10 = (undefined4 *)puVar9[2];
        puVar5 = puVar9;
      }
      puVar9 = puVar10;
    } while (puVar10 != (undefined4 *)0x0);
    if ((puVar5 != &DAT_004cf900) && ((int)puVar5[4] <= (int)pppppuVar3)) goto LAB_0018de48;
    if (bVar1) {
      local_60 = pppppuVar3;
    }
    puVar5 = &DAT_004cf900;
    puVar9 = DAT_004cf904;
    do {
      if ((int)puVar9[4] < (int)pppppuVar3) {
        puVar10 = (undefined4 *)puVar9[3];
      }
      else {
        puVar10 = (undefined4 *)puVar9[2];
        puVar5 = puVar9;
      }
      puVar9 = puVar10;
    } while (puVar10 != (undefined4 *)0x0);
    if ((puVar5 != &DAT_004cf900) && ((int)puVar5[4] <= (int)pppppuVar3)) goto LAB_0018de02;
  }
  local_44 = &local_60;
  puVar5 = (undefined4 *)FUN_0018db94(&DAT_004cf8fc,puVar5,&local_44);
LAB_0018de02:
  std::__cxx11::string::_M_assign((string *)(puVar5 + 5));
  pppppuVar8 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
LAB_0018de18:
  if ((undefined4 ******)local_5c != local_54) {
    operator_delete(local_5c);
  }
  return pppppuVar8;
LAB_0018de48:
  bVar1 = true;
  pppppuVar3 = (undefined4 *****)((int)pppppuVar3 + 1);
  goto joined_r0x0018ddb2;
}

