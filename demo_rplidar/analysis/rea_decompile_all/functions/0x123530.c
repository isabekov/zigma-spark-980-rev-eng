// rea decompile_all
// name: FUN_00123530
// address: 0x123530
// body: available
// range: 0x123530-0x123c0d inclusive
// range: 0x123c48-0x123c4b inclusive
// range: 0x123c58-0x123c5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x123c48 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00123530(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  void *pvVar5;
  ostream *poVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  void *__src;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  bool bVar27;
  uint local_4e0;
  int *local_4d8;
  uint local_4c8;
  undefined1 auStack_4a8 [8];
  void *local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int *local_494;
  int *local_490;
  int *local_48c;
  void *local_488 [3];
  int local_47c;
  int iStack_478;
  int iStack_474;
  int local_470;
  undefined1 *local_46c [2];
  undefined1 auStack_464 [16];
  undefined1 *local_454 [2];
  undefined1 auStack_44c [1064];
  
  iVar15 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54);
  iVar19 = param_2[1] - *param_2 >> 4;
  iVar17 = (iVar15 >> 2) * -0x57403d5d;
  if (iVar19 == 0 || (iVar17 == 0 || iVar17 < iVar19)) {
    return 0;
  }
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  FUN_0024f8a8(auStack_4a8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xcbc);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_4a8);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar6,"RoomCleaning::adjustStrategyInfo(roomSize = ",0x2c);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar17);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,", infoSize = ",0xd);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar19);
  std::operator<<(poVar6,")");
  FUN_0024ff84(auStack_4a8);
  piVar12 = *(int **)(param_1 + 0x9c);
  iVar10 = *(int *)(param_1 + 8);
  iVar24 = iVar10 * 0x42c + *piVar12;
  uVar7 = 0;
  if (iVar17 < 1) goto LAB_00123634;
  iVar17 = *(int *)(param_1 + 0x54);
  iVar21 = *(int *)(iVar24 + 0x3b0);
  if (iVar21 == *(int *)(iVar17 + 0x3b0)) {
    iVar22 = iVar17;
  }
  else {
    iVar11 = iVar17;
    do {
      iVar22 = iVar11 + 0x42c;
      if (iVar15 + iVar17 == iVar22) goto LAB_00123634;
      piVar13 = (int *)(iVar11 + 0x7dc);
      iVar11 = iVar22;
    } while (iVar21 != *piVar13);
  }
  uVar16 = 0;
  bVar4 = *(byte *)(iVar24 + 0x3bc);
  local_4a0 = (void *)0x0;
  uVar20 = (piVar12[1] - *piVar12 >> 2) * -0x57403d5d;
  uVar25 = bVar4 & 2;
  local_49c = 0;
  local_498 = 0;
  uVar8 = *(uint *)(iVar22 + 0x3b4);
  uVar18 = *(uint *)(iVar22 + 0x3b8);
  if (0 < (int)uVar20) {
    if ((bVar4 & 2) == 0) {
      local_4c8 = uVar25;
      do {
        iVar15 = uVar25 * 0x42c + *piVar12;
        if ((int)uVar25 < iVar10) {
          if (iVar21 != *(int *)(iVar15 + 0x3b0)) {
            FUN_0010f40c(&local_4a0,iVar15);
            goto LAB_001238fe;
          }
LAB_00123926:
          if ((-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1e)) &&
             (*(char *)(iVar15 + 0x3a8) != '\0')) {
            local_4c8 = local_4c8 + 1;
          }
        }
        else {
LAB_001238fe:
          if (iVar21 == *(int *)(iVar15 + 0x3b0)) goto LAB_00123926;
        }
        uVar25 = uVar25 + 1;
        if (uVar20 == uVar25) goto LAB_001236e8;
        piVar12 = *(int **)(param_1 + 0x9c);
        iVar10 = *(int *)(param_1 + 8);
      } while( true );
    }
    local_4c8 = 0;
    do {
      iVar15 = uVar16 * 0x42c + *piVar12;
      if ((int)uVar16 < iVar10) {
        if (iVar21 != *(int *)(iVar15 + 0x3b0)) {
          FUN_0010f40c(&local_4a0,iVar15);
          iVar17 = *(int *)(iVar15 + 0x3b0);
          goto joined_r0x001236e4;
        }
LAB_001236a2:
        if ((-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1f)) &&
           (*(char *)(iVar15 + 0x3a8) != '\0')) {
          local_4c8 = local_4c8 + 1;
        }
      }
      else {
        iVar17 = *(int *)(iVar15 + 0x3b0);
joined_r0x001236e4:
        if (iVar21 == iVar17) goto LAB_001236a2;
      }
      uVar16 = uVar16 + 1;
      if (uVar16 == uVar20) goto LAB_001236e8;
      piVar12 = *(int **)(param_1 + 0x9c);
      iVar10 = *(int *)(param_1 + 8);
    } while( true );
  }
  local_4c8 = 0;
