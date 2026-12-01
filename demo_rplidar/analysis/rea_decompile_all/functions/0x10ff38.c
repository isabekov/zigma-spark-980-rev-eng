// rea decompile_all
// name: FUN_0010ff38
// address: 0x10ff38
// body: available
// range: 0x10ff38-0x1100db inclusive
// range: 0x110108-0x11010b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x110108 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ff38(int param_1)

{
  ostream *poVar1;
  int iVar2;
  void *pvVar3;
  void *__src;
  undefined1 *puVar4;
  void *pvVar5;
  undefined1 *puVar6;
  void *pvVar7;
  undefined1 *local_46c [2];
  undefined1 auStack_464 [16];
  undefined1 *local_454 [2];
  undefined1 auStack_44c [928];
  undefined1 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98;
  undefined4 local_30;
  
  FUN_0024f8a8(local_454,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1532);
  poVar1 = (ostream *)FUN_0024ffcc(local_454);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set_non_custom_clean_queue",0x1a);
  FUN_0024ff84(local_454);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_46c[0] = auStack_464;
  FUN_00101944(local_46c,"working_rooms","");
  FUN_00105248(param_1,local_46c,param_1 + 0x54);
  if (local_46c[0] != auStack_464) {
    operator_delete(local_46c[0]);
  }
  iVar2 = param_1 + 0x84;
  __src = *(void **)(param_1 + 0x54);
  pvVar3 = *(void **)(param_1 + 0x58);
  pvVar5 = *(void **)(param_1 + 0x84);
  *(void **)(param_1 + 0x88) = pvVar5;
  if (pvVar3 != __src) {
    puVar4 = (undefined1 *)0x0;
    while( true ) {
      puVar6 = puVar4 + 1;
      memcpy(local_454,__src,0x42c);
      pvVar7 = *(void **)(param_1 + 0x8c);
      local_a0 = 1;
      local_98 = local_98 & 0xfe | 2;
      local_30 = 0;
      local_ac = 0;
      local_a8 = 0xffffffff;
      local_454[0] = puVar4;
      if (pvVar5 == pvVar7) {
        FUN_0010f358(iVar2,local_454);
        pvVar5 = *(void **)(param_1 + 0x88);
        pvVar7 = *(void **)(param_1 + 0x8c);
      }
      else {
        if (pvVar5 != (void *)0x0) {
          memcpy(pvVar5,local_454,0x42c);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x42c);
        *(void **)(param_1 + 0x88) = pvVar5;
      }
      puVar4 = puVar4 + 2;
      local_9c = 1;
      local_98 = local_98 & 0xfd | 1;
      local_30 = 0;
      local_ac = 0;
      local_a8 = 0xffffffff;
      local_454[0] = puVar6;
      if (pvVar7 == pvVar5) {
        FUN_0010f358(iVar2,local_454);
      }
      else {
        pvVar7 = (void *)0x0;
        if (pvVar5 != (void *)0x0) {
          pvVar7 = memcpy(pvVar5,local_454,0x42c);
        }
        *(int *)(param_1 + 0x88) = (int)pvVar7 + 0x42c;
      }
      if (pvVar3 == (void *)((int)__src + 0x42c)) break;
      __src = (void *)((int)__src + 0x42c);
      pvVar5 = *(void **)(param_1 + 0x88);
    }
  }
  local_454[0] = auStack_44c;
  FUN_00101944(local_454,"clean_queue","");
  FUN_00105248(param_1,local_454,iVar2);
  if (local_454[0] != auStack_44c) {
    operator_delete(local_454[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

