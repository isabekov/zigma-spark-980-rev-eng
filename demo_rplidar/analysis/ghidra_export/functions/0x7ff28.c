/* REVIEW(float-cast): pcode has 22 int->float and 11 float->int reinterpret casts; rewrote 24 and 10 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0007ff28(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  _Rb_tree_node_base *p_Var1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  ostream *poVar12;
  float *pfVar13;
  void *__s;
  _Rb_tree_node_base *p_Var14;
  byte *pbVar15;
  byte bVar16;
  float *pfVar17;
  byte *pbVar18;
  uint uVar19;
  byte bVar20;
  float *pfVar21;
  byte *pbVar22;
  byte *pbVar23;
  ushort uVar24;
  int iVar25;
  byte *pbVar26;
  byte *pbVar27;
  short *psVar28;
  short *psVar30;
  short *psVar29;
  _Rb_tree_node_base *p_Var31;
  undefined4 *puVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte *pbVar36;
  int iVar37;
  byte *pbVar38;
  uint uVar39;
  undefined4 *puVar40;
  undefined4 uVar41;
  byte *pbVar42;
  float *pfVar43;
  byte *pbVar44;
  int iVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte bVar49;
  byte bVar50;
  bool bVar51;
  bool bVar52;
  uint in_fpscr;
  double dVar53;
  double __y;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  byte *pbVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  byte *local_1b8;
  byte *local_1ac;
  uint local_1a0;
  short local_198;
  float local_160;
  float local_15c;
  short local_158 [4];
  undefined4 auStack_150 [2];
  undefined4 auStack_148 [2];
  undefined4 auStack_140 [2];
  undefined4 auStack_138 [2];
  undefined4 auStack_130 [2];
  undefined4 auStack_128 [2];
  undefined4 auStack_120 [2];
  float *local_118;
  float *local_114;
  float *local_110;
  void *local_10c;
  double *local_108;
  double *local_104;
  void *local_100;
  byte *local_fc;
  byte *local_f8;
  byte *local_f4;
  byte *local_f0;
  byte *local_e8;
  byte *local_e4;
  byte *local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  float *local_c4;
  float local_c0;
  float fStack_bc;
  float *local_b8 [2];
  code *local_b0;
  code *local_ac;
  float *local_a8;
  undefined1 auStack_a4 [4];
  _Rb_tree_node_base a_Stack_a0 [4];
  _Rb_tree_node_base *local_9c;
  _Rb_tree_node_base *local_98;
  float *local_8c;
  float local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  
  ceres_24f8a8((undefined4 *)(&local_8c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x23e0));
  poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_8c)));
  std____ostream_insert_char_std__char_traits_char(poVar12,"find_obstacle_in_room(",0x16);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_5));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_5 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar12,")[",2);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_5 + 8)));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_5 + 0xc)));
  std__operator(poVar12,"]");
  ceres_24ff84((undefined4 *)(&local_8c));
  iVar25 = param_2[0xd];
  param_6[1] = *param_6;
  if ((iVar25 == 0) && (param_2[0xe] == 0)) {
    ceres_24f8a8((undefined4 *)(&local_8c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x23e3));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_8c)));
    std__operator(poVar12," map invalid");
    ceres_24ff84((undefined4 *)(&local_8c));
    return 0xffffffff;
  }
  iVar25 = *param_4;
  local_118 = (float *)((float *)0x0);
  local_114 = (float *)((float *)0x0);
  uVar35 = iVar25 * 8;
  local_110 = (float *)((float *)0x0);
  pfVar43 = (float *)((float *)((int)uVar35 >> 3));
  fVar68 = *(float *)(*param_5 + 0xc);
  fVar69 = *(float *)(*param_5 + 0x10);
  pfVar13 = (float *)(pfVar43);
  if (uVar35 != 0) {
    if (&DAT_1fffffff < pfVar43) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pfVar13 = (float *)(operator_new(uVar35));
  }
  pfVar21 = (float *)(pfVar13 + iVar25 * 2);
  local_118 = (float *)(pfVar13);
  local_110 = (float *)(pfVar21);
  if (pfVar43 != (float *)0x0) {
    memcpy(pfVar13,param_4 + 1,uVar35);
  }
  local_114 = (float *)(pfVar21);
  FUN_000ca590(fVar68,(int *)((int *)&local_118),(int *)((int *)&local_118),(float *)((float *)0x0),(int)(0),(char)('\0'));
  if (local_118 == local_114) {
    fVar66 = -3.4028235e+38;
    fVar56 = 3.4028235e+38;
    fVar62 = fVar66;
    fVar57 = fVar56;
  }
  else {
    fVar66 = -3.4028235e+38;
    pfVar13 = (float *)(local_118 + 2);
    fVar56 = 3.4028235e+38;
    fVar57 = 3.4028235e+38;
    pfVar43 = (float *)(local_114 + -6);
    bVar52 = pfVar13 <= pfVar43;
    bVar51 = pfVar43 == pfVar13;
    if (bVar52 && !bVar51) {
      bVar52 = (float *)0x16 < local_114;
      bVar51 = local_114 == (float *)&DAT_00000017;
    }
    pfVar21 = (float *)(local_118);
    fVar62 = fVar66;
    if (bVar52 && !bVar51) {
      do {
        pfVar21 = (float *)(pfVar13);
        fVar60 = pfVar21[-2];
        fVar55 = pfVar21[-1];
        fVar59 = *pfVar21;
        fVar54 = pfVar21[1];
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar60 < fVar56) {
          fVar56 = fVar60;
        }
        if (fVar62 < fVar60) {
          fVar62 = fVar60;
        }
        fVar60 = pfVar21[2];
        if (fVar55 < fVar57) {
          fVar57 = fVar55;
        }
        if (fVar66 < fVar55) {
          fVar66 = fVar55;
        }
        fVar55 = pfVar21[3];
        if (fVar59 < fVar56) {
          fVar56 = fVar59;
        }
        if (fVar59 <= fVar62) {
          fVar59 = fVar62;
        }
        fVar62 = pfVar21[4];
        if (fVar54 < fVar57) {
          fVar57 = fVar54;
        }
        if (fVar54 <= fVar66) {
          fVar54 = fVar66;
        }
        fVar66 = pfVar21[5];
        if (fVar60 < fVar56) {
          fVar56 = fVar60;
        }
        if (fVar60 <= fVar59) {
          fVar60 = fVar59;
        }
        if (fVar55 < fVar57) {
          fVar57 = fVar55;
        }
        if (fVar55 <= fVar54) {
          fVar55 = fVar54;
        }
        if (fVar62 < fVar56) {
          fVar56 = fVar62;
        }
        if (fVar62 <= fVar60) {
          fVar62 = fVar60;
        }
        if (fVar66 < fVar57) {
          fVar57 = fVar66;
        }
        HintPreloadData(pfVar21 + 0x2d);
        if (fVar66 <= fVar55) {
          fVar66 = fVar55;
        }
        pfVar13 = (float *)(pfVar21 + 8);
      } while (pfVar21 + 8 < pfVar43);
      pfVar13 = (float *)(pfVar21 + 8);
      pfVar21 = (float *)(pfVar21 + 6);
    }
    while( true ) {
      pfVar43 = (float *)(pfVar13);
      fVar59 = *pfVar21;
      fVar54 = pfVar21[1];
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar59 < fVar56) {
        fVar56 = fVar59;
      }
      if (fVar62 < fVar59) {
        fVar62 = fVar59;
      }
      if (fVar54 < fVar57) {
        fVar57 = fVar54;
      }
      if (fVar66 < fVar54) {
        fVar66 = fVar54;
      }
      if (local_114 == pfVar43) break;
      pfVar13 = (float *)(pfVar43 + 2);
      pfVar21 = (float *)(pfVar43);
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_150),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2402));
  poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_150)));
  std____ostream_insert_char_std__char_traits_char(poVar12," polygon extent=(",0x11);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)fVar56));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)fVar66));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)(fVar62 - fVar56)));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)(std__ostream___M_insert_double((double)(fVar66 - fVar57)));
  std__operator(poVar12,")");
  ceres_24ff84((undefined4 *)(auStack_150));
  fVar54 = *(float *)*param_5;
  fVar55 = ((float *)*param_5)[1];
  pbVar26 = (byte *)((byte *)param_2[0xe]);
  in_fpscr = in_fpscr & 0xfffffff;
  fVar59 = fVar56;
  if (fVar54 <= fVar56) {
    fVar59 = fVar54;
  }
  fVar60 = fVar66;
  if (fVar66 <= fVar55) {
    fVar60 = fVar55;
  }
  fVar67 = BITCAST(float, param_2[0xf]);
  pbVar48 = (byte *)((byte *)param_2[0xd]);
  FUN_00063a80(fVar56,fVar66,fVar62 - fVar56,fVar66 - fVar57,fVar54,fVar55,(int *)((int *)&local_8c),(undefined4)(param_1),
               (int)((int)param_2));
  pbVar10 = (byte *)(local_70);
  pbVar46 = (byte *)(local_74);
  pbVar9 = (byte *)(local_78);
  pbVar8 = (byte *)(local_7c);
  pbVar7 = (byte *)(local_80);
  pbVar6 = (byte *)(local_84);
  fVar57 = local_88;
  pfVar13 = (float *)(local_8c);
  pbVar42 = (byte *)(local_70);
  if ((int)local_80 <= (int)local_70) {
    pbVar42 = (byte *)(local_80);
  }
  pbVar23 = (byte *)(local_78);
  if ((int)local_78 < (int)local_80) {
    pbVar23 = (byte *)(local_80);
  }
  pbVar44 = (byte *)(local_74);
  if ((int)local_84 <= (int)local_74) {
    pbVar44 = (byte *)(local_84);
  }
  pbVar47 = (byte *)(pbVar23 + (1 - (int)pbVar42));
  pbVar22 = (byte *)(local_7c);
  if ((int)local_7c < (int)local_84) {
    pbVar22 = (byte *)(local_84);
  }
  iVar45 = (int)local_80 - (int)pbVar42;
  iVar25 = (int)local_84 - (int)pbVar44;
  pbVar36 = (byte *)(pbVar22 + (1 - (int)pbVar44));
  ceres_24f8a8((undefined4 *)(auStack_148),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2425));
  poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_148)));
  std____ostream_insert_char_std__char_traits_char(poVar12,"  box(",6);
  poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,(int)pbVar42));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,(int)pbVar44));
  std____ostream_insert_char_std__char_traits_char(poVar12,")(",2);
  poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,(int)pbVar23));
  std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
  poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,(int)pbVar22));
  std__operator(poVar12,")");
  ceres_24ff84((undefined4 *)(auStack_148));
  local_10c = (void *)((void *)0x0);
  local_108 = (double *)((double *)0x0);
  local_104 = (double *)((double *)0x0);
  if ((uint)((int)local_114 - (int)local_118) >> 3 != 0) {
    iVar37 = 0;
    pfVar43 = (float *)(local_114);
    pfVar21 = (float *)(local_118);
    do {
      pfVar17 = (float *)(pfVar21 + iVar37 * 2);
      if (local_108 == local_104) {
        FUN_00071e20((undefined4 *)(&local_10c),(float *)(pfVar17),(float *)(pfVar17 + 1));
        pfVar43 = (float *)(local_114);
        pfVar21 = (float *)(local_118);
        if ((uint)((int)local_114 - (int)local_118 >> 3) <= iVar37 + 1U) break;
      }
      else {
        fVar62 = pfVar17[1];
        if (local_108 != (double *)0x0) {
          *local_108 = (double)*pfVar17;
          local_108[1] = (double)fVar62;
        }
        local_108 = (double *)(local_108 + 2);
        if ((uint)((int)pfVar43 - (int)pfVar21 >> 3) <= iVar37 + 1U) break;
      }
      iVar37 = iVar37 + 1;
    } while( true );
  }
  FUN_000ca058(0.05,(int)((int)auStack_a4),(int *)((int *)&local_10c));
  uVar35 = (int)pbVar36 * (int)pbVar47;
  local_100 = (void *)((void *)0x0);
  local_fc = (byte *)((byte *)0x0);
  local_f8 = (byte *)((byte *)0x0);
  FUN_0002daec((undefined4 *)(&local_100),(uint)(uVar35));
  if ((int)pbVar44 <= (int)pbVar22) {
    iVar37 = (int)pbVar48 * (int)pbVar44;
    local_1ac = (byte *)(pbVar44);
    do {
      if ((int)pbVar42 <= (int)pbVar23) {
        sVar3 = (short)pfVar13 - (short)local_1ac;
        bVar52 = -1 < (int)local_1ac;
        bVar51 = local_1ac == (byte *)0x0;
        if (bVar52) {
          bVar51 = pbVar26 == local_1ac;
        }
        pbVar27 = (byte *)(local_1ac);
        if (!bVar51 && (bVar52 && (int)local_1ac <= (int)pbVar26)) {
          pbVar27 = (byte *)((byte *)0x1);
        }
        pbVar38 = (byte *)(pbVar42);
        if (bVar51 || (!bVar52 || (int)pbVar26 < (int)local_1ac)) {
          pbVar27 = (byte *)((byte *)0x0);
        }
        do {
          bVar51 = pbVar38 == (byte *)0x0;
          if ((int)pbVar38 >= 0) {
            bVar51 = pbVar48 == pbVar38;
          }
          if (((bVar51 || ((int)pbVar38 < 0 || (int)pbVar48 < (int)pbVar38)) ||
              (pbVar27 == (byte *)0x0)) ||
             (uVar4 = (short)pbVar38 - SUB42(fVar57,0), local_9c == (_Rb_tree_node_base *)0x0)) {
LAB_00080aa8:
            local_8c = (float *)((float *)CONCAT31(local_8c._1_3_,0x80));
            if (local_fc == local_f8) {
              FUN_00033be4((int *)((int *)&local_100),(undefined1 *)((undefined1 *)&local_8c));
            }
            else {
              if (local_fc != (byte *)0x0) {
                *local_fc = 0x80;
              }
              local_fc = (byte *)(local_fc + 1);
            }
          }
          else {
            p_Var14 = (_Rb_tree_node_base *)(a_Stack_a0);
            p_Var31 = (_Rb_tree_node_base *)(local_9c);
            do {
              while( true ) {
                if (*(ushort *)(p_Var31 + 0x10) == uVar4) {
                  bVar51 = *(short *)(p_Var31 + 0x12) < sVar3;
                }
                else if ((short)*(ushort *)(p_Var31 + 0x10) < (short)uVar4) {
                  bVar51 = true;
                }
                else {
                  bVar51 = false;
                }
                if (bVar51) break;
                p_Var1 = (_Rb_tree_node_base *)(p_Var31 + 8);
                p_Var14 = (_Rb_tree_node_base *)(p_Var31);
                p_Var31 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var1);
                if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00080538;
              }
              p_Var31 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var31 + 0xc));
            } while (p_Var31 != (_Rb_tree_node_base *)0x0);
LAB_00080538:
            if (p_Var14 == a_Stack_a0) goto LAB_00080aa8;
            uVar2 = *(ushort *)(p_Var14 + 0x10);
            if (uVar2 == uVar4) {
              uVar24 = (ushort)(sVar3 < *(short *)(p_Var14 + 0x12));
            }
            else {
              uVar24 = uVar2;
              if ((short)uVar4 < (short)uVar2) {
                uVar24 = 1;
              }
              if ((short)uVar2 < (short)uVar4) {
                uVar24 = 0;
              }
            }
            if (uVar24 != 0) goto LAB_00080aa8;
            if (local_fc == local_f8) {
              FUN_00033be4((int *)((int *)&local_100),(undefined1 *)(pbVar38 + iVar37 + *param_2));
            }
            else {
              if (local_fc != (byte *)0x0) {
                *local_fc = pbVar38[iVar37 + *param_2];
              }
              local_fc = (byte *)(local_fc + 1);
            }
          }
          pbVar38 = (byte *)(pbVar38 + 1);
        } while ((int)pbVar38 <= (int)pbVar23);
      }
      iVar37 = iVar37 + (int)pbVar48;
      local_1ac = (byte *)(local_1ac + 1);
    } while ((int)local_1ac <= (int)pbVar22);
  }
  FUN_0002d528((undefined4 *)(&local_f4),(int *)((int *)&local_100));
  if (local_f0 != local_f4) {
    pbVar22 = (byte *)(local_f0 + -0x1f);
    pbVar23 = (byte *)(local_f4 + 1);
    bVar52 = pbVar23 <= pbVar22;
    bVar51 = pbVar22 == pbVar23;
    if (bVar52 && !bVar51) {
      bVar52 = &DAT_0000001d < local_f0;
      bVar51 = local_f0 == (byte *)0x1e;
    }
    pbVar27 = (byte *)(local_f4);
    pbVar38 = (byte *)(local_f4);
    if (bVar52 && !bVar51) {
      do {
        pbVar27 = (byte *)(pbVar38 + 0x20);
        if (*pbVar38 < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        if (pbVar38[1] < 0x80) {
          bVar20 = 0xff;
        }
        else {
          bVar20 = 0;
        }
        if (pbVar38[2] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        if (pbVar38[3] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        if (pbVar38[4] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        if (pbVar38[5] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        if (pbVar38[6] < 0x80) {
          bVar11 = 0xff;
        }
        else {
          bVar11 = 0;
        }
        *pbVar38 = bVar16;
        if (pbVar38[7] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[1] = bVar20;
        if (pbVar38[8] < 0x80) {
          bVar20 = 0xff;
        }
        else {
          bVar20 = 0;
        }
        pbVar38[3] = bVar49;
        if (pbVar38[9] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        pbVar38[4] = bVar34;
        if (pbVar38[10] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        pbVar38[5] = bVar33;
        if (pbVar38[0xb] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        pbVar38[6] = bVar11;
        pbVar38[7] = bVar16;
        if (pbVar38[0xc] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[8] = bVar20;
        if (pbVar38[0xd] < 0x80) {
          bVar20 = 0xff;
        }
        else {
          bVar20 = 0;
        }
        pbVar38[0xc] = bVar16;
        if (pbVar38[0xe] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0xd] = bVar20;
        if (pbVar38[0xf] < 0x80) {
          bVar20 = 0xff;
        }
        else {
          bVar20 = 0;
        }
        pbVar38[9] = bVar49;
        pbVar38[10] = bVar34;
        pbVar38[2] = bVar50;
        pbVar38[0xb] = bVar33;
        pbVar38[0xe] = bVar16;
        HintPreloadData(pbVar38 + 0x22);
        pbVar38[0xf] = bVar20;
        if (pbVar38[0x10] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        if (pbVar38[0x11] < 0x80) {
          bVar20 = 0xff;
        }
        else {
          bVar20 = 0;
        }
        if (pbVar38[0x12] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        if (pbVar38[0x13] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        if (pbVar38[0x14] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        if (pbVar38[0x15] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        if (pbVar38[0x16] < 0x80) {
          bVar11 = 0xff;
        }
        else {
          bVar11 = 0;
        }
        pbVar38[0x10] = bVar16;
        if (pbVar38[0x17] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0x12] = bVar50;
        if (pbVar38[0x18] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        pbVar38[0x14] = bVar34;
        pbVar38[0x13] = bVar49;
        if (pbVar38[0x19] < 0x80) {
          bVar49 = 0xff;
        }
        pbVar38[0x16] = bVar11;
        if (0x7f < pbVar38[0x19]) {
          bVar49 = 0;
        }
        if (pbVar38[0x1a] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        pbVar38[0x17] = bVar16;
        if (pbVar38[0x1b] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0x15] = bVar33;
        if (pbVar38[0x1c] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        pbVar38[0x1b] = bVar16;
        if (pbVar38[0x1d] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0x1d] = bVar16;
        if (pbVar38[0x1e] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0x1e] = bVar16;
        if (pbVar38[0x1f] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar38[0x11] = bVar20;
        pbVar38[0x18] = bVar50;
        pbVar38[0x19] = bVar49;
        pbVar38[0x1a] = bVar34;
        pbVar38[0x1c] = bVar33;
        pbVar38[0x1f] = bVar16;
        pbVar23 = (byte *)(pbVar38 + 0x21);
        pbVar38 = (byte *)(pbVar27);
      } while (pbVar23 < pbVar22);
    }
    while( true ) {
      pbVar22 = (byte *)(pbVar23);
      if (*pbVar27 < 0x80) {
        bVar16 = 0xff;
      }
      else {
        bVar16 = 0;
      }
      *pbVar27 = bVar16;
      if (pbVar22 == local_f0) break;
      pbVar23 = (byte *)(pbVar22 + 1);
      pbVar27 = (byte *)(pbVar22);
    }
  }
  local_198 = (short)pbVar36;
  local_158[0] = 0;
  local_158[1] = 0;
  iVar37 = FUN_0005e384((uint)(0),(uint)(0),(int)((int)(short)pbVar47),(int)((int)local_198),(int)((int)local_f4),(short)((short)pbVar47),
                        (short)(local_198),(int *)((int *)&local_c4),(short *)(local_158),(short *)(local_158 + 1),(int *)((int *)&local_c0),
                        (int *)((int *)&fStack_bc),(int)(0));
  if (iVar37 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_120),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x244a));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_120)));
    std__operator(poVar12," blob invalid");
    ceres_24ff84((undefined4 *)(auStack_120));
    local_a8 = (float *)((float *)0x0);
  }
  else {
    local_a8 = (float *)(operator_new(0xc));
    *local_a8 = BITCAST(float, local_c4);
    local_a8[1] = local_c0;
    local_a8[2] = fStack_bc;
  }
  local_b8[0] = (float *)(local_8c);
  local_b0 = (undefined1 *)(FUN_0005d3c0 + 1);
  local_c4 = (float *)(local_8c);
  local_c0 = local_88;
  local_ac = (undefined1 *)(FUN_000601cc + 1);
  if (local_a8 == (float *)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_140),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2459));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_140)));
    std__operator(poVar12," blob invalid");
    uVar41 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_140));
    goto LAB_0008115e;
  }
  psVar28 = (short *)(BITCAST(short *, *local_a8));
  uVar39 = (int)local_a8[2] + 1;
  if (uVar39 == 0) {
    __s = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar39) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __s = (void *)(operator_new(uVar39 * 4));
    memset(__s,0,uVar39 * 4);
  }
  if (0 < (int)uVar35) {
    psVar29 = (short *)(psVar28);
    do {
      psVar30 = (short *)(psVar29 + 1);
      iVar37 = (int)*psVar29;
      if (0 < iVar37) {
        *(int *)((int)__s + iVar37 * 4) = *(int *)((int)__s + iVar37 * 4) + 1;
      }
      psVar29 = (short *)(psVar30);
    } while (psVar30 != psVar28 + uVar35);
  }
  local_e8 = (byte *)((byte *)0x0);
  local_e4 = (byte *)((byte *)0x0);
  local_e0 = (byte *)((byte *)0x0);
  if (uVar35 == 0) {
    pbVar23 = (byte *)((byte *)0x0);
    pbVar22 = (byte *)((byte *)0x0);
    local_e4 = (byte *)((byte *)0x0);
    pbVar27 = (byte *)((byte *)0x0);
    if (local_98 == a_Stack_a0) goto LAB_000813ca;
LAB_00080928:
    pbVar23 = (byte *)(pbVar22);
    p_Var14 = (_Rb_tree_node_base *)(local_98);
    do {
      pbVar22 = (byte *)((byte *)((int)*(short *)(p_Var14 + 0x10) + BITCAST(int, fVar57)));
      bVar51 = pbVar22 == (byte *)0x0;
      if (-1 < (int)pbVar22) {
        bVar51 = pbVar48 == pbVar22;
      }
      if (!bVar51 && (-1 < (int)pbVar22 && (int)pbVar22 <= (int)pbVar48)) {
        pbVar27 = (byte *)((byte *)((int)pfVar13 - (int)*(short *)(p_Var14 + 0x12)));
        bVar51 = pbVar27 == (byte *)0x0;
        if (-1 < (int)pbVar27) {
          bVar51 = pbVar26 == pbVar27;
        }
        if (!bVar51 && (-1 < (int)pbVar27 && (int)pbVar27 <= (int)pbVar26)) {
          pbVar38 = (byte *)(pbVar22 + -(int)pbVar42);
          bVar51 = pbVar38 == (byte *)0x0;
          if (-1 < (int)pbVar38) {
            bVar51 = pbVar47 == pbVar38;
          }
          if (!bVar51 && (-1 < (int)pbVar38 && (int)pbVar38 <= (int)pbVar47)) {
            pbVar15 = (byte *)(pbVar27 + -(int)pbVar44);
            bVar51 = pbVar15 == (byte *)0x0;
            if (-1 < (int)pbVar15) {
              bVar51 = pbVar36 == pbVar15;
            }
            if (!bVar51 && (-1 < (int)pbVar15 && (int)pbVar15 <= (int)pbVar36)) {
              pbVar38 = (byte *)(pbVar38 + (int)pbVar15 * (int)pbVar47);
              pbVar23[(int)pbVar38] = 0;
              bVar51 = (pbVar22[param_2[3] + (int)pbVar27 * (int)pbVar48] & 10) == 0;
              if (bVar51) {
                bVar16 = 0;
              }
              else {
                bVar16 = 4;
              }
              pbVar23[(int)pbVar38] = bVar16;
              if (bVar51) {
                pbVar15 = (byte *)(&DAT_00000008);
              }
              bVar16 = (byte)pbVar15;
              if (!bVar51) {
                bVar16 = 0xc;
              }
              if ((int)((uint)pbVar22[param_2[3] + (int)pbVar27 * (int)pbVar48] << 0x1f) < 0) {
                pbVar23[(int)pbVar38] = bVar16;
              }
              DataMemoryBarrier(0x1b);
              uVar35 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar37 = __cxa_guard_acquire(&DAT_00480c40), iVar37 != 0)) {
                DAT_00480cb1 = (undefined1)uVar35;
                DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                DAT_00480c44 = uVar35;
                DAT_00480c48 = uVar35;
                DAT_00480c4c = uVar35;
                DAT_00480c50 = uVar35;
                DAT_00480c54 = uVar35;
                DAT_00480c58 = uVar35;
                (*(uint *)&DAT_00480c60) = uVar35;
                DAT_00480c64 = uVar35;
                DAT_00480c70 = uVar35;
                (*(uint *)&DAT_00480c78) = uVar35;
                DAT_00480c7c = uVar35;
                DAT_00480c88 = uVar35;
                (*(uint *)&DAT_00480c90) = uVar35;
                DAT_00480c94 = uVar35;
                DAT_00480ca0 = uVar35;
                DAT_00480cbc = uVar35;
                DAT_00480ccc = uVar35;
                DAT_00480cd4 = uVar35;
                DAT_00480cd8 = uVar35;
                DAT_00480cdc = uVar35;
                DAT_00480ce0 = uVar35;
                DAT_00480ce4 = uVar35;
                DAT_00480ce8 = uVar35;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar35;
                DAT_00480d04 = uVar35;
                DAT_00480d08 = uVar35;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              iVar37 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)((int)*(short *)(p_Var14 + 0x10)),
                                    (int)((int)*(short *)(p_Var14 + 0x12)));
              if (iVar37 != 0) {
                pbVar23[(int)pbVar38] = pbVar23[(int)pbVar38] | 4;
              }
              pbVar23 = (byte *)(local_e8);
            }
          }
        }
      }
      p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var14));
    } while (p_Var14 != a_Stack_a0);
    local_6c = (byte *)(local_e0);
  }
  else {
    pbVar23 = (byte *)(operator_new(uVar35));
    pbVar27 = (byte *)(pbVar23 + uVar35);
    local_e8 = (byte *)(pbVar23);
    local_e0 = (byte *)(pbVar27);
    memset(pbVar23,0x10,uVar35);
    pbVar22 = (byte *)(pbVar23);
    local_e4 = (byte *)(pbVar27);
    if (local_98 != a_Stack_a0) goto LAB_00080928;
LAB_000813ca:
    local_e4 = (byte *)(pbVar27);
    local_6c = (byte *)(local_e4);
  }
  local_70 = (byte *)(local_e4);
  local_8c = (float *)((float *)param_2[0xf]);
  local_88 = 1.0 / BITCAST(float, local_8c);
  local_84 = (byte *)((byte *)0x0);
  local_80 = (byte *)((byte *)0x0);
  local_e8 = (byte *)((byte *)0x0);
  local_e4 = (byte *)((byte *)0x0);
  local_e0 = (byte *)((byte *)0x0);
  local_d0._0_1_ = 4;
  local_c4 = (float *)((float *)CONCAT31(local_c4._1_3_,4));
  local_7c = (byte *)(pbVar47);
  local_78 = (byte *)(pbVar36);
  local_74 = (byte *)(pbVar23);
  FUN_0007ed38(BITCAST(float, local_8c) + BITCAST(float, local_8c),(int)((int)&local_8c),(byte *)((byte *)&local_d0),
               (undefined1 *)((undefined1 *)&local_c4));
  fVar62 = BITCAST(float, VCVT_S32_TO_F32(iVar45,(byte)(in_fpscr >> 0x16) & 3));
  fVar66 = BITCAST(float, VCVT_S32_TO_F32(iVar25,(byte)(in_fpscr >> 0x16) & 3));
  local_d0 = BITCAST(float, CONCAT31(local_d0._1_3_,8));
  local_c4 = (float *)(BITCAST(float *, ((fVar62 - BITCAST(float, local_84)) * BITCAST(float, local_8c))));
  local_c0 = (fVar66 - BITCAST(float, local_80)) * BITCAST(float, local_8c);
  FUN_0006aec8(fVar68 * 0.5,(int)((int)&local_8c),(float *)((float *)&local_c4),(undefined1 *)((undefined1 *)&local_d0));
  FUN_0002dc6c((int *)((int *)&local_e8),(int *)((int *)&local_74));
  local_dc = (undefined4 *)((undefined4 *)0x0);
  local_d8 = (undefined4 *)((undefined4 *)0x0);
  local_d4 = (undefined4 *)((undefined4 *)0x0);
  local_d0 = 0.0;
  pbVar23 = (byte *)(local_e8);
  if (0 < (int)pbVar36) {
    do {
      local_c4 = (float *)((float *)0x0);
      fVar62 = local_d0;
      if (0 < (int)pbVar47) {
        do {
          while( true ) {
            if ((int)((uint)(pbVar23 + BITCAST(int, fVar62) * (int)pbVar47)[(int)local_c4] << 0x1c) < 0)
            break;
LAB_00080baa:
            local_c4 = (float *)((float *)((int)local_c4 + 1));
            if ((int)pbVar47 <= (int)local_c4) goto LAB_00080bd8;
          }
          if (local_d8 == local_d4) {
            FUN_00071ca8((undefined4 *)(&local_dc),(undefined4 *)(&local_c4),(undefined4 *)(&local_d0));
            pbVar23 = (byte *)(local_e8);
            fVar62 = local_d0;
            goto LAB_00080baa;
          }
          if (local_d8 != (undefined4 *)0x0) {
            *local_d8 = local_c4;
            local_d8[1] = fVar62;
          }
          local_c4 = (float *)((float *)((int)local_c4 + 1));
          local_d8 = (undefined4 *)(local_d8 + 2);
        } while ((int)local_c4 < (int)pbVar47);
      }
LAB_00080bd8:
      local_d0 = BITCAST(float, (BITCAST(int, fVar62) + 1));
    } while (BITCAST(int, local_d0) < (int)pbVar36);
  }
  puVar5 = (undefined4 *)(local_d8);
  if (local_e4 != pbVar23) {
    pbVar27 = (byte *)(local_e4 + -0x1f);
    pbVar22 = (byte *)(pbVar23 + 1);
    bVar52 = pbVar22 <= pbVar27;
    bVar51 = pbVar27 == pbVar22;
    if (bVar52 && !bVar51) {
      bVar52 = &DAT_0000001d < local_e4;
      bVar51 = local_e4 == (byte *)0x1e;
    }
    if (!bVar52 || bVar51) goto LAB_00080da0;
    do {
      pbVar38 = (byte *)(pbVar23 + 0x20);
      pbVar22 = (byte *)(pbVar23 + 0x21);
      *pbVar23 = *pbVar23 & 0xf7;
      pbVar23[1] = pbVar23[1] & 0xf7;
      pbVar23[2] = pbVar23[2] & 0xf7;
      pbVar23[3] = pbVar23[3] & 0xf7;
      pbVar23[4] = pbVar23[4] & 0xf7;
      pbVar23[5] = pbVar23[5] & 0xf7;
      pbVar23[6] = pbVar23[6] & 0xf7;
      pbVar23[7] = pbVar23[7] & 0xf7;
      pbVar23[8] = pbVar23[8] & 0xf7;
      pbVar23[9] = pbVar23[9] & 0xf7;
      pbVar23[10] = pbVar23[10] & 0xf7;
      pbVar23[0xb] = pbVar23[0xb] & 0xf7;
      pbVar23[0xc] = pbVar23[0xc] & 0xf7;
      pbVar23[0xd] = pbVar23[0xd] & 0xf7;
      pbVar23[0xe] = pbVar23[0xe] & 0xf7;
      HintPreloadData(pbVar23 + 0x22);
      pbVar23[0xf] = pbVar23[0xf] & 0xf7;
      pbVar23[0x10] = pbVar23[0x10] & 0xf7;
      pbVar23[0x11] = pbVar23[0x11] & 0xf7;
      pbVar23[0x13] = pbVar23[0x13] & 0xf7;
      pbVar23[0x15] = pbVar23[0x15] & 0xf7;
      pbVar23[0x14] = pbVar23[0x14] & 0xf7;
      pbVar23[0x16] = pbVar23[0x16] & 0xf7;
      pbVar23[0x17] = pbVar23[0x17] & 0xf7;
      pbVar23[0x18] = pbVar23[0x18] & 0xf7;
      pbVar23[0x19] = pbVar23[0x19] & 0xf7;
      pbVar23[0x1a] = pbVar23[0x1a] & 0xf7;
      pbVar23[0x1b] = pbVar23[0x1b] & 0xf7;
      pbVar23[0x1c] = pbVar23[0x1c] & 0xf7;
      pbVar23[0x12] = pbVar23[0x12] & 0xf7;
      pbVar23[0x1d] = pbVar23[0x1d] & 0xf7;
      pbVar23[0x1e] = pbVar23[0x1e] & 0xf7;
      pbVar23[0x1f] = pbVar23[0x1f] & 0xf7;
      pbVar23 = (byte *)(pbVar38);
    } while (pbVar22 < pbVar27);
    *pbVar38 = *pbVar38 & 0xf7;
    pbVar23 = (byte *)(pbVar22);
    while (local_e4 != pbVar23) {
      pbVar22 = (byte *)(pbVar23 + 1);
LAB_00080da0:
      *pbVar23 = *pbVar23 & 0xf7;
      pbVar23 = (byte *)(pbVar22);
    }
  }
  if (local_d8 == local_dc) {
    iVar25 = 0;
  }
  else {
    puVar40 = (undefined4 *)(local_dc + 0xf);
    iVar25 = 0;
    do {
      while( true ) {
        HintPreloadData(puVar40);
        if (local_e8[puVar40[-0xf] + puVar40[-0xe] * (int)pbVar47] != 0) break;
        FUN_00096e84((int)((int)local_e8),(int)((int)pbVar47),(int)((int)pbVar36),(uint)(puVar40[-0xf]),(uint)(puVar40[-0xe]),(char)('\0'),(char)('\x01')
                    );
        puVar32 = (undefined4 *)(puVar40 + -0xd);
        iVar25 = iVar25 + 1;
        puVar40 = (undefined4 *)(puVar40 + 2);
        if (puVar5 == puVar32) goto LAB_00080e04;
      }
      puVar32 = (undefined4 *)(puVar40 + -0xd);
      puVar40 = (undefined4 *)(puVar40 + 2);
    } while (puVar5 != puVar32);
  }
LAB_00080e04:
  ceres_24f8a8((undefined4 *)(auStack_138),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x24e8));
  poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_138)));
  std____ostream_insert_char_std__char_traits_char(poVar12,"  ff_count=",0xb);
  std__ostream__operator(poVar12,iVar25);
  ceres_24ff84((undefined4 *)(auStack_138));
  FUN_001f90c0((undefined4 *)(&local_d0));
  iVar25 = 0;
  uVar35 = 0;
  pfVar43 = (float *)((float *)*param_5);
  local_1a0 = 0;
  local_1ac = (byte *)((byte *)0x0);
  fVar54 = *pfVar43;
  fVar56 = pfVar43[1];
  local_1b8 = (byte *)((byte *)0x0);
  fVar66 = pfVar43[2];
  pbVar23 = (byte *)((byte *)0x0);
  pbVar22 = (byte *)(pbVar48);
  fVar62 = 0.0;
  do {
    while( true ) {
      fVar55 = *(float *)(*param_3 + iVar25 * 4);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar68 < fVar55) break;
LAB_00080e9c:
      iVar25 = iVar25 + 1;
      if (iVar25 == 0x168) goto LAB_0008108e;
    }
    fVar63 = BITCAST(float, VCVT_S32_TO_F32(iVar25,(byte)(in_fpscr >> 0x16) & 3));
    sincosf(fVar66 - (fVar63 * 3.1415927) / 180.0,&local_15c,&local_160);
    fVar58 = fVar54 + BITCAST(float, _local_160) * fVar55;
    fVar63 = fVar56 + BITCAST(float, ((ulonglong)_local_160 >> 0x20)) * fVar55;
    fVar64 = BITCAST(float, VCVT_S32_TO_F32(fVar57,(byte)(in_fpscr >> 0x16) & 3));
    fVar61 = BITCAST(float, VCVT_S32_TO_F32(pfVar13,(byte)(in_fpscr >> 0x16) & 3));
    pbVar38 = (byte *)((byte *)(int)(fVar58 / fVar67 + fVar64));
    pbVar27 = (byte *)((byte *)(int)((fVar58 - fVar59) / fVar67));
    pbVar15 = (byte *)((byte *)(int)(-fVar63 / fVar67 + fVar61));
    bVar51 = pbVar27 == (byte *)0x0;
    if (-1 < (int)pbVar27) {
      bVar51 = pbVar47 == pbVar27;
    }
    if (bVar51 || (-1 >= (int)pbVar27 || (int)pbVar47 < (int)pbVar27)) goto LAB_00080e9c;
    pbVar65 = (byte *)((byte *)(int)(-(fVar63 - fVar60) / fVar67));
    bVar52 = (int)pbVar65 < 0;
    bVar51 = pbVar65 == (byte *)0x0;
    if (!bVar52) {
      bVar51 = pbVar36 == pbVar65;
    }
    if (!bVar51 && (!bVar52 && (int)pbVar65 <= (int)pbVar36)) {
      pbVar22 = (byte *)((byte *)0x1);
    }
    if (bVar51 || (bVar52 || (int)pbVar36 < (int)pbVar65)) {
      pbVar22 = (byte *)((byte *)0x0);
    }
    if (bVar51 || (bVar52 || (int)pbVar36 < (int)pbVar65)) goto LAB_00080e9c;
    iVar45 = (int)pbVar65 * (int)pbVar47;
    if (local_e8[(int)(pbVar27 + iVar45)] != 1) goto LAB_00080e9c;
    uVar19 = in_fpscr & 0xfffffff | (uint)(fVar69 < 0.0) << 0x1f | (uint)(fVar69 == 0.0) << 0x1e;
    uVar39 = uVar19 | (uint)NAN(fVar69) << 0x1c;
    bVar16 = (byte)(uVar19 >> 0x18);
    if ((bool)(bVar16 >> 6 & 1) || bVar16 >> 7 != ((byte)(uVar39 >> 0x1c) & 1)) {
      fVar63 = hypotf(local_d0 - fVar58,local_cc - fVar63);
      uVar19 = uVar39 & 0xfffffff | (uint)(fVar63 == 0.5) << 0x1e;
      in_fpscr = uVar19 | (uint)(0.5 <= fVar63) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar19 >> 0x1e,0)) {
        if (pbVar23 == (byte *)0x0) {
          pbVar23 = (byte *)(pbVar22);
          fVar62 = fVar55;
          local_1b8 = (byte *)(pbVar38);
          local_1ac = (byte *)(pbVar15);
        }
        else {
          if (fVar55 < fVar62) {
            fVar62 = fVar55;
            local_1b8 = (byte *)(pbVar38);
            local_1ac = (byte *)(pbVar15);
          }
          in_fpscr = uVar39 & 0xfffffff;
        }
      }
      goto LAB_00080e9c;
    }
    pbVar18 = (byte *)(pbVar27 + -1);
    bVar52 = (int)pbVar18 < 0;
    bVar51 = pbVar18 == (byte *)0x0;
    if (!bVar52) {
      bVar51 = pbVar47 == pbVar18;
    }
    if (!bVar51 && (!bVar52 && (int)pbVar18 <= (int)pbVar47)) {
      uVar35 = 1;
    }
    if (bVar51 || (bVar52 || (int)pbVar47 < (int)pbVar18)) {
      uVar35 = 0;
    }
    if (!bVar51 && (!bVar52 && (int)pbVar18 <= (int)pbVar47)) {
      if (psVar28[(int)(pbVar18 + iVar45)] < 1) {
        uVar35 = 0;
      }
      else {
        uVar35 = *(uint *)((int)__s + psVar28[(int)(pbVar18 + iVar45)] * 4);
      }
    }
    if ((int)(pbVar27 + 1) < (int)pbVar47) {
      if (0 < psVar28[(int)(pbVar27 + 1 + iVar45)]) {
        uVar19 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + 1 + iVar45)] * 4);
        if (uVar35 < uVar19) {
          uVar35 = uVar19;
        }
      }
    }
    if (0 < psVar28[(int)(pbVar27 + iVar45)]) {
      uVar19 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + iVar45)] * 4);
      if (uVar35 < uVar19) {
        uVar35 = uVar19;
      }
    }
    pbVar18 = (byte *)(pbVar65 + -1);
    bVar51 = pbVar65 == (byte *)0x1;
    if (-1 < (int)pbVar18) {
      bVar51 = pbVar36 == pbVar18;
    }
    if (!bVar51 && (-1 < (int)pbVar18 && (int)pbVar18 <= (int)pbVar36)) {
      if (0 < psVar28[(int)(pbVar27 + (iVar45 - (int)pbVar47))]) {
        uVar19 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + (iVar45 - (int)pbVar47))] * 4);
        if (uVar35 < uVar19) {
          uVar35 = uVar19;
        }
      }
    }
    if ((int)(pbVar65 + 1) < (int)pbVar36) {
      if (0 < psVar28[(int)(pbVar27 + (int)pbVar47 + iVar45)]) {
        uVar19 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + (int)pbVar47 + iVar45)] * 4);
        if (uVar35 < uVar19) {
          uVar35 = uVar19;
        }
      }
    }
    fVar63 = hypotf(local_d0 - fVar58,local_cc - fVar63);
    uVar39 = uVar39 & 0xfffffff;
    uVar19 = uVar39 | (uint)(fVar63 == 0.5) << 0x1e;
    in_fpscr = uVar19 | (uint)(0.5 <= fVar63) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar19 >> 0x1e,0)) goto LAB_00080e9c;
    if (pbVar23 == (byte *)0x0) {
      pbVar23 = (byte *)(pbVar22);
      fVar62 = fVar55;
      local_1b8 = (byte *)(pbVar38);
      local_1ac = (byte *)(pbVar15);
      local_1a0 = uVar35;
      goto LAB_00080e9c;
    }
    pbVar27 = (byte *)((byte *)(uint)((int)uVar35 < 0x28));
    if ((int)uVar35 <= (int)local_1a0) {
      pbVar27 = (byte *)((byte *)0x0);
    }
    if (pbVar27 == (byte *)0x0) {
      pbVar27 = (byte *)((byte *)(uint)(uVar35 == local_1a0));
      if (0x27 < (int)uVar35) {
        pbVar27 = (byte *)((byte *)0x1);
      }
      if (pbVar27 != (byte *)0x0) {
        pbVar23 = (byte *)(pbVar27);
        in_fpscr = uVar39;
        if (fVar55 < fVar62) goto LAB_00081084;
      }
      goto LAB_00080e9c;
    }
LAB_00081084:
    iVar25 = iVar25 + 1;
    pbVar23 = (byte *)(pbVar27);
    fVar62 = fVar55;
    local_1b8 = (byte *)(pbVar38);
    local_1ac = (byte *)(pbVar15);
    local_1a0 = uVar35;
  } while (iVar25 != 0x168);
LAB_0008108e:
  if (pbVar23 == (byte *)0x0) {
    if ((int)pbVar46 <= (int)pbVar8) {
      iVar45 = (int)pbVar48 * (int)pbVar46;
      local_1a0 = (int)pfVar13 - (int)pbVar46;
      iVar25 = (int)pbVar47 * ((int)pbVar46 - (int)pbVar44) - (int)pbVar42;
      bVar51 = false;
      do {
        if ((int)pbVar10 <= (int)pbVar9) {
          uVar35 = ~(uint)pbVar46 >> 0x1f;
          if ((int)pbVar26 <= (int)pbVar46) {
            uVar35 = 0;
          }
          pbVar42 = (byte *)(pbVar10);
          do {
            while( true ) {
              bVar52 = pbVar42 == (byte *)0x0;
              if (-1 < (int)pbVar42) {
                bVar52 = pbVar48 == pbVar42;
              }
              uVar39 = in_fpscr;
              if (!bVar52 && (-1 < (int)pbVar42 && (int)pbVar42 <= (int)pbVar48)) break;
LAB_00081230:
              in_fpscr = uVar39;
              pbVar42 = (byte *)(pbVar42 + 1);
              if ((int)pbVar9 < (int)pbVar42) goto LAB_000812f0;
            }
            if (uVar35 == 0) goto LAB_00081230;
            bVar52 = pbVar42[iVar45 + *param_2] == 0x7f;
            if (pbVar42[iVar45 + *param_2] < 0x80) {
              bVar52 = (local_e8 + (int)pbVar42)[iVar25] == 1;
            }
            if (!bVar52) goto LAB_00081230;
            __y = BITCAST(double, VCVT_S32_TO_F64((int)pbVar46 - (int)pbVar6,
                                              (byte)(in_fpscr >> 0x16) & 3));
            dVar53 = BITCAST(double, VCVT_S32_TO_F64((int)pbVar42 - (int)pbVar7,
                                                 (byte)(in_fpscr >> 0x16) & 3));
            dVar53 = hypot(dVar53,__y);
            fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)pbVar42 - BITCAST(int, fVar57),
                                                (byte)(in_fpscr >> 0x16) & 3));
            fVar69 = BITCAST(float, VCVT_S32_TO_F32(local_1a0,(byte)(in_fpscr >> 0x16) & 3));
            fVar68 = hypotf(local_d0 - fVar68 * fVar67,local_cc - fVar69 * fVar67);
            in_fpscr = in_fpscr & 0xfffffff;
            uVar19 = in_fpscr | (uint)(fVar68 == 0.5) << 0x1e;
            uVar39 = uVar19 | (uint)(0.5 <= fVar68) << 0x1d;
            if (!(bool)((byte)(uVar39 >> 0x1d) & 1) || SUB41(uVar19 >> 0x1e,0)) goto LAB_00081230;
            fVar68 = (float)((double)fVar67 * dVar53);
            if (!bVar51) {
              fVar62 = fVar68;
              local_1b8 = (byte *)(pbVar42);
              local_1ac = (byte *)(pbVar46);
              bVar51 = true;
              goto LAB_00081230;
            }
            if (fVar68 < fVar62) {
              local_1b8 = (byte *)(pbVar42);
              fVar62 = fVar68;
              local_1ac = (byte *)(pbVar46);
            }
            pbVar42 = (byte *)(pbVar42 + 1);
          } while ((int)pbVar42 <= (int)pbVar9);
        }
LAB_000812f0:
        pbVar46 = (byte *)(pbVar46 + 1);
        iVar45 = iVar45 + (int)pbVar48;
        iVar25 = iVar25 + (int)pbVar47;
        local_1a0 = local_1a0 + -1;
      } while ((int)pbVar46 <= (int)pbVar8);
      if (bVar51) goto LAB_0008109a;
    }
    ceres_24f8a8((undefined4 *)(auStack_130),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2568));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_130)));
    std__operator(poVar12,"  no obstacle");
    uVar41 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_130));
  }
  else {
LAB_0008109a:
    fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)local_1b8 - BITCAST(int, fVar57),(byte)(in_fpscr >> 0x16) & 3));
    local_c4 = (float *)(BITCAST(float *, (fVar68 * fVar67)));
    FUN_0007546c((int *)(param_6),(undefined4 *)(&local_c4));
    fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)pfVar13 - (int)local_1ac,(byte)(in_fpscr >> 0x16) & 3));
    local_c4 = (float *)(BITCAST(float *, (fVar68 * fVar67)));
    FUN_0007546c((int *)(param_6),(undefined4 *)(&local_c4));
    ceres_24f8a8((undefined4 *)(auStack_128),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x256d));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_128)));
    std____ostream_insert_char_std__char_traits_char(poVar12,"  get near obstacle ",0x14);
    poVar12 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_6));
    std____ostream_insert_char_std__char_traits_char(poVar12,",",1);
    std__ostream___M_insert_double((double)*(float *)(*param_6 + 4));
    uVar41 = 0;
    ceres_24ff84((undefined4 *)(auStack_128));
  }
  if (local_dc != (undefined4 *)0x0) {
    operator_delete(local_dc);
  }
  if (local_74 != (byte *)0x0) {
    operator_delete(local_74);
  }
  if (local_e8 != (byte *)0x0) {
    operator_delete(local_e8);
  }
  if (__s != (void *)0x0) {
    operator_delete(__s);
  }
LAB_0008115e:
  if (local_a8 != (float *)0x0) {
    local_c4 = (float *)(local_a8);
    if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    (*local_ac)(local_b8,&local_c4);
  }
  local_a8 = (float *)((float *)0x0);
  if (local_b0 != (code *)0x0) {
    (*local_b0)(local_b8,local_b8,3);
  }
  if (local_f4 != (byte *)0x0) {
    operator_delete(local_f4);
  }
  if (local_100 != (void *)0x0) {
    operator_delete(local_100);
  }
  FUN_0002fc74((undefined4)(auStack_a4),(void *)(local_9c));
  if (local_10c != (void *)0x0) {
    operator_delete(local_10c);
  }
  if (local_118 == (float *)0x0) {
    return uVar41;
  }
  operator_delete(local_118);
  return uVar41;
}

