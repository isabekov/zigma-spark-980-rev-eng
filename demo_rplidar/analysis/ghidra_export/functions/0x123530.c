
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00123530(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  void *pvVar5;
  ostream *poVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  void *pvVar20;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  int *piVar29;
  bool bVar30;
  uint local_4e0;
  int *local_4d8;
  uint local_4c8;
  undefined4 auStack_4a8 [2];
  void *local_4a0;
  void *local_49c;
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
  iVar23 = param_2[1] - *param_2 >> 4;
  iVar18 = (iVar15 >> 2) * -0x57403d5d;
  if (iVar23 == 0 || (iVar18 == 0 || iVar18 < iVar23)) {
    return 0;
  }
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  ceres_24f8a8((undefined4 *)(auStack_4a8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xcbc));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_4a8)));
  std____ostream_insert_char_std__char_traits_char
            (poVar6,"RoomCleaning::adjustStrategyInfo(roomSize = ",0x2c);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar18));
  std____ostream_insert_char_std__char_traits_char(poVar6,", infoSize = ",0xd);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar23));
  std__operator(poVar6,")");
  ceres_24ff84((undefined4 *)(auStack_4a8));
  piVar13 = (int *)(*(int **)(param_1 + 0x9c));
  iVar11 = *(int *)(param_1 + 8);
  iVar27 = iVar11 * 0x42c + *piVar13;
  uVar7 = 0;
  if (iVar18 < 1) goto LAB_00123634;
  iVar18 = *(int *)(param_1 + 0x54);
  iVar24 = *(int *)(iVar27 + 0x3b0);
  if (iVar24 == *(int *)(iVar18 + 0x3b0)) {
    iVar25 = iVar18;
  }
  else {
    iVar12 = iVar18;
    do {
      iVar25 = iVar12 + 0x42c;
      if (iVar15 + iVar18 == iVar25) goto LAB_00123634;
      piVar17 = (int *)((int *)(iVar12 + 0x7dc));
      iVar12 = iVar25;
    } while (iVar24 != *piVar17);
  }
  uVar16 = 0;
  bVar4 = *(byte *)(iVar27 + 0x3bc);
  local_4a0 = (void *)((void *)0x0);
  uVar22 = (piVar13[1] - *piVar13 >> 2) * -0x57403d5d;
  uVar28 = bVar4 & 2;
  local_49c = (void *)((void *)0x0);
  local_498 = 0;
  uVar9 = *(uint *)(iVar25 + 0x3b4);
  uVar19 = *(uint *)(iVar25 + 0x3b8);
  if (0 < (int)uVar22) {
    if ((bVar4 & 2) == 0) {
      local_4c8 = uVar28;
      do {
        pvVar20 = (void *)((void *)(uVar28 * 0x42c + *piVar13));
        if ((int)uVar28 < iVar11) {
          if (iVar24 != *(int *)((int)pvVar20 + 0x3b0)) {
            FUN_0010f40c((int *)((int *)&local_4a0),(void *)(pvVar20));
            goto LAB_001238fe;
          }
LAB_00123926:
          if ((-1 < (int)((uint)*(byte *)((int)pvVar20 + 0x3bc) << 0x1e)) &&
             (*(char *)((int)pvVar20 + 0x3a8) != '\0')) {
            local_4c8 = local_4c8 + 1;
          }
        }
        else {
LAB_001238fe:
          if (iVar24 == *(int *)((int)pvVar20 + 0x3b0)) goto LAB_00123926;
        }
        uVar28 = uVar28 + 1;
        if (uVar22 == uVar28) goto LAB_001236e8;
        piVar13 = (int *)(*(int **)(param_1 + 0x9c));
        iVar11 = *(int *)(param_1 + 8);
      } while( true );
    }
    local_4c8 = 0;
    do {
      pvVar20 = (void *)((void *)(uVar16 * 0x42c + *piVar13));
      if ((int)uVar16 < iVar11) {
        if (iVar24 != *(int *)((int)pvVar20 + 0x3b0)) {
          FUN_0010f40c((int *)((int *)&local_4a0),(void *)(pvVar20));
          iVar15 = *(int *)((int)pvVar20 + 0x3b0);
          goto joined_r0x001236e4;
        }
LAB_001236a2:
        if ((-1 < (int)((uint)*(byte *)((int)pvVar20 + 0x3bc) << 0x1f)) &&
           (*(char *)((int)pvVar20 + 0x3a8) != '\0')) {
          local_4c8 = local_4c8 + 1;
        }
      }
      else {
        iVar15 = *(int *)((int)pvVar20 + 0x3b0);
joined_r0x001236e4:
        if (iVar24 == iVar15) goto LAB_001236a2;
      }
      uVar16 = uVar16 + 1;
      if (uVar16 == uVar22) goto LAB_001236e8;
      piVar13 = (int *)(*(int **)(param_1 + 0x9c));
      iVar11 = *(int *)(param_1 + 8);
    } while( true );
  }
  local_4c8 = 0;
