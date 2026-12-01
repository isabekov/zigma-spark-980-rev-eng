// rea decompile_all
// name: FUN_0010fb90
// address: 0x10fb90
// body: available
// range: 0x10fb90-0x10fe9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fe9a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010fe88) */

int FUN_0010fb90(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  ostream *poVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  int *piVar14;
  undefined1 auStack_45c [8];
  int *local_454;
  int iStack_450;
  int iStack_44c;
  int iStack_448;
  undefined4 local_a8;
  int local_a4;
  byte local_98;
  uint local_30;
  
  FUN_0024f8a8(&local_454,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x13f2);
  poVar3 = (ostream *)FUN_0024ffcc(&local_454);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"RoomCleaning::set_clean_constituencies,size=",0x2c);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(&local_454);
  piVar5 = (int *)*param_2;
  piVar11 = (int *)param_2[1];
  if (piVar11 != piVar5) {
    FUN_00102248(piVar5,piVar11,(0x1f - LZCOUNT((int)piVar11 - (int)piVar5 >> 4)) * 2,0);
    if ((int)piVar11 - (int)piVar5 < 0x110) {
      FUN_00102038(piVar5,piVar11);
    }
    else {
      piVar10 = piVar5 + 0x40;
      FUN_00102038(piVar5,piVar10);
      if (piVar11 != piVar10) {
        piVar5 = piVar5 + 0x58;
        do {
          HintPreloadData(piVar5);
          local_454 = (int *)piVar5[-0x18];
          iStack_450 = piVar5[-0x17];
          iStack_44c = piVar5[-0x16];
          iStack_448 = piVar5[-0x15];
          iVar4 = piVar5[-0x17];
          piVar2 = piVar10;
          if (iVar4 < piVar5[-0x1b]) {
            do {
              piVar14 = piVar2 + -4;
              *piVar2 = *piVar14;
              piVar2[1] = piVar2[-3];
              piVar2[2] = piVar2[-2];
              piVar2[3] = piVar2[-1];
              piVar1 = piVar2 + -7;
              piVar2 = piVar14;
            } while (iVar4 < *piVar1);
          }
          else {
            piVar14 = piVar10;
          }
          piVar10 = piVar10 + 4;
          piVar5 = piVar5 + 4;
          *piVar14 = (int)local_454;
          piVar14[1] = iStack_450;
          piVar14[2] = iStack_44c;
          piVar14[3] = iStack_448;
        } while (piVar11 != piVar10);
      }
    }
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x100);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
    pthread_mutex_unlock(__mutex);
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 == 0) {
      iVar4 = param_2[1];
      if (iVar4 != *param_2) {
        iVar8 = *param_2 + 0x3c;
        piVar5 = (int *)0x0;
        do {
          while( true ) {
            HintPreloadData(iVar8);
            if (*(int *)(iVar8 + -0x30) == 2) {
              uVar6 = (uint)(*(int *)(iVar8 + -0x34) != 1);
            }
            else if (*(int *)(iVar8 + -0x30) == 1) {
              uVar6 = 2;
            }
            else {
              uVar6 = 1;
            }
            pvVar13 = *(void **)(param_1 + 0x54);
            pvVar9 = *(void **)(param_1 + 0x58);
            if (pvVar9 == pvVar13) break;
            memcpy(&local_454,pvVar13,0x42c);
            iVar12 = *(int *)(iVar8 + -0x3c);
            while (local_a4 != iVar12) {
              pvVar13 = (void *)((int)pvVar13 + 0x42c);
              if (pvVar9 == pvVar13) goto LAB_0010fd26;
              memcpy(&local_454,pvVar13,0x42c);
            }
            if (*(int *)(iVar8 + -0x34) < 1) {
              piVar10 = piVar5;
            }
            else {
              piVar11 = piVar5;
              do {
                while( true ) {
                  pvVar13 = *(void **)(param_1 + 0x94);
                  piVar10 = (int *)((int)piVar11 + 1);
                  local_a8 = *(undefined4 *)(iVar8 + -0x38);
                  local_98 = local_98 & 0xfc;
                  if (uVar6 == 1) {
                    uVar7 = 2;
                  }
                  else {
                    uVar7 = 1;
                  }
                  local_454 = piVar11;
                  local_30 = uVar6;
                  if (pvVar13 != *(void **)(param_1 + 0x98)) break;
                  FUN_0010f358(param_1 + 0x90,&local_454);
                  piVar11 = piVar10;
                  uVar6 = uVar7;
                  if (*(int *)(iVar8 + -0x34) <= (int)piVar10 - (int)piVar5) goto LAB_0010fe56;
                }
                pvVar9 = (void *)0x0;
                if (pvVar13 != (void *)0x0) {
                  pvVar9 = memcpy(pvVar13,&local_454,0x42c);
                }
                iVar12 = *(int *)(iVar8 + -0x34);
                *(int *)(param_1 + 0x94) = (int)pvVar9 + 0x42c;
                piVar11 = piVar10;
                uVar6 = uVar7;
              } while ((int)piVar10 - (int)piVar5 < iVar12);
            }
LAB_0010fe56:
            iVar12 = iVar8 + -0x2c;
            iVar8 = iVar8 + 0x10;
            piVar5 = piVar10;
            if (iVar4 == iVar12) goto LAB_0010fd32;
          }
LAB_0010fd26:
          iVar12 = iVar8 + -0x2c;
          iVar8 = iVar8 + 0x10;
        } while (iVar4 != iVar12);
      }
LAB_0010fd32:
      FUN_0024f8a8(auStack_45c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1410);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_45c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"RoomCleaning::set_clean_constituencies,size=",0x2c);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
      FUN_0024ff84(auStack_45c);
      local_454 = &iStack_44c;
      FUN_00101944(&local_454,"constituencies","");
      FUN_00105248(param_1,&local_454,param_1 + 0x90);
      if (local_454 != &iStack_44c) {
        operator_delete(local_454);
      }
      iVar8 = *(int *)(param_1 + 0x94);
      iVar4 = *(int *)(param_1 + 0x90);
      pthread_mutex_unlock(__mutex);
      return -(uint)((iVar8 - iVar4 >> 2) * -0x57403d5d == 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar4);
}