LAB_001236ea:
  local_494 = (int *)0x0;
  local_490 = (int *)0x0;
  iVar15 = *(int *)(param_1 + 0x58) - iVar17 >> 2;
  local_48c = (int *)0x0;
  uVar16 = iVar15 * -0x57403d5d;
  iVar17 = *param_2;
  iVar10 = param_2[1];
  if (uVar16 == 0) {
    piVar12 = (int *)0x0;
    local_4d8 = (int *)0x0;
  }
  else {
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar12 = operator_new(iVar15 * -0x5d00f574);
    local_4d8 = piVar12 + iVar15 * -0x17403d5d;
    memset(piVar12,0xff,iVar15 * -0x5d00f574);
    if (0 < (int)uVar16) {
      iVar15 = *(int *)(param_1 + 0x54);
      piVar13 = piVar12;
      do {
        piVar23 = (int *)(iVar15 + 0x3b0);
        iVar15 = iVar15 + 0x42c;
        piVar26 = piVar13 + 1;
        *piVar13 = *piVar23;
        piVar13 = piVar26;
      } while (local_4d8 != piVar26);
    }
  }
  if (iVar10 - iVar17 < 0x10) {
    bVar27 = false;
  }
  else {
    iVar15 = (int)local_4d8 - (int)piVar12 >> 4;
    bVar27 = false;
    iVar24 = 0;
    do {
      piVar23 = (int *)(*param_2 + iVar24);
      piVar13 = piVar12;
      if (iVar15 < 1) {
        iVar11 = (int)local_4d8 - (int)piVar12;
LAB_001237ea:
        iVar11 = iVar11 >> 2;
        if (iVar11 == 2) {
          iVar11 = *piVar23;
LAB_001239b6:
          if (*piVar13 != iVar11) {
            piVar13 = piVar13 + 1;
LAB_001239a0:
            if (*piVar13 != iVar11) goto LAB_001237fc;
          }
          goto LAB_00123940;
        }
        if (iVar11 == 3) {
          iVar11 = *piVar23;
          if (*piVar13 == iVar11) goto LAB_00123940;
          piVar13 = piVar13 + 1;
          goto LAB_001239b6;
        }
        if (iVar11 == 1) {
          iVar11 = *piVar23;
          goto LAB_001239a0;
        }
LAB_001237fc:
        local_454[0] = (undefined1 *)0xffffffff;
        if (local_490 == local_48c) {
LAB_00123992:
          FUN_00033a18(&local_494,local_454);
        }
        else {
          if (local_490 != (int *)0x0) {
            *local_490 = -1;
          }
          local_490 = local_490 + 1;
        }
      }
      else {
        iVar11 = *(int *)(*param_2 + iVar24);
        if (*piVar12 != iVar11) {
          if (piVar12[1] == iVar11) {
            piVar13 = piVar12 + 1;
          }
          else if (iVar11 == piVar12[2]) {
            piVar13 = piVar12 + 2;
          }
          else {
            if (iVar11 != piVar12[3]) {
              iVar22 = iVar15;
              piVar26 = piVar12;
              while( true ) {
                iVar22 = iVar22 + -1;
                piVar13 = piVar26 + 4;
                if (iVar22 == 0) break;
                if (piVar26[4] == iVar11) goto LAB_00123940;
                if (piVar26[5] == iVar11) {
                  piVar13 = piVar26 + 5;
                  goto LAB_00123940;
                }
                if (piVar26[6] == iVar11) {
                  piVar13 = piVar26 + 6;
                  goto LAB_00123940;
                }
                if (piVar26[7] == iVar11) {
                  piVar13 = piVar26 + 7;
                  goto LAB_00123940;
                }
                piVar26 = piVar13;
              }
              iVar11 = (int)local_4d8 - (int)piVar13;
              goto LAB_001237ea;
            }
            piVar13 = piVar12 + 3;
          }
        }
LAB_00123940:
        if (local_4d8 == piVar13) goto LAB_001237fc;
        local_454[0] = (undefined1 *)((int)piVar13 - (int)piVar12 >> 2);
        if (!bVar27) {
          bVar27 = *(int *)((int)local_454[0] * 0x42c + *(int *)(param_1 + 0x54) + 0x3ac) !=
                   piVar23[1];
        }
        if (local_490 == local_48c) goto LAB_00123992;
        if (local_490 != (int *)0x0) {
          *local_490 = (int)local_454[0];
        }
        local_490 = local_490 + 1;
      }
      iVar24 = iVar24 + 0x10;
    } while (iVar10 - iVar17 != iVar24);
  }
  if (piVar12 != (int *)0x0) {
    operator_delete(piVar12);
  }
  uVar16 = (uint)((bVar4 & 2) == 0);
  local_47c = -1;
  iStack_478 = -1;
  iStack_474 = 0;
  local_470 = 3;
  if (iVar19 < 1) {
    iVar15 = -1;
    local_4d8 = (int *)0x0;
LAB_00123a58:
    if (*(uint *)(param_1 + 0x184) != uVar16) {
      bVar27 = true;
    }
joined_r0x00123a6a:
    if (bVar27) {
LAB_00123a22:
      FUN_0010a494(local_488,param_1);
      uVar7 = FUN_00122d98(param_1,local_488,param_3);
      if (local_488[0] != (void *)0x0) {
        operator_delete(local_488[0]);
      }
    }
    else {
      iVar19 = param_1 + 0x54;
      FUN_00103b6c(param_1,iVar19);
      FUN_000b4118(param_1 + 0x60,iVar19);
      FUN_001019b8(local_46c,"set_rooms rooms");
      FUN_00105248(param_1,local_46c,iVar19);
      if (local_46c[0] != auStack_464) {
        operator_delete(local_46c[0]);
      }
      FUN_001019b8(local_454,"set_rooms");
      FUN_0010f994(param_1,local_454);
      if (local_454[0] != auStack_44c) {
        operator_delete(local_454[0]);
      }
      piVar12 = *(int **)(param_1 + 0x9c);
      pvVar9 = (void *)*piVar12;
      __src = (void *)piVar12[1];
      iVar19 = (int)__src - (int)pvVar9;
      if (__src != pvVar9) {
        pvVar5 = pvVar9;
        if (iVar21 == *(int *)((int)pvVar9 + 0x3b0)) {
          __src = pvVar9;
        }
        else {
          do {
            pvVar14 = (void *)((int)pvVar5 + 0x42c);
            if (__src == pvVar14) goto LAB_00123b0a;
            piVar13 = (int *)((int)pvVar5 + 0x7dc);
            pvVar5 = pvVar14;
          } while (iVar21 != *piVar13);
          __src = pvVar14;
        }
      }
LAB_00123b0a:
      FUN_0010aa4c(piVar12,pvVar9,__src);
      FUN_001082a0(*(undefined4 **)(param_1 + 0x9c),**(undefined4 **)(param_1 + 0x9c),local_4a0,
                   local_49c);
      if (iVar15 == -1) {
        uVar16 = 0;
      }
      if (uVar16 != 0) {
        iVar15 = (int)local_4d8 - (uVar8 & 0xffff);
        if (iVar15 < 1) {
          if (iVar15 != 0) {
            FUN_0010aa4c(*(undefined4 *)(param_1 + 0x9c),__src,(void *)(iVar15 * 0x42c + (int)__src)
                        );
          }
        }
        else {
          memcpy(local_454,__src,0x42c);
          FUN_0010aa8c(*(undefined4 *)(param_1 + 0x9c),__src,iVar15,local_454);
        }
      }
      if (0 < (iVar19 >> 2) * -0x57403d5d) {
        iVar15 = **(int **)(param_1 + 0x9c);
        if ((bVar4 & 2) == 0) {
          iVar19 = iVar19 + iVar15;
          do {
            if (((iVar21 == *(int *)(iVar15 + 0x3b0)) &&
                (-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1e))) && (local_4c8 != 0)) {
              local_4c8 = local_4c8 - 1;
              *(undefined1 *)(iVar15 + 0x3a8) = 1;
            }
            iVar15 = iVar15 + 0x42c;
          } while (iVar19 != iVar15);
        }
        else {
          iVar19 = iVar19 + iVar15;
          do {
            if (((iVar21 == *(int *)(iVar15 + 0x3b0)) &&
                (-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1f))) && (local_4c8 != 0)) {
              local_4c8 = local_4c8 - 1;
              *(undefined1 *)(iVar15 + 0x3a8) = 1;
            }
            iVar15 = iVar15 + 0x42c;
          } while (iVar19 != iVar15);
        }
      }
      uVar7 = 1;
    }
    if (local_494 != (int *)0x0) goto LAB_001239ca;
  }
  else {
    iVar17 = *local_494;
    if (iVar17 != -1) {
      local_4d8 = (int *)0x0;
      local_4e0 = 0;
      iVar10 = *(int *)(param_1 + 0x54);
      param_2 = (int *)*param_2;
      iVar15 = -1;
      piVar12 = local_494;
      do {
        piVar12 = piVar12 + 1;
        iVar17 = iVar17 * 0x42c + iVar10;
        bVar1 = *(byte *)(param_2 + 3);
        uVar2 = *(ushort *)(param_2 + 2);
        *(int *)(iVar17 + 0x3ac) = param_2[1];
        uVar3 = *(ushort *)((int)param_2 + 10);
        *(uint *)(iVar17 + 0x3b4) = (uint)uVar2;
        *(byte *)(iVar17 + 0x3bc) = *(byte *)(iVar17 + 0x3bc) & 0xfc | bVar1 & 1 | bVar1 & 2;
        *(uint *)(iVar17 + 0x3b8) = (uint)uVar3;
        if (iVar15 == -1) {
          if (iVar21 == *param_2) {
            local_47c = *param_2;
            iStack_478 = param_2[1];
            iStack_474 = param_2[2];
            local_470 = param_2[3];
            iVar15 = iVar21;
            local_4e0 = (uint)uVar3;
            local_4d8 = (int *)(uint)uVar2;
          }
        }
        if (local_494 + iVar19 == piVar12) {
          if (iVar15 == -1) goto LAB_00123a58;
          if ((bVar4 & 2) == 0) {
            if ((local_470 << 0x1e < 0) || (local_4e0 < (uVar18 & 0xffff))) goto LAB_00123a22;
            goto LAB_00123a58;
          }
          if ((local_470 << 0x1f < 0) || (local_4d8 < (uVar8 & 0xffff))) goto LAB_00123a22;
          if (*(uint *)(param_1 + 0x184) != uVar16) {
            bVar27 = true;
          }
          goto joined_r0x00123a6a;
        }
        iVar17 = *piVar12;
        param_2 = param_2 + 4;
      } while (iVar17 != -1);
    }
LAB_001239ca:
    operator_delete(local_494);
  }
  if (local_4a0 != (void *)0x0) {
    operator_delete(local_4a0);
  }
LAB_00123634:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar7;
LAB_001236e8:
  iVar17 = *(int *)(param_1 + 0x54);
  goto LAB_001236ea;
}

