// rea decompile_all
// name: FUN_0004a048
// address: 0x4a048
// body: available
// range: 0x4a048-0x4a24d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a246 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a24a to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0004a0fe) */
/* WARNING: Removing unreachable block (ram,0x0004a108) */
/* WARNING: Removing unreachable block (ram,0x0004a1b2) */
/* WARNING: Removing unreachable block (ram,0x0004a244) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0004a048(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  
  if (*(int *)(param_1 + 0x28) != -1) {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    iVar2 = param_2[1] - *param_2 >> 3;
    if (iVar2 != 0) {
      if (param_3[1] - *param_3 == iVar2) {
        local_4c = 0;
        local_34 = (iVar2 + 1) * 0xc;
        local_50 = 0;
        local_48 = 0;
        local_30._0_4_ = 0;
        local_30._4_4_ = 0;
        local_38 = 4;
        local_30 = FUN_0004be44();
        local_50 = *param_4;
        local_4c = *param_5;
        local_48 = *param_6;
        if ((param_2[1] - *param_2 >> 3) * 0xc + 0x1cU < 0x64001) {
          FUN_00097654(*(undefined4 *)(param_1 + 0x24),0);
          puVar7 = *(undefined4 **)(param_1 + 0x1c);
          *puVar7 = local_38;
          puVar7[1] = local_34;
          *(undefined8 *)(puVar7 + 2) = local_30;
          iVar2 = *(int *)(param_1 + 0x1c);
          *(undefined4 *)(iVar2 + 0x10) = local_50;
          *(undefined4 *)(iVar2 + 0x14) = local_4c;
          *(undefined4 *)(iVar2 + 0x18) = local_48;
          iVar2 = *param_2;
          if ((uint)(param_2[1] - iVar2) >> 3 != 0) {
            iVar5 = 0x1c;
            uVar6 = 0;
            do {
              puVar7 = (undefined4 *)(iVar2 + uVar6 * 8);
              local_40 = puVar7[1];
              local_44 = *puVar7;
              iVar2 = *(int *)(param_1 + 0x1c) + iVar5;
              puVar1 = (undefined1 *)(*param_3 + uVar6);
              uVar6 = uVar6 + 1;
              local_3c._0_1_ = *puVar1;
              local_3c = CONCAT31(local_3c._1_3_,*puVar1);
              *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5) = local_44;
              iVar5 = iVar5 + 0xc;
              *(undefined4 *)(iVar2 + 4) = local_40;
              *(undefined4 *)(iVar2 + 8) = local_3c;
              iVar2 = *param_2;
            } while (uVar6 < (uint)(param_2[1] - iVar2 >> 3));
          }
          FUN_000976b4(*(undefined4 *)(param_1 + 0x24),1);
        }
        else {
          FUN_0024f8a8(&local_44,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                       ,0x13f);
          poVar3 = (ostream *)FUN_0024ffcc(&local_44);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar3,"appserver traj(type) size exceed.",0x21);
          FUN_0024ff84(&local_44);
        }
      }
      else {
        FUN_0024f8a8(auStack_58,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                     ,300);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_58);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,"trajectory_poses.size != type.size",0x22);
        FUN_0024ff84(auStack_58);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cout,"trajectory_poses.size != type.size",0x22);
        piVar4 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
        if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_cast();
        }
        if ((char)piVar4[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
            (**(code **)(*piVar4 + 0x18))(piVar4,10);
          }
        }
        std::ostream::put('0');
        std::ostream::flush();
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return;
}

