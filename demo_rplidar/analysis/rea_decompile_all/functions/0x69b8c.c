// rea decompile_all
// name: FUN_00069b8c
// address: 0x69b8c
// body: available
// range: 0x69b8c-0x69ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x69ce0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00069b8c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_44 [8];
  timespec local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  FUN_000632bc();
  *(undefined1 *)(param_1 + 0x1cf4) = 1;
  *(undefined1 *)(param_1 + 0x1da8) = 1;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  uVar10 = FUN_0004be44();
  do {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1cdc));
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x1cd0);
    puVar7 = *(undefined4 **)(param_1 + 0x1cd4);
    iVar3 = ((int)puVar7 - (int)puVar6 >> 2) * -0x55555555;
    if (2 < iVar3) {
      uVar8 = *(undefined4 *)(param_1 + 0x1cd8);
      *(undefined4 *)(param_1 + 0x1cd8) = local_2c;
      *(undefined4 **)(param_1 + 0x1cd0) = local_34;
      *(undefined4 **)(param_1 + 0x1cd4) = local_30;
      *(undefined1 *)(param_1 + 0x1cf4) = 0;
      local_34 = puVar6;
      local_30 = puVar7;
      local_2c = uVar8;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1cdc));
    puVar6 = local_30;
    if (2 < iVar3) {
      puVar7 = local_34;
      if (local_34 != local_30) {
        do {
          if ((void *)*puVar7 != (void *)0x0) {
            operator_delete((void *)*puVar7);
          }
          puVar7 = puVar7 + 3;
        } while (puVar6 != puVar7);
        puVar6 = local_34;
      }
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      return;
    }
    local_3c.tv_sec = 0;
    local_3c.tv_nsec = 50000000;
    do {
      iVar3 = nanosleep(&local_3c,&local_3c);
      if (iVar3 != -1) break;
      piVar5 = __errno_location();
    } while (*piVar5 == 4);
    uVar11 = FUN_0004be44();
    uVar1 = (int)((ulonglong)uVar11 >> 0x20) - (int)((ulonglong)uVar10 >> 0x20);
    uVar2 = (uint)((uint)uVar11 < (uint)uVar10);
    bVar9 = uVar1 == uVar2;
    if (uVar1 == uVar2) {
      bVar9 = (uint)uVar11 - (uint)uVar10 < 0x2dc6c1;
    }
    if (!bVar9) {
      FUN_0024f8a8(auStack_44,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2eae
                  );
      poVar4 = (ostream *)FUN_0024ffcc(auStack_44);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Wait_ranges for parallel is timeout",0x23);
      FUN_0024ff84(auStack_44);
      FUN_00069b60(&local_34);
      return;
    }
  } while( true );
}

