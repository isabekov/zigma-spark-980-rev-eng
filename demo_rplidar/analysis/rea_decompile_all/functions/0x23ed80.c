// rea decompile_all
// name: FUN_0023ed80
// address: 0x23ed80
// body: available
// range: 0x23ed80-0x23ef95 inclusive
// range: 0x23efa4-0x23efa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23ee86 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0023ed80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  _Rb_tree_node_base *p_Var4;
  undefined1 *__src;
  size_t __n;
  undefined4 *__dest;
  undefined4 uVar5;
  void *pvVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  uint unaff_r8;
  int *piVar9;
  undefined4 *__n_00;
  bool bVar10;
  undefined4 *local_54 [2];
  code *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  uVar5 = *param_5;
  param_1[2] = param_3;
  *param_5 = 0;
  *param_1 = &PTR_FUN_0023eb08_1_00464f04;
  p_Var4 = (_Rb_tree_node_base *)(param_4 + 4);
  param_1[3] = uVar5;
  param_1[1] = param_2;
  std::chrono::_V2::steady_clock::now();
  param_1[7] = 0;
  param_1[9] = param_1 + 7;
  param_1[10] = param_1 + 7;
  param_1[8] = 0;
  p_Var7 = *(_Rb_tree_node_base **)(param_4 + 0xc);
  local_34 = 0x3f800000;
  bVar10 = p_Var7 != p_Var4;
  local_3c = (undefined4 *)0x0;
  if (bVar10) {
    unaff_r8 = 0x6907;
  }
  local_38 = 0;
  local_30 = 0;
  if (bVar10) {
    unaff_r8 = unaff_r8 & 0xffff | 0xc70f0000;
  }
  local_2c[0] = 0;
  param_1[0xb] = 0;
  local_40 = 1;
  local_44 = local_2c;
  do {
    if (!bVar10) {
LAB_0023eeb2:
      local_48 = 0x240249;
      local_4c = FUN_0023ce0c + 1;
      local_54[0] = param_1;
      (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1],param_3,&local_44,local_54);
      puVar3 = local_3c;
      if (local_4c != (code *)0x0) {
        (*local_4c)(local_54,local_54,3);
        puVar3 = local_3c;
      }
      while (puVar3 != (void *)0x0) {
        pvVar6 = (void *)*puVar3;
        if ((void *)puVar3[1] != puVar3 + 3) {
          operator_delete((void *)puVar3[1]);
        }
        operator_delete(puVar3);
        puVar3 = pvVar6;
      }
      memset(local_44,0,local_40 << 2);
      local_38 = 0;
      local_3c = (undefined4 *)0x0;
      if (local_44 != local_2c) {
        operator_delete(local_44);
      }
      return param_1;
    }
    while( true ) {
      iVar2 = std::_Hash_bytes(*(void **)(p_Var7 + 0x14),*(uint *)(p_Var7 + 0x18),unaff_r8);
      iVar1 = local_40;
      __aeabi_uidivmod(iVar2,local_40);
      if ((undefined4 *)local_44[extraout_r1] == (undefined4 *)0x0) break;
      piVar9 = *(int **)local_44[extraout_r1];
      iVar8 = piVar9[7];
      while (((iVar2 != iVar8 || (__n = *(size_t *)(p_Var7 + 0x18), __n != piVar9[2])) ||
             ((__n != 0 &&
              (iVar8 = memcmp(*(void **)(p_Var7 + 0x14),(void *)piVar9[1],__n), iVar8 != 0))))) {
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) goto LAB_0023ee4a;
        iVar8 = piVar9[7];
        __aeabi_uidivmod(iVar8,iVar1);
        if (extraout_r1 != extraout_r1_00) goto LAB_0023ee4a;
      }
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      if (p_Var4 == p_Var7) goto LAB_0023eeb2;
    }
LAB_0023ee4a:
    puVar3 = operator_new(0x20);
    __dest = puVar3 + 3;
    __n_00 = *(undefined4 **)(p_Var7 + 0x18);
    *puVar3 = 0;
    puVar3[1] = __dest;
    __src = *(undefined1 **)(p_Var7 + 0x14);
    if (__src != (undefined1 *)-(int)__n_00 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_54[0] = __n_00;
    if (__n_00 < (undefined4 *)0x10) {
      if (__n_00 == (undefined4 *)0x1) {
        *(undefined1 *)(puVar3 + 3) = *__src;
      }
      else if (__n_00 != (undefined4 *)0x0) goto LAB_0023ef78;
    }
    else {
      __dest = (undefined4 *)std::__cxx11::string::_M_create(puVar3 + 1,(uint)local_54);
      puVar3[1] = __dest;
      puVar3[3] = local_54[0];
LAB_0023ef78:
      memcpy(__dest,__src,(size_t)__n_00);
      __dest = (undefined4 *)puVar3[1];
    }
    puVar3[2] = local_54[0];
    *(undefined1 *)((int)__dest + (int)local_54[0]) = 0;
    FUN_0023ec20(&local_44,extraout_r1,iVar2,puVar3);
    p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    bVar10 = p_Var4 != p_Var7;
  } while( true );
}

