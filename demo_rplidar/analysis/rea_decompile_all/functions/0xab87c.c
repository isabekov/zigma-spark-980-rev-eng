// rea decompile_all
// name: FUN_000ab87c
// address: 0xab87c
// body: available
// range: 0xab87c-0xab98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xab988 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000ab87c(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  int local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  _Rb_tree_node_base a_Stack_44 [4];
  undefined4 local_40;
  _Rb_tree_node_base *local_3c;
  
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = 0;
  fVar11 = (float)FUN_000a2ae0();
  iVar4 = FUN_000a99a0(fVar11 / 2000.0,param_2,&local_60);
  pvVar3 = local_5c;
  if (iVar4 != 0) {
    local_54 = (void *)0x0;
    local_50 = (undefined4 *)0x0;
    local_4c = (undefined4 *)0x0;
    if (local_60 != local_5c) {
      iVar9 = (int)local_60 + 8;
      pvVar8 = local_60;
      while( true ) {
        if (local_4c == local_50) {
          FUN_000a9cf0(&local_54,pvVar8,iVar9);
        }
        else {
          uVar10 = *(undefined4 *)(iVar9 + -4);
          uVar5 = *(undefined4 *)((int)pvVar8 + 8);
          uVar7 = *(undefined4 *)((int)pvVar8 + 0xc);
          if (local_50 != (undefined4 *)0x0) {
            *local_50 = *(undefined4 *)(iVar9 + -8);
            local_50[1] = uVar10;
            local_50[2] = uVar5;
            local_50[3] = uVar7;
          }
          local_50 = local_50 + 4;
        }
        if (pvVar3 == (void *)((int)pvVar8 + 0x10)) break;
        iVar9 = iVar9 + 0x10;
        pvVar8 = (void *)((int)pvVar8 + 0x10);
      }
    }
    FUN_000a5a58(param_1,auStack_48,&local_54);
    if (local_3c != a_Stack_44) {
      iVar9 = *(int *)(param_3 + 8);
      sVar1 = *(short *)(local_3c + 0x12);
      sVar2 = *(short *)(local_3c + 0x10);
      p_Var6 = local_3c;
      while( true ) {
        local_68 = (int)sVar2;
        local_64 = (int)sVar1;
        if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(param_3 + 0xc))(param_3,&local_68,&local_64);
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
        if (p_Var6 == a_Stack_44) break;
        iVar9 = *(int *)(param_3 + 8);
        sVar1 = *(short *)(p_Var6 + 0x12);
        sVar2 = *(short *)(p_Var6 + 0x10);
      }
    }
    FUN_0002fc74(auStack_48,local_40);
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  return iVar4;
}

