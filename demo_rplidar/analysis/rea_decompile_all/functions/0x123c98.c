// rea decompile_all
// name: FUN_00123c98
// address: 0x123c98
// body: available
// range: 0x123c98-0x123e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x123e14 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00123c98(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar5 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54);
  iVar4 = (iVar5 >> 2) * -0x57403d5d;
  if (iVar4 < 1) {
    return 0;
  }
  FUN_0024f8a8(&local_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xc5f);
  poVar1 = (ostream *)FUN_0024ffcc(&local_38);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"RoomCleaning::backUpStrategyInfo(size=",0x26);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", manual=",9);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(&local_38);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x78);
  FUN_0010a944(param_1 + 0x78);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  iVar4 = 0;
  do {
    puVar6 = *(undefined4 **)(param_1 + 0x7c);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar4);
    local_38 = *(void **)(*(int *)(param_1 + 0x54) + iVar4);
    local_34 = puVar3[0xeb];
    local_2c = CONCAT31(local_2c._1_3_,
                        (byte)local_2c & 0xfc | *(byte *)(puVar3 + 0xef) & 1 |
                        *(byte *)(puVar3 + 0xef) & 2);
    local_30 = CONCAT22((short)puVar3[0xee],(short)puVar3[0xed]);
    if (puVar6 == *(undefined4 **)(param_1 + 0x80)) {
      FUN_0010a9c8(param_1 + 0x78,&local_38);
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_38;
        puVar6[1] = local_34;
        puVar6[2] = local_30;
        puVar6[3] = local_2c;
      }
      *(undefined4 **)(param_1 + 0x7c) = puVar6 + 4;
    }
    iVar4 = iVar4 + 0x42c;
    puVar3[0xeb] = 0xffffffff;
    puVar3[0xed] = 1;
    puVar3[0xee] = 1;
    *(byte *)(puVar3 + 0xef) = *(byte *)(puVar3 + 0xef) & 0xfc;
    *puVar3 = puVar3[0xec];
  } while (iVar5 != iVar4);
  FUN_0010a494(&local_38,param_1);
  uVar2 = FUN_00122d98(param_1,&local_38,param_2);
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar2;
}

