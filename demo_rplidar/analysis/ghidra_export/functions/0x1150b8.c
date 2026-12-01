
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_001150b8(int param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  ostream *poVar3;
  double *pdVar4;
  int ****__dest;
  _Rb_tree_node_base *p_Var5;
  char *pcVar6;
  void *pvVar7;
  float *pfVar8;
  int iVar9;
  char *pcVar10;
  double *pdVar11;
  uint uVar12;
  double ***pppdVar13;
  uint uVar14;
  double **ppdVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  undefined4 uVar20;
  int *****pppppiVar21;
  int *****pppppiVar22;
  int *piVar23;
  double **unaff_r6;
  char *pcVar24;
  int iVar25;
  undefined4 *puVar26;
  float *__src;
  void *pvVar27;
  int iVar28;
  float *pfVar29;
  char *pcVar30;
  double **ppdVar31;
  double **ppdVar32;
  bool bVar33;
  bool bVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double **ppdVar43;
  int local_8cc;
  int local_8c8;
  int *local_8b8;
  int local_8b4;
  void *local_8ac;
  size_t local_8a0;
  undefined4 auStack_894 [2];
  undefined4 auStack_88c [2];
  undefined4 auStack_884 [2];
  undefined4 auStack_87c [2];
  int *****local_874;
  int *****local_870;
  int *****local_86c;
  void *local_868;
  undefined4 *local_864;
  undefined4 *local_860;
  int *local_85c;
  int *local_858;
  undefined1 *local_850 [2];
  undefined1 auStack_848 [16];
  undefined1 *local_838 [2];
  undefined1 auStack_830 [16];
  int aiStack_820 [10];
  double *local_7f8;
  undefined1 local_7f4 [4];
  double local_7f0 [31];
  double **local_6f4;
  double *local_6f0;
  double *local_6ec [160];
  int *****local_46c;
  int *****pppppiStack_468;
  int *****local_464;
  _Rb_tree_node_base *local_460;
  undefined1 auStack_364 [648];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_4c;
  
  ceres_24f8a8((undefined4 *)(&local_46c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x637));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_46c)));
  std__operator(poVar3,"RoomCleaning:calc_segmentation_extended_area");
  ceres_24ff84((undefined4 *)(&local_46c));
  uVar14 = param_2[1] - *param_2;
  if (uVar14 == 0) {
    local_8ac = (void *)((void *)0x0);
    local_8a0 = 0;
  }
  else {
    local_8ac = (void *)(operator_new(uVar14));
    local_8a0 = param_2[1] - *param_2;
    if (local_8a0 != 0) {
      memmove(local_8ac,(void *)*param_2,local_8a0);
    }
  }
  FUN_000b1878((undefined4 *)(aiStack_820));
  iVar25 = param_2[0xd];
  if (iVar25 == 0) {
    local_8b4 = param_2[0xe];
    if (local_8b4 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_894),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x63d));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_894)));
      std__operator(poVar3," map fail");
      uVar20 = 0xfffffffd;
      ceres_24ff84((undefined4 *)(auStack_894));
      goto LAB_00115540;
    }
  }
  else {
    local_8b4 = param_2[0xe];
  }
  fVar39 = BITCAST(float, param_2[0xc]);
  fVar37 = BITCAST(float, param_2[0xb]);
  fVar42 = BITCAST(float, VCVT_S32_TO_F32(local_8b4 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar28 = *(int *)(param_1 + 0x54);
  iVar9 = *(int *)(param_1 + 0x58);
  bVar33 = iVar9 != iVar28;
  if (bVar33) {
    unaff_r6 = (double **)(&local_7f8);
  }
  local_874 = (int *****)((int *****)0x0);
  local_870 = (int *****)((int *****)0x0);
  local_86c = (int *****)((int *****)0x0);
  local_868 = (void *)((void *)0x0);
  local_864 = (undefined4 *)((undefined4 *)0x0);
  local_860 = (undefined4 *)((undefined4 *)0x0);
  while (bVar33) {
    iVar17 = *(int *)(iVar28 + 4);
    HintPreloadData(iVar28 + 0x430);
    uVar18 = iVar17 * 8;
    *unaff_r6 = (double *)((double *)0x0);
    unaff_r6[1] = (double *)((double *)0x0);
    unaff_r6[2] = (double *)((double *)0x0);
    if (uVar18 == 0) {
      pdVar4 = (double *)((double *)0x0);
    }
    else {
      if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pdVar4 = (double *)(operator_new(uVar18));
    }
    pdVar11 = (double *)(pdVar4 + iVar17);
    *unaff_r6 = (double *)(pdVar4);
    unaff_r6[2] = (double *)(pdVar11);
    if ((int)uVar18 >> 3 != 0) {
      memmove(pdVar4,(void *)(iVar28 + 8),uVar18);
    }
    pppppiVar21 = (int *****)(local_870);
    unaff_r6[1] = (double *)(pdVar11);
    if (local_870 == local_86c) {
      FUN_00109750((undefined4 *)(&local_874),(int *)((int *)unaff_r6));
    }
    else {
      pppppiVar22 = (int *****)((int *****)0x0);
      if (local_870 != (int *****)0x0) {
        uVar18 = (int)pdVar11 - (int)*unaff_r6;
        *local_870 = (int ****)((int ****)0x0);
        local_870[1] = (int ****)((int ****)0x0);
        local_870[2] = (int ****)((int ****)0x0);
        __dest = (int ****)((int ****)0x0);
        if ((int)uVar18 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          __dest = (int ****)(operator_new(uVar18));
        }
        *pppppiVar21 = (int ****)(__dest);
        pppppiVar21[2] = (int ****)((int ****)(uVar18 + (int)__dest));
        pppppiVar21[1] = (int ****)(__dest);
        uVar18 = (int)unaff_r6[1] - (int)*unaff_r6;
        if (uVar18 >> 3 != 0) {
          __dest = (int ****)(memmove(__dest,*unaff_r6,uVar18));
        }
        pppppiVar21[1] = (int ****)((int ****)((int)__dest + uVar18));
        pppppiVar22 = (int *****)(local_870);
      }
      local_870 = (int *****)(pppppiVar22 + 3);
    }
    HintPreloadData(iVar28 + 0x84c);
    local_46c = (int *****)((int *****)(int)*(char *)(iVar28 + 0x420));
    if (local_864 == local_860) {
      FUN_00033a18((int *)((int *)&local_868),(undefined4 *)(&local_46c));
    }
    else {
      if (local_864 != (undefined4 *)0x0) {
        *local_864 = (int *****)(int)*(char *)(iVar28 + 0x420);
      }
      local_864 = (undefined4 *)(local_864 + 1);
    }
    pdVar4 = (double *)(*unaff_r6);
    local_6f4 = (double **)((double **)0x0);
    local_6f0 = (double *)((double *)0x0);
    local_6ec[0] = (double *)((double *)0x0);
    if (7 < (int)unaff_r6[1] - (int)pdVar4) {
      iVar17 = 0;
      do {
        pdVar4 = (double *)(pdVar4 + iVar17);
        if (local_6f0 == local_6ec[0]) {
          FUN_000a5cf0((undefined4 *)(&local_6f4),(float *)((float *)pdVar4),(float *)((float *)((int)pdVar4 + 4)));
        }
        else {
          fVar40 = *(float *)((int)pdVar4 + 4);
          if (local_6f0 != (double *)0x0) {
            *local_6f0 = (double)*(float *)pdVar4;
            local_6f0[1] = (double)fVar40;
          }
          local_6f0 = (double *)(local_6f0 + 2);
        }
        pdVar4 = (double *)(*unaff_r6);
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)unaff_r6[1] - (int)pdVar4 >> 3);
    }
    FUN_000ca058(*(float *)(param_1 + 0x2c),(int)((int)&local_46c),(int *)((int *)&local_6f4));
    for (p_Var5 = (_Rb_tree_node_base *)(local_460); p_Var5 != (_Rb_tree_node_base *)&pppppiStack_468;
        p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var5))) {
      iVar17 = (int)*(short *)(p_Var5 + 0x10) + (int)fVar37;
      bVar33 = iVar17 == 0;
      if (-1 < iVar17) {
        bVar33 = iVar25 == iVar17;
      }
      if (!bVar33 && (-1 < iVar17 && iVar17 <= iVar25)) {
        uVar12 = (int)(fVar42 - fVar39) - (int)*(short *)(p_Var5 + 0x12);
        uVar18 = ~uVar12 >> 0x1f;
        if (local_8b4 <= (int)uVar12) {
          uVar18 = 0;
        }
        if (uVar18 != 0) {
          *(undefined1 *)(uVar12 * iVar25 + *param_2 + iVar17) = 100;
        }
      }
    }
    pppppiVar21 = (int *****)(local_464);
    while (pppppiVar21 != (int *****)0x0) {
      FUN_0002fc74((undefined4)(&local_46c),(void *)(pppppiVar21[3]));
      pppppiVar22 = (int *****)((int *****)pppppiVar21[2]);
      operator_delete(pppppiVar21);
      pppppiVar21 = (int *****)(pppppiVar22);
    }
    if (local_6f4 != (double **)0x0) {
      operator_delete(local_6f4);
    }
    if (*unaff_r6 != (double *)0x0) {
      operator_delete(*unaff_r6);
    }
    iVar28 = iVar28 + 0x42c;
    bVar33 = iVar28 != iVar9;
  }
  pcVar10 = (char *)((char *)*param_2);
  pcVar24 = (char *)((char *)param_2[1]);
  if (pcVar24 == pcVar10) {
    fVar37 = 0.0;
  }
  else {
    pcVar30 = (char *)(pcVar24 + -0x1f);
    pcVar6 = (char *)(pcVar10 + 1);
    bVar34 = pcVar6 <= pcVar30;
    bVar33 = pcVar30 == pcVar6;
    if (bVar34 && !bVar33) {
      bVar34 = &DAT_0000001d < pcVar24;
      bVar33 = pcVar24 == (char *)0x1e;
    }
    if (bVar34 && !bVar33) {
      iVar25 = 0;
      do {
        pcVar19 = (char *)(pcVar10 + 0x20);
        pcVar6 = (char *)(pcVar10 + 0x21);
        if (*pcVar10 != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[1] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[2] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        HintPreloadData(pcVar10 + 0x22);
        if (pcVar10[3] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[4] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[5] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[6] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[7] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[8] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[9] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[10] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0xb] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0xc] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0xd] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0xe] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0xf] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x10] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x11] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x12] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x13] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x14] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x15] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x16] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x17] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x18] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x19] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1a] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1b] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1c] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1d] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1e] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        if (pcVar10[0x1f] != -0x80) {
          iVar25 = iVar25 + 1;
        }
        pcVar10 = (char *)(pcVar19);
      } while (pcVar6 < pcVar30);
    }
    else {
      iVar25 = 0;
    }
    while( true ) {
      pcVar30 = (char *)(pcVar6);
      if (*pcVar10 != -0x80) {
        iVar25 = iVar25 + 1;
      }
      if (pcVar24 == pcVar30) break;
      pcVar6 = (char *)(pcVar30 + 1);
      pcVar10 = (char *)(pcVar30);
    }
    fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar25,(byte)(in_fpscr >> 0x16) & 3));
  }
  fVar39 = *(float *)(param_1 + 0x1b4);
  fVar37 = *(float *)(param_1 + 0x2c) * fVar37 * *(float *)(param_1 + 0x2c);
  if (fVar39 <= fVar37) {
    FUN_0013518c((undefined4 *)(&local_85c),(int *)(*(int **)(param_1 + 4)),(int)((int)param_2));
    if (local_85c == local_858) {
      ceres_24f8a8((undefined4 *)(auStack_884),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x671));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_884)));
      std__operator(poVar3," regions empty");
      uVar20 = 0xfffffffb;
      ceres_24ff84((undefined4 *)(auStack_884));
    }
    else {
      FUN_001019b8((uint *)((uint *)local_850),(char *)("1"));
      FUN_000723e8((int *)(aiStack_820),(undefined4 *)(local_850));
      if (local_850[0] != auStack_848) {
        operator_delete(local_850[0]);
      }
      FUN_0010ea2c((undefined4 *)(&local_874),(int *)((int *)local_870),(int *)(local_85c),(int *)(local_858));
      pppppiVar22 = (int *****)(local_870);
      for (pppppiVar21 = (int *****)(local_874); pppppiVar22 != pppppiVar21; pppppiVar21 = (int *****)(pppppiVar21 + 3)) {
        fVar37 = FUN_000a2ae0();
        FUN_000ca590(fVar37 / 2000.0,(int *)((int *)pppppiVar21),(int *)((int *)pppppiVar21),(float *)((float *)0x0),(int)(0),(char)('\0'));
      }
      iVar25 = ((int)local_858 - (int)local_85c >> 2) * -0x55555555;
      if (0 < iVar25) {
        iVar28 = 0;
        do {
          while (local_46c = (int *****)((int *****)0xffffffff), local_864 == local_860) {
            FUN_00033a18((int *)((int *)&local_868),(undefined4 *)(&local_46c));
            iVar28 = iVar28 + 1;
            if (iVar28 == iVar25) goto LAB_00115660;
          }
          if (local_864 != (undefined4 *)0x0) {
            *local_864 = 0xffffffff;
          }
          iVar28 = iVar28 + 1;
          local_864 = (undefined4 *)(local_864 + 1);
        } while (iVar28 != iVar25);
      }
LAB_00115660:
      FUN_00114918((int *)((int *)&local_874),(int *)((int *)&local_868));
      pvVar27 = (void *)((void *)((int)local_868 +
                        (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) * -0x5d00f574));
      uVar18 = (int)local_864 - (int)pvVar27;
      uVar12 = (int)uVar18 >> 2;
      if (uVar12 == 0) {
        pvVar7 = (void *)((void *)0x0);
      }
      else {
        if (0x3fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar7 = (void *)(operator_new(uVar18));
      }
      pvVar1 = (void *)(local_868);
      puVar26 = (undefined4 *)((undefined4 *)((int)pvVar7 + uVar18));
      if (uVar12 != 0) {
        pvVar7 = (void *)(memmove(pvVar7,pvVar27,uVar18));
      }
      local_868 = (void *)(pvVar7);
      local_864 = (undefined4 *)(puVar26);
      local_860 = (undefined4 *)(puVar26);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pppppiStack_468 = (int *****)(local_870);
      local_46c = (int *****)(local_874);
      local_464 = (int *****)(local_86c);
      local_874 = (int *****)((int *****)0x0);
      local_870 = (int *****)((int *****)0x0);
      local_86c = (int *****)((int *****)0x0);
      FUN_00107da0((undefined4 *)(&local_46c));
      piVar2 = (int *)(local_858);
      for (piVar23 = (int *)(local_85c); piVar2 != piVar23; piVar23 = (int *)(piVar23 + 3)) {
        FUN_00102b7c((undefined4 *)(piVar23));
        FUN_00102bf8((int *)(piVar23));
        FUN_001020e0((undefined4 *)(piVar23));
      }
      FUN_001019b8((uint *)((uint *)local_838),(char *)("2"));
      FUN_000723e8((int *)(aiStack_820),(undefined4 *)(local_838));
      if (local_838[0] != auStack_830) {
        operator_delete(local_838[0]);
      }
      iVar28 = *(int *)(param_1 + 0x58);
      iVar25 = *(int *)(param_1 + 0x54);
      if (0xb < (int)local_858 - (int)local_85c) {
        local_8c8 = 0;
        local_8cc = 0;
        do {
          __src = (float *)(*(float **)((int)local_85c + local_8c8));
          pfVar29 = (float *)(*(float **)((int)local_85c + local_8c8 + 4));
          pdVar4 = (double *)((double *)((int)pfVar29 - (int)__src >> 3));
          if (0 < (int)pdVar4) {
            memcpy(local_7f4,__src,(int)pfVar29 - (int)__src);
            pdVar11 = (double *)((double *)0x0);
            pfVar8 = (float *)(__src);
            pppdVar13 = (double ***)(&local_6f4);
            do {
              pdVar11 = (double *)((double *)((int)pdVar11 + 1));
              ppdVar43 = (double **)(BITCAST(double **, *pfVar8));
              iVar9 = (int)pdVar11 * 8;
              if ((int)pdVar4 <= (int)pdVar11) {
                iVar9 = 0;
              }
              ppdVar32 = (double **)(BITCAST(double **, pfVar8[1]));
              pppdVar13[6] = (double **)((double **)0x0);
              ppdVar31 = (double **)(*(double ***)(iVar9 + (int)__src));
              pfVar8 = (float *)(pfVar8 + 2);
              ppdVar15 = (double **)((double **)((undefined4 *)(iVar9 + (int)__src))[1]);
              pppdVar13[2] = (double **)(ppdVar43);
              pppdVar13[4] = (double **)(ppdVar31);
              pppdVar13[3] = (double **)(ppdVar32);
              pppdVar13 = (double ***)(pppdVar13 + 5);
              *pppdVar13 = (double **)(ppdVar15);
            } while (pdVar4 != pdVar11);
          }
          if (pfVar29 == __src) {
            fVar39 = -3.4028235e+38;
            fVar42 = 3.4028235e+38;
            fVar40 = fVar42;
            fVar37 = fVar39;
          }
          else {
            fVar37 = -3.4028235e+38;
            fVar39 = -3.4028235e+38;
            pfVar16 = (float *)(__src + 2);
            fVar42 = 3.4028235e+38;
            pfVar8 = (float *)(pfVar29 + -6);
            bVar34 = (float *)0x16 < pfVar29;
            bVar33 = pfVar29 == (float *)&DAT_00000017;
            if (&DAT_00000017 < pfVar29) {
              bVar34 = pfVar16 <= pfVar8;
              bVar33 = pfVar8 == pfVar16;
            }
            fVar40 = fVar42;
            if (bVar34 && !bVar33) {
              do {
                fVar38 = pfVar16[-2];
                __src = (float *)(pfVar16 + 6);
                fVar35 = pfVar16[-1];
                fVar41 = *pfVar16;
                fVar36 = pfVar16[1];
                if (fVar38 < fVar40) {
                  fVar40 = fVar38;
                }
                if (fVar37 < fVar38) {
                  fVar37 = fVar38;
                }
                fVar38 = pfVar16[2];
                if (fVar35 < fVar42) {
                  fVar42 = fVar35;
                }
                if (fVar39 < fVar35) {
                  fVar39 = fVar35;
                }
                fVar35 = pfVar16[3];
                if (fVar41 < fVar40) {
                  fVar40 = fVar41;
                }
                if (fVar37 < fVar41) {
                  fVar37 = fVar41;
                }
                fVar41 = pfVar16[4];
                if (fVar36 < fVar42) {
                  fVar42 = fVar36;
                }
                if (fVar39 < fVar36) {
                  fVar39 = fVar36;
                }
                fVar36 = pfVar16[5];
                if (fVar38 < fVar40) {
                  fVar40 = fVar38;
                }
                if (fVar37 < fVar38) {
                  fVar37 = fVar38;
                }
                if (fVar35 < fVar42) {
                  fVar42 = fVar35;
                }
                if (fVar39 < fVar35) {
                  fVar39 = fVar35;
                }
                if (fVar41 < fVar40) {
                  fVar40 = fVar41;
                }
                if (fVar37 < fVar41) {
                  fVar37 = fVar41;
                }
                HintPreloadData(pfVar16 + 0x2d);
                pfVar16 = (float *)(pfVar16 + 8);
                if (fVar36 < fVar42) {
                  fVar42 = fVar36;
                }
                if (fVar39 < fVar36) {
                  fVar39 = fVar36;
                }
              } while (pfVar16 < pfVar8);
            }
            do {
              fVar35 = *__src;
              pfVar8 = (float *)(__src + 2);
              fVar36 = __src[1];
              if (fVar35 < fVar40) {
                fVar40 = fVar35;
              }
              if (fVar37 < fVar35) {
                fVar37 = fVar35;
              }
              if (fVar36 < fVar42) {
                fVar42 = fVar36;
              }
              if (fVar39 < fVar36) {
                fVar39 = fVar36;
              }
              __src = (float *)(pfVar8);
            } while (pfVar29 != pfVar8);
          }
          memset(&local_46c,0,0x42c);
          local_c0 = 0xffffffff;
          local_4c = 0xff;
          local_46c = (int *****)((int *****)((iVar28 - iVar25 >> 2) * -0x57403d5d + local_8cc));
          local_b8 = 1;
          local_b4 = 1;
          local_7f8 = (double *)(pdVar4);
          memcpy(&pppppiStack_468,&local_7f8,0x104);
          local_6f4 = (double **)((double **)0x0);
          local_6f0 = (double *)(pdVar4);
          memcpy(auStack_364,&local_6f4,0x288);
          local_cc = fVar40 + (fVar37 - fVar40) * 0.5;
          local_c8 = fVar39 - (fVar39 - fVar42) * 0.5;
          local_dc = fVar40;
          local_d8 = fVar39;
          local_d4 = fVar37 - fVar40;
          local_d0 = fVar39 - fVar42;
          local_bc = FUN_00103714((int)(param_1),(int *)((int *)(param_1 + 0x54)));
          pvVar27 = (void *)(*(void **)(param_1 + 0x58));
          local_4c = (undefined1)*(undefined4 *)((int)local_868 + local_8cc * 4);
          if (pvVar27 == *(void **)(param_1 + 0x5c)) {
            FUN_0010f358((int *)((int *)(param_1 + 0x54)),(void *)(&local_46c));
          }
          else {
            pvVar7 = (void *)((void *)0x0);
            if (pvVar27 != (void *)0x0) {
              pvVar7 = (void *)(memcpy(pvVar27,&local_46c,0x42c));
            }
            *(int *)(param_1 + 0x58) = (int)pvVar7 + 0x42c;
          }
          local_8cc = local_8cc + 1;
          local_8c8 = local_8c8 + 0xc;
        } while (local_8cc < ((int)local_858 - (int)local_85c >> 2) * -0x55555555);
      }
      local_8b8 = (int *)((int *)(param_1 + 0x54));
      param_2[1] = local_8a0 + (int)local_8ac;
      param_2[2] = uVar14 + (int)local_8ac;
      pvVar27 = (void *)((void *)*param_2);
      *param_2 = (int)local_8ac;
      FUN_00103b6c((undefined4)(param_1),(int *)(local_8b8));
      FUN_000b4118((int *)((int *)(param_1 + 0x60)),(int *)(local_8b8));
      FUN_001019b8((uint *)((uint *)&local_7f8),(char *)("segment extended"));
      FUN_0010f994((int)(param_1),(undefined4 *)(&local_7f8));
      if (local_7f8 != local_7f0) {
        operator_delete(local_7f8);
      }
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_001019b8((uint *)((uint *)&local_6f4),(char *)("3"));
      FUN_000723e8((int *)(aiStack_820),(undefined4 *)(&local_6f4));
      if (local_6f4 != local_6ec) {
        operator_delete(local_6f4);
      }
      ceres_24f8a8((undefined4 *)(auStack_87c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x6d8));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_87c)));
      std____ostream_insert_char_std__char_traits_char(poVar3," t=",3);
      FUN_00029584((uint *)((uint *)&local_46c),(int *)(aiStack_820));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,(char *)local_46c,(int)pppppiStack_468);
      if ((int ******)local_46c != &local_464) {
        operator_delete(local_46c);
      }
      uVar20 = 0;
      ceres_24ff84((undefined4 *)(auStack_87c));
      local_8ac = (void *)(pvVar27);
    }
    FUN_00107da0((undefined4 *)(&local_85c));
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_88c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x66a));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_88c)));
    std____ostream_insert_char_std__char_traits_char(poVar3," known limit ",0xd);
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar37));
    std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
    std__ostream___M_insert_double((double)fVar39);
    uVar20 = 0xfffffffc;
    ceres_24ff84((undefined4 *)(auStack_88c));
  }
  if (local_868 != (void *)0x0) {
    operator_delete(local_868);
  }
  FUN_00107da0((undefined4 *)(&local_874));
LAB_00115540:
  FUN_00063450((undefined4 *)(aiStack_820));
  if (local_8ac != (void *)0x0) {
    operator_delete(local_8ac);
  }
  return uVar20;
}

