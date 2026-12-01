
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0010b1c0(int param_1,int *param_2)

{
  ostream *poVar1;
  float *__dest;
  float *pfVar2;
  void *pvVar3;
  undefined4 *puVar4;
  _Rb_tree_node_base *p_Var5;
  float *pfVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte bVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_44c;
  int local_448;
  undefined1 **local_444;
  int local_440;
  void *local_430;
  void *local_42c;
  void *local_428;
  void *local_424;
  int local_420;
  undefined4 local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined4 uStack_408;
  _Rb_tree_node_base a_Stack_404 [4];
  void *local_400;
  _Rb_tree_node_base *local_3fc;
  int aiStack_3f0 [11];
  undefined1 *local_3c4;
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [252];
  char *local_2c0;
  int local_2bc;
  char acStack_2b8 [4];
  undefined4 auStack_2b4 [160];
  
  ceres_24f8a8((undefined4 *)(&local_2c0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1bcc));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_2c0)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"DynamicCleaning::set_rooms(rooms=",0x21);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(&local_2c0));
  FUN_000b1878((undefined4 *)(aiStack_3f0));
  FUN_001087ec((int)(param_1));
  iVar13 = *param_2;
  iVar20 = param_2[1];
  if (iVar20 == iVar13) {
    uVar19 = 0;
  }
  else {
    fVar32 = 3.4028235e+38;
    fVar34 = -3.4028235e+38;
    fVar33 = fVar32;
    fVar35 = fVar34;
    do {
      iVar17 = *(int *)(iVar13 + 0x78);
      HintPreloadData(iVar13 + 0x370);
      uVar18 = iVar17 * 8;
      if (uVar18 == 0) {
        __dest = (float *)((float *)0x0);
      }
      else {
        if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (float *)(operator_new(uVar18));
      }
      pfVar16 = (float *)(__dest + iVar17 * 2);
      if ((int)uVar18 >> 3 != 0) {
        __dest = (float *)(memmove(__dest,(void *)(iVar13 + 0x7c),uVar18));
      }
      if (pfVar16 == __dest) {
        fVar27 = -3.4028235e+38;
        fVar24 = 3.4028235e+38;
        fVar30 = fVar24;
        fVar31 = fVar27;
      }
      else {
        pfVar10 = (float *)(__dest + 2);
        pfVar2 = (float *)(pfVar16 + -6);
        bVar23 = (float *)0x16 < pfVar16;
        bVar22 = pfVar16 == (float *)&DAT_00000017;
        if (&DAT_00000017 < pfVar16) {
          bVar23 = pfVar10 <= pfVar2;
          bVar22 = pfVar2 == pfVar10;
        }
        fVar27 = -3.4028235e+38;
        fVar31 = fVar27;
        if (!bVar23 || bVar22) {
          fVar24 = 3.4028235e+38;
          pfVar6 = (float *)(__dest);
          fVar30 = fVar24;
        }
        else {
          fVar24 = 3.4028235e+38;
          fVar30 = fVar24;
          do {
            fVar28 = pfVar10[-2];
            pfVar6 = (float *)(pfVar10 + 6);
            fVar25 = pfVar10[-1];
            fVar29 = *pfVar10;
            fVar26 = pfVar10[1];
            if (fVar28 < fVar24) {
              fVar24 = fVar28;
            }
            if (fVar31 < fVar28) {
              fVar31 = fVar28;
            }
            fVar28 = pfVar10[2];
            if (fVar25 < fVar30) {
              fVar30 = fVar25;
            }
            if (fVar27 < fVar25) {
              fVar27 = fVar25;
            }
            fVar25 = pfVar10[3];
            if (fVar29 < fVar24) {
              fVar24 = fVar29;
            }
            if (fVar31 < fVar29) {
              fVar31 = fVar29;
            }
            fVar29 = pfVar10[4];
            if (fVar26 < fVar30) {
              fVar30 = fVar26;
            }
            if (fVar27 < fVar26) {
              fVar27 = fVar26;
            }
            fVar26 = pfVar10[5];
            if (fVar28 < fVar24) {
              fVar24 = fVar28;
            }
            if (fVar31 < fVar28) {
              fVar31 = fVar28;
            }
            if (fVar25 < fVar30) {
              fVar30 = fVar25;
            }
            if (fVar27 < fVar25) {
              fVar27 = fVar25;
            }
            if (fVar29 < fVar24) {
              fVar24 = fVar29;
            }
            if (fVar31 < fVar29) {
              fVar31 = fVar29;
            }
            HintPreloadData(pfVar10 + 0x2d);
            pfVar10 = (float *)(pfVar10 + 8);
            if (fVar26 < fVar30) {
              fVar30 = fVar26;
            }
            if (fVar27 < fVar26) {
              fVar27 = fVar26;
            }
          } while (pfVar10 < pfVar2);
        }
        do {
          fVar25 = *pfVar6;
          pfVar2 = (float *)(pfVar6 + 2);
          fVar26 = pfVar6[1];
          if (fVar25 < fVar24) {
            fVar24 = fVar25;
          }
          if (fVar31 < fVar25) {
            fVar31 = fVar25;
          }
          if (fVar26 < fVar30) {
            fVar30 = fVar26;
          }
          if (fVar27 < fVar26) {
            fVar27 = fVar26;
          }
          pfVar6 = (float *)(pfVar2);
        } while (pfVar16 != pfVar2);
      }
      fVar31 = (fVar31 - fVar24) + fVar24;
      fVar30 = fVar27 - (fVar27 - fVar30);
      if (fVar24 < fVar32) {
        fVar32 = fVar24;
      }
      if (fVar34 < fVar27) {
        fVar34 = fVar27;
      }
      if (fVar35 < fVar31) {
        fVar35 = fVar31;
      }
      if (fVar30 < fVar33) {
        fVar33 = fVar30;
      }
      if (__dest != (float *)0x0) {
        operator_delete(__dest);
      }
      iVar13 = iVar13 + 0x17c;
    } while (iVar13 != iVar20);
    local_410 = fVar35 - fVar32;
    local_40c = fVar34 - fVar33;
    local_418 = fVar32;
    local_414 = fVar34;
    FUN_001066f4((int)(param_1),(float *)(&local_418));
    local_44c = *param_2;
    iVar13 = param_2[1];
    if (local_44c == iVar13) {
      local_440 = iVar13;
    }
    else {
      local_448 = local_44c + 500;
      do {
        uVar18 = *(int *)(local_44c + 0x78) * 8;
        HintPreloadData(local_448);
        local_430 = (void *)((void *)0x0);
        local_42c = (void *)((void *)0x0);
        local_428 = (void *)((void *)0x0);
        if (uVar18 == 0) {
          local_430 = (void *)((void *)0x0);
        }
        else {
          if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_430 = (void *)(operator_new(uVar18));
        }
        pvVar14 = (void *)((void *)((int)local_430 + uVar18));
        local_428 = (void *)(pvVar14);
        if ((int)uVar18 >> 3 != 0) {
          memmove(local_430,(void *)(local_44c + 0x7c),uVar18);
        }
        local_424 = (void *)((void *)0x0);
        local_420 = 0;
        local_41c = 0;
        local_42c = (void *)(pvVar14);
        FUN_00102b7c((undefined4 *)(&local_430));
        fVar32 = FUN_000a2ae0();
        FUN_000ca590(fVar32 / 2000.0,(int *)((int *)&local_430),(int *)((int *)&local_424),(float *)((float *)0x0),(int)(0),(char)('\0'));
        pvVar14 = (void *)(*(void **)(param_1 + 0x48));
        if (pvVar14 == *(void **)(param_1 + 0x4c)) {
          FUN_0010b014((int *)((int *)(param_1 + 0x44)),(void *)((void *)(local_44c + 0x78)));
        }
        else {
          pvVar3 = (void *)((void *)0x0);
          if (pvVar14 != (void *)0x0) {
            HintPreloadData(local_448);
            pvVar3 = (void *)(memcpy(pvVar14,(void *)(local_44c + 0x78),0x104));
          }
          *(int *)(param_1 + 0x48) = (int)pvVar3 + 0x104;
        }
        local_3c4 = (undefined1 *)((undefined1 *)(local_420 - (int)local_424 >> 3));
        memcpy(auStack_3c0,local_424,local_420 - (int)local_424);
        pvVar14 = (void *)(*(void **)(param_1 + 0x54));
        if (pvVar14 == *(void **)(param_1 + 0x58)) {
          FUN_0010b014((int *)((int *)(param_1 + 0x50)),(void *)(&local_3c4));
        }
        else {
          pvVar3 = (void *)((void *)0x0);
          if (pvVar14 != (void *)0x0) {
            pvVar3 = (void *)(memcpy(pvVar14,&local_3c4,0x104));
          }
          *(int *)(param_1 + 0x54) = (int)pvVar3 + 0x104;
        }
        iVar20 = *(int *)(param_1 + 0x48);
        iVar17 = *(int *)(iVar20 + -0x104);
        local_2c0 = (char *)((char *)((iVar20 - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f + -1));
        local_2bc = iVar17;
        if (0 < iVar17) {
          uVar19 = *(undefined4 *)(iVar20 + -0xfc);
          uVar21 = *(undefined4 *)(iVar20 + -0x100);
          puVar4 = (undefined4 *)((undefined4 *)(iVar20 + -0x100));
          pcVar7 = (char *)(acStack_2b8);
          while( true ) {
            if (pcVar7 + 0x14 == acStack_2b8 + iVar17 * 0x14) break;
            uVar8 = *puVar4;
            pcVar7[0x10] = '\0';
            pcVar7[0x11] = '\0';
            pcVar7[0x12] = '\0';
            pcVar7[0x13] = '\0';
            *(undefined4 *)pcVar7 = uVar8;
            *(undefined4 *)(pcVar7 + 4) = puVar4[1];
            *(undefined4 *)(pcVar7 + 8) = puVar4[2];
            *(undefined4 *)(pcVar7 + 0xc) = puVar4[3];
            puVar4 = (undefined4 *)(puVar4 + 2);
            pcVar7 = (char *)(pcVar7 + 0x14);
          }
          iVar17 = iVar17 + -1;
          iVar20 = iVar20 + iVar17 * 8;
          uVar11 = *(undefined4 *)(iVar20 + -0xfc);
          uVar8 = *(undefined4 *)(iVar20 + -0x100);
          auStack_2b4[iVar17 * 5 + 3] = 0;
          auStack_2b4[iVar17 * 5] = uVar11;
          *(undefined4 *)(acStack_2b8 + iVar17 * 0x14) = uVar8;
          auStack_2b4[iVar17 * 5 + 1] = uVar21;
          auStack_2b4[iVar17 * 5 + 2] = uVar19;
        }
        pvVar14 = (void *)(*(void **)(param_1 + 0x78));
        if (pvVar14 == *(void **)(param_1 + 0x7c)) {
          FUN_0010b0ec((int *)((int *)(param_1 + 0x74)),(void *)(&local_2c0));
        }
        else {
          pvVar3 = (void *)((void *)0x0);
          if (pvVar14 != (void *)0x0) {
            pvVar3 = (void *)(memcpy(pvVar14,&local_2c0,0x288));
          }
          *(int *)(param_1 + 0x78) = (int)pvVar3 + 0x288;
        }
        FUN_00109e50((int)((int)&uStack_408),(int)(param_1),(int *)((int *)&local_430));
        for (p_Var5 = (_Rb_tree_node_base *)(local_3fc); p_Var5 != a_Stack_404;
            p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var5))) {
          iVar20 = (int)*(short *)(p_Var5 + 0x10) - *(int *)(param_1 + 0x38c);
          iVar17 = (int)*(short *)(p_Var5 + 0x12) - *(int *)(param_1 + 0x390);
          if ((-1 < iVar20 && -1 < iVar17) && (iVar12 = *(int *)(param_1 + 0x394), iVar20 < iVar12))
          {
            bVar9 = (byte)iVar12;
            iVar15 = iVar17;
            if (iVar17 < *(int *)(param_1 + 0x398)) {
              iVar15 = iVar12 * iVar17 + iVar20;
              iVar20 = *(int *)(param_1 + 0x380);
              bVar9 = *(byte *)(iVar20 + iVar15) | 4;
            }
            if (iVar17 < *(int *)(param_1 + 0x398)) {
              *(byte *)(iVar20 + iVar15) = bVar9;
            }
          }
        }
        if (local_400 != (void *)0x0) {
          pvVar14 = (void *)(local_400);
          do {
            FUN_0002fc74((undefined4)(&uStack_408),(void *)(*(void **)((int)pvVar14 + 0xc)));
            pvVar3 = (void *)(*(void **)((int)pvVar14 + 8));
            operator_delete(pvVar14);
            pvVar14 = (void *)(pvVar3);
          } while (pvVar3 != (void *)0x0);
        }
        if (local_424 != (void *)0x0) {
          operator_delete(local_424);
        }
        if (local_430 != (void *)0x0) {
          operator_delete(local_430);
        }
        local_448 = local_448 + 0x17c;
        local_44c = local_44c + 0x17c;
      } while (iVar13 != local_44c);
      iVar13 = *param_2;
      local_440 = param_2[1];
    }
    local_444 = (undefined1 **)(&local_3c4);
    iVar13 = (local_440 - iVar13 >> 2) * -0x2b1da461 + -1;
    *(int *)(param_1 + 0xc) = iVar13;
    *(int *)(param_1 + 0x10) = iVar13;
    FUN_001019b8((uint *)((uint *)local_444),(char *)("all"));
    FUN_000723e8((int *)(aiStack_3f0),(undefined4 *)(local_444));
    if (local_3c4 != auStack_3bc) {
      operator_delete(local_3c4);
    }
    ceres_24f8a8((undefined4 *)(&uStack_408),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1c06));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_408)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"DynamicCleaning::set_rooms, t=",0x1e)
    ;
    FUN_00029584((uint *)((uint *)&local_2c0),(int *)(aiStack_3f0));
    std____ostream_insert_char_std__char_traits_char(poVar1,local_2c0,local_2bc);
    if (local_2c0 != acStack_2b8) {
      operator_delete(local_2c0);
    }
    uVar19 = 1;
    ceres_24ff84((undefined4 *)(&uStack_408));
  }
  FUN_00063450((undefined4 *)(aiStack_3f0));
  return uVar19;
}