LAB_001236ea:
  local_494 = (int *)((int *)0x0);
  local_490 = (int *)((int *)0x0);
  iVar15 = *(int *)(param_1 + 0x58) - iVar18 >> 2;
  local_48c = (int *)((int *)0x0);
  uVar16 = iVar15 * -0x57403d5d;
  iVar18 = *param_2;
  iVar11 = param_2[1];
  if (uVar16 == 0) {
    piVar13 = (int *)((int *)0x0);
    local_4d8 = (int *)((int *)0x0);
  }
  else {
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    piVar13 = (int *)(operator_new(iVar15 * -0x5d00f574));
    local_4d8 = (int *)(piVar13 + iVar15 * -0x17403d5d);
    memset(piVar13,0xff,iVar15 * -0x5d00f574);
    if (0 < (int)uVar16) {
      iVar15 = *(int *)(param_1 + 0x54);
      piVar17 = (int *)(piVar13);
      do {
        piVar26 = (int *)((int *)(iVar15 + 0x3b0));
        iVar15 = iVar15 + 0x42c;
        piVar29 = (int *)(piVar17 + 1);
        *piVar17 = *piVar26;
        piVar17 = (int *)(piVar29);
      } while (local_4d8 != piVar29);
    }
  }
  if (iVar11 - iVar18 < 0x10) {
    bVar30 = false;
  }
  else {
    iVar15 = (int)local_4d8 - (int)piVar13 >> 4;
    bVar30 = false;
    iVar27 = 0;
    do {
      piVar26 = (int *)((int *)(*param_2 + iVar27));
      piVar17 = (int *)(piVar13);
      if (iVar15 < 1) {
        iVar12 = (int)local_4d8 - (int)piVar13;
LAB_001237ea:
        iVar12 = iVar12 >> 2;
        if (iVar12 == 2) {
          iVar12 = *piVar26;
LAB_001239b6:
          if (*piVar17 != iVar12) {
            piVar17 = (int *)(piVar17 + 1);
LAB_001239a0:
            if (*piVar17 != iVar12) goto LAB_001237fc;
          }
          goto LAB_00123940;
        }
        if (iVar12 == 3) {
          iVar12 = *piVar26;
          if (*piVar17 == iVar12) goto LAB_00123940;
          piVar17 = (int *)(piVar17 + 1);
          goto LAB_001239b6;
        }
        if (iVar12 == 1) {
          iVar12 = *piVar26;
          goto LAB_001239a0;
        }
LAB_001237fc:
        local_454[0] = (undefined1 *)((undefined1 *)0xffffffff);
        if (local_490 == local_48c) {
LAB_00123992:
          FUN_00033a18((int *)((int *)&local_494),(undefined4 *)(local_454));
        }
        else {
          if (local_490 != (int *)0x0) {
            *local_490 = -1;
          }
          local_490 = (int *)(local_490 + 1);
        }
      }
      else {
        iVar12 = *(int *)(*param_2 + iVar27);
        if (*piVar13 != iVar12) {
          if (piVar13[1] == iVar12) {
            piVar17 = (int *)(piVar13 + 1);
          }
          else if (iVar12 == piVar13[2]) {
            piVar17 = (int *)(piVar13 + 2);
          }
          else {
            if (iVar12 != piVar13[3]) {
              iVar25 = iVar15;
              piVar29 = (int *)(piVar13);
              while( true ) {
                iVar25 = iVar25 + -1;
                piVar17 = (int *)(piVar29 + 4);
                if (iVar25 == 0) break;
                if (piVar29[4] == iVar12) goto LAB_00123940;
                if (piVar29[5] == iVar12) {
                  piVar17 = (int *)(piVar29 + 5);
                  goto LAB_00123940;
                }
                if (piVar29[6] == iVar12) {
                  piVar17 = (int *)(piVar29 + 6);
                  goto LAB_00123940;
                }
                if (piVar29[7] == iVar12) {
                  piVar17 = (int *)(piVar29 + 7);
                  goto LAB_00123940;
                }
                piVar29 = (int *)(piVar17);
              }
              iVar12 = (int)local_4d8 - (int)piVar17;
              goto LAB_001237ea;
            }
            piVar17 = (int *)(piVar13 + 3);
          }
        }
LAB_00123940:
        if (local_4d8 == piVar17) goto LAB_001237fc;
        local_454[0] = (undefined1 *)((undefined1 *)((int)piVar17 - (int)piVar13 >> 2));
        if (!bVar30) {
          bVar30 = *(int *)((int)local_454[0] * 0x42c + *(int *)(param_1 + 0x54) + 0x3ac) !=
                   piVar26[1];
        }
        if (local_490 == local_48c) goto LAB_00123992;
        if (local_490 != (int *)0x0) {
          *local_490 = (int)local_454[0];
        }
        local_490 = (int *)(local_490 + 1);
      }
      iVar27 = iVar27 + 0x10;
    } while (iVar11 - iVar18 != iVar27);
  }
  if (piVar13 != (int *)0x0) {
    operator_delete(piVar13);
  }
  uVar16 = (uint)((bVar4 & 2) == 0);
  local_47c = -1;
  iStack_478 = -1;
  iStack_474 = 0;
  local_470 = 3;
  if (iVar23 < 1) {
    iVar15 = -1;
    local_4d8 = (int *)((int *)0x0);
LAB_00123a58:
    if (*(uint *)(param_1 + 0x184) != uVar16) {
      bVar30 = true;
    }
joined_r0x00123a6a:
    if (bVar30) {
LAB_00123a22:
      FUN_0010a494((int *)((int *)local_488),(int)(param_1));
      uVar7 = FUN_00122d98((int)(param_1),(int *)((int *)local_488),(int)(param_3));
      if (local_488[0] != (void *)0x0) {
        operator_delete(local_488[0]);
      }
    }
    else {
      piVar13 = (int *)((int *)(param_1 + 0x54));
      FUN_00103b6c((undefined4)(param_1),(int *)(piVar13));
      FUN_000b4118((int *)((int *)(param_1 + 0x60)),(int *)(piVar13));
      FUN_001019b8((uint *)((uint *)local_46c),(char *)("set_rooms rooms"));
      FUN_00105248((int)(param_1),(undefined4 *)(local_46c),(int *)(piVar13));
      if (local_46c[0] != auStack_464) {
        operator_delete(local_46c[0]);
      }
      FUN_001019b8((uint *)((uint *)local_454),(char *)("set_rooms"));
      FUN_0010f994((int)(param_1),(undefined4 *)(local_454));
      if (local_454[0] != auStack_44c) {
        operator_delete(local_454[0]);
      }
      puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0x9c));
      pvVar10 = (void *)((void *)*puVar8);
      pvVar20 = (void *)((void *)puVar8[1]);
      iVar23 = (int)pvVar20 - (int)pvVar10;
      if (pvVar20 != pvVar10) {
        pvVar5 = (void *)(pvVar10);
        if (iVar24 == *(int *)((int)pvVar10 + 0x3b0)) {
          pvVar20 = (void *)(pvVar10);
        }
        else {
          do {
            pvVar14 = (void *)((void *)((int)pvVar5 + 0x42c));
            if (pvVar20 == pvVar14) goto LAB_00123b0a;
            piVar13 = (int *)((int *)((int)pvVar5 + 0x7dc));
            pvVar5 = (void *)(pvVar14);
          } while (iVar24 != *piVar13);
          pvVar20 = (void *)(pvVar14);
        }
      }
