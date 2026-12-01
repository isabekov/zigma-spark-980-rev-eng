// rea decompile_all
// name: FUN_0010c90c
// address: 0x10c90c
// body: available
// range: 0x10c90c-0x10cb3f inclusive
// range: 0x10cb94-0x10cb97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10cb94 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c90c(int param_1,int param_2,float *param_3)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined1 auStack_b4 [8];
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  _Rb_tree_node_base a_Stack_9c [4];
  undefined4 local_98;
  _Rb_tree_node_base *local_94;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  char *local_70;
  float local_6c;
  char acStack_68 [16];
  undefined1 auStack_58 [44];
  
  FUN_0024f8a8(auStack_58,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b9e);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_58);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"DynamicCleaning::drop_region(room_id=",0x25);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", target=(",10);
  poVar1 = std::ostream::_M_insert<double>((double)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"))",2);
  FUN_0024ff84(auStack_58);
  FUN_000b1878(auStack_58);
  fVar7 = (float)FUN_000a2ae0();
  fVar7 = fVar7 / 2000.0;
  local_ac = (void *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  local_70 = (char *)(*param_3 - fVar7);
  local_6c = param_3[1] + fVar7;
  FUN_0007a854(&local_ac,&local_70);
  local_70 = (char *)(*param_3 - fVar7);
  local_6c = param_3[1] - fVar7;
  FUN_0010c3c4(&local_ac,&local_70);
  local_70 = (char *)(*param_3 + fVar7);
  local_6c = param_3[1] - fVar7;
  FUN_0010c3c4(&local_ac,&local_70);
  local_70 = (char *)(*param_3 + fVar7);
  local_6c = param_3[1] + fVar7;
  FUN_0010c3c4(&local_ac,&local_70);
  FUN_00109e50(auStack_a0,param_1,&local_ac);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  for (; local_94 != a_Stack_9c; local_94 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_94))
  {
    iVar2 = (int)*(short *)(local_94 + 0x10) - *(int *)(param_1 + 0x38c);
    iVar5 = (int)*(short *)(local_94 + 0x12) - *(int *)(param_1 + 0x390);
    if ((-1 < iVar2 && -1 < iVar5) && (iVar3 = *(int *)(param_1 + 0x394), iVar2 < iVar3)) {
      bVar4 = (byte)iVar2;
      iVar6 = iVar5;
      if (iVar5 < *(int *)(param_1 + 0x398)) {
        iVar6 = iVar3 * iVar5 + iVar2;
        iVar3 = *(int *)(param_1 + 0x380);
        bVar4 = *(byte *)(iVar3 + iVar6) | 8;
      }
      if (iVar5 < *(int *)(param_1 + 0x398)) {
        *(byte *)(iVar3 + iVar6) = bVar4;
      }
    }
  }
  FUN_001019b8(local_88,"1");
  FUN_000723e8(auStack_58,local_88);
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  FUN_0024f8a8(auStack_b4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1bb4);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_b4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"DynamicCleaning::drop_region, t=",0x20)
  ;
  FUN_00029584(&local_70,auStack_58);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_70,(int)local_6c);
  if (local_70 != acStack_68) {
    operator_delete(local_70);
  }
  FUN_0024ff84(auStack_b4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  FUN_0002fc74(auStack_a0,local_98);
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  FUN_00063450(auStack_58);
  return;
}

