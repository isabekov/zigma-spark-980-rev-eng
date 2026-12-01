// rea decompile_all
// name: FUN_00103cb0
// address: 0x103cb0
// body: available
// range: 0x103cb0-0x103dd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x103dd2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00103cb0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x6f3);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"m_clean_method is ",0x12);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x184));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,";  can_switch is ",0x11);
  std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  FUN_0024ff84(auStack_30);
  puVar4 = (undefined4 *)**(int **)(param_1 + 0x9c);
  puVar3 = (undefined4 *)(*(int **)(param_1 + 0x9c))[1];
  if ((puVar3 != puVar4) && (*(int *)(param_1 + 0x184) != 2)) {
    if (*(int *)(param_1 + 0x184) == 0) {
      do {
        if ((*(char *)(puVar4 + 0xea) == '\0') &&
           ((*(byte *)(puVar4 + 0xef) & 1) == 0 && *(char *)((int)puVar4 + 0x421) == '\x01'))
        goto LAB_00103d9c;
        puVar4 = puVar4 + 0x10b;
      } while (puVar3 != puVar4);
    }
    else {
      do {
        if ((*(char *)(puVar4 + 0xea) == '\0') &&
           (-1 < (int)((uint)*(byte *)(puVar4 + 0xef) << 0x1e) &&
            *(char *)((int)puVar4 + 0x421) == '\x01')) goto LAB_00103d9c;
        puVar4 = puVar4 + 0x10b;
      } while (puVar3 != puVar4);
    }
  }
  uVar6 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x28) = 0;
LAB_00103d66:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar6;
LAB_00103d9c:
  uVar7 = *puVar4;
  uVar6 = puVar4[0xe9];
  uVar5 = puVar4[0x109];
  *param_2 = puVar4[0xe8];
  param_2[1] = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar7;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *param_3 = uVar5;
  *param_4 = puVar4[0x10a];
  FUN_00103c58(param_1,puVar4);
  uVar6 = *puVar4;
  goto LAB_00103d66;
}