LAB_00123b0a:
      FUN_0010aa4c((int)((int)puVar8),(void *)(pvVar10),(void *)(pvVar20));
      FUN_001082a0((int *)(*(int **)(param_1 + 0x9c)),(void *)((void *)**(int **)(param_1 + 0x9c)),(void *)(local_4a0),(void *)(local_49c))
      ;
      if (iVar15 == -1) {
        uVar16 = 0;
      }
      if (uVar16 != 0) {
        pcVar21 = (char *)((char *)((int)local_4d8 - (uVar9 & 0xffff)));
        if ((int)pcVar21 < 1) {
          if (pcVar21 != (char *)0x0) {
            FUN_0010aa4c((int)(*(int *)(param_1 + 0x9c)),(void *)(pvVar20),
                         (void *)((void *)((int)pcVar21 * 0x42c + (int)pvVar20)));
          }
        }
        else {
          memcpy(local_454,pvVar20,0x42c);
          FUN_0010aa8c((int *)(*(int **)(param_1 + 0x9c)),(void *)(pvVar20),(char *)(pcVar21),(void *)(local_454));
        }
      }
      if (0 < (iVar23 >> 2) * -0x57403d5d) {
        iVar15 = **(int **)(param_1 + 0x9c);
        if ((bVar4 & 2) == 0) {
          iVar23 = iVar23 + iVar15;
          do {
            if (((iVar24 == *(int *)(iVar15 + 0x3b0)) &&
                (-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1e))) && (local_4c8 != 0)) {
              local_4c8 = local_4c8 - 1;
              *(undefined1 *)(iVar15 + 0x3a8) = 1;
            }
            iVar15 = iVar15 + 0x42c;
          } while (iVar23 != iVar15);
        }
        else {
          iVar23 = iVar23 + iVar15;
          do {
            if (((iVar24 == *(int *)(iVar15 + 0x3b0)) &&
                (-1 < (int)((uint)*(byte *)(iVar15 + 0x3bc) << 0x1f))) && (local_4c8 != 0)) {
              local_4c8 = local_4c8 - 1;
              *(undefined1 *)(iVar15 + 0x3a8) = 1;
            }
            iVar15 = iVar15 + 0x42c;
          } while (iVar23 != iVar15);
        }
      }
      uVar7 = 1;
    }
    if (local_494 != (int *)0x0) goto LAB_001239ca;
  }
  else {
    iVar18 = *local_494;
    if (iVar18 != -1) {
      local_4d8 = (int *)((int *)0x0);
      local_4e0 = 0;
      iVar11 = *(int *)(param_1 + 0x54);
      piVar17 = (int *)((int *)*param_2);
      iVar15 = -1;
      piVar13 = (int *)(local_494);
      do {
        piVar13 = (int *)(piVar13 + 1);
        iVar18 = iVar18 * 0x42c + iVar11;
        bVar1 = *(byte *)(piVar17 + 3);
        uVar2 = *(ushort *)(piVar17 + 2);
        *(int *)(iVar18 + 0x3ac) = piVar17[1];
        uVar3 = *(ushort *)((int)piVar17 + 10);
        *(uint *)(iVar18 + 0x3b4) = (uint)uVar2;
        *(byte *)(iVar18 + 0x3bc) = *(byte *)(iVar18 + 0x3bc) & 0xfc | bVar1 & 1 | bVar1 & 2;
        *(uint *)(iVar18 + 0x3b8) = (uint)uVar3;
        if (iVar15 == -1) {
          if (iVar24 == *piVar17) {
            local_47c = *piVar17;
            iStack_478 = piVar17[1];
            iStack_474 = piVar17[2];
            local_470 = piVar17[3];
            iVar15 = iVar24;
            local_4e0 = (uint)uVar3;
            local_4d8 = (int *)((int *)(uint)uVar2);
          }
        }
        if (local_494 + iVar23 == piVar13) {
          if (iVar15 == -1) goto LAB_00123a58;
          if ((bVar4 & 2) == 0) {
            if ((local_470 << 0x1e < 0) || (local_4e0 < (uVar19 & 0xffff))) goto LAB_00123a22;
            goto LAB_00123a58;
          }
          if ((local_470 << 0x1f < 0) || (local_4d8 < (uVar9 & 0xffff))) goto LAB_00123a22;
          if (*(uint *)(param_1 + 0x184) != uVar16) {
            bVar30 = true;
          }
          goto joined_r0x00123a6a;
        }
        iVar18 = *piVar13;
        piVar17 = (int *)(piVar17 + 4);
      } while (iVar18 != -1);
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
  iVar18 = *(int *)(param_1 + 0x54);
  goto LAB_001236ea;
}

