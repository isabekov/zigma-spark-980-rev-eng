// rea decompile_all
// name: FUN_00175d68
// address: 0x175d68
// body: available
// range: 0x175d68-0x175eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x175de8 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x175e30 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x175eac to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00175d68(char *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [20];
  
  FUN_0025056c(&LAB_00175804_1);
  iVar1 = strcmp(param_1,"all");
  if (iVar1 == 0) {
    p_Var2 = DAT_004c66b4;
    if (DAT_004c66b4 != (_Rb_tree_node_base *)&DAT_004c66ac) {
      do {
        FUN_0024f8a8(&local_38,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/testing/testing_utils.cpp"
                     ,0x3e);
        poVar3 = (ostream *)FUN_0024ffcc(&local_38);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"running ",8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,*(char **)(p_Var2 + 0x10),*(int *)(p_Var2 + 0x14));
        FUN_0024ff84(&local_38);
        if (*(int *)(p_Var2 + 0x30) == 0) goto LAB_00175de8;
        (**(code **)(p_Var2 + 0x34))(p_Var2 + 0x28);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      } while (p_Var2 != (_Rb_tree_node_base *)&DAT_004c66ac);
    }
    goto LAB_00175e2e;
  }
  FUN_0017587c(&local_38,param_1);
  if (DAT_004c66b0 == (undefined *)0x0) {
joined_r0x00175e9c:
    if (local_38 == auStack_30) goto LAB_00175e9e;
    puVar8 = &DAT_004c66ac;
LAB_00175e10:
    operator_delete(local_38);
    if (puVar8 == &DAT_004c66ac) {
LAB_00175e9e:
      printf("%s not found\n",param_1);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  else {
    puVar8 = &DAT_004c66ac;
    puVar6 = DAT_004c66b0;
    do {
      uVar7 = *(uint *)(puVar6 + 0x14);
      uVar4 = uVar7;
      if (local_34 <= uVar7) {
        uVar4 = local_34;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(puVar6 + 0x10),local_38,uVar4), iVar1 == 0)) {
        iVar1 = uVar7 - local_34;
      }
      if (iVar1 < 0) {
        puVar5 = *(undefined **)(puVar6 + 0xc);
      }
      else {
        puVar5 = *(undefined **)(puVar6 + 8);
        puVar8 = puVar6;
      }
      puVar6 = puVar5;
    } while (puVar5 != (undefined *)0x0);
    if (puVar8 == &DAT_004c66ac) goto joined_r0x00175e9c;
    uVar7 = *(uint *)(puVar8 + 0x14);
    uVar4 = uVar7;
    if (local_34 <= uVar7) {
      uVar4 = local_34;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(local_38,*(void **)(puVar8 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = local_34 - uVar7;
    }
    if (iVar1 < 0) goto joined_r0x00175e9c;
    if (local_38 != auStack_30) goto LAB_00175e10;
  }
  if (*(int *)(puVar8 + 0x30) == 0) {
LAB_00175de8:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(puVar8 + 0x34))(puVar8 + 0x28);
LAB_00175e2e:
                    /* WARNING: Subroutine does not return */
  exit(0);
}

