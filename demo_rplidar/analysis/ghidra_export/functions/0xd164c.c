
float * FUN_000d164c(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                    float param_5,float param_6,undefined4 param_7,undefined4 param_8,float param_9,
                    float param_10,float *param_11,int param_12,float *param_13,undefined1 *param_14
                    )

{
  ostream *poVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_e58;
  float *local_e54;
  float *local_e50;
  float local_e48;
  float *local_e3c;
  float *local_e34;
  float *local_e30;
  float local_e28;
  float local_e24;
  float local_e20;
  float local_e10;
  float local_e0c [3];
  float local_e00;
  float local_dfc;
  undefined4 local_df8;
  undefined4 local_df4;
  float local_df0;
  float local_dec;
  float local_de8;
  undefined4 local_de4;
  undefined4 local_de0;
  undefined4 local_ddc;
  undefined4 auStack_dd8 [2];
  undefined4 auStack_dd0 [2];
  undefined4 local_dc8;
  undefined4 auStack_dc4 [3];
  float afStack_db8 [84];
  float local_c68 [256];
  float local_868 [256];
  float local_468 [257];
  
  local_e00 = param_9;
  local_dfc = param_10;
  local_df8 = param_7;
  local_df4 = param_8;
  local_df0 = param_4;
  local_dec = param_5;
  local_de8 = param_6;
  local_de4 = param_1;
  local_de0 = param_2;
  local_ddc = param_3;
  std__chrono___V2__system_clock__now();
  if ((param_9 < 0.0) || (param_10 < 0.0)) {
    ceres_24f8a8((undefined4 *)(local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x7a5));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"Rotating",8);
    ceres_24ff84((undefined4 *)(local_468));
    param_11[3] = 0.0;
    param_11[4] = 0.0;
    param_11[5] = 0.0;
    param_11[6] = 0.0;
    *param_11 = param_4;
    param_11[1] = param_5;
    param_11[2] = param_6;
    *param_14 = 0;
    return (float *)(param_11);
  }
  fVar17 = *param_13;
  if (fVar17 <= param_13[1]) {
    iVar7 = 0;
    do {
      if (param_13[2] <= param_13[3]) {
        fVar16 = param_13[2];
        do {
          fVar16 = fVar16 + *(float *)(param_12 + 0x10);
          iVar7 = iVar7 + 1;
        } while (fVar16 <= param_13[3]);
      }
      fVar17 = fVar17 + *(float *)(param_12 + 0xc);
    } while (fVar17 <= param_13[1]);
    if (iVar7 - 1U < 0x100) {
      if (0.0 <= *(float *)(param_12 + 0x14)) {
        fVar17 = 0.0;
        uVar8 = 0;
        while( true ) {
          fVar17 = fVar17 + *(float *)(param_12 + 0x2c);
          uVar5 = uVar8 + 1;
          if (*(float *)(param_12 + 0x14) < fVar17) break;
          uVar8 = uVar5;
        }
        if (uVar8 < 0xc) {
          FUN_000d14b8((undefined4 *)(&local_dc8),(int *)(&DAT_0048fcfc));
          DAT_0048fcec = local_dc8;
          FUN_000cc424((undefined4 *)(&DAT_0048fcf0),(undefined4 *)(auStack_dc4));
          std__chrono___V2__system_clock__now();
          ceres_24f8a8((undefined4 *)(auStack_dd8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                       ,(undefined4)(0x82e));
          poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dd8)));
          std____ostream_insert_char_std__char_traits_char(poVar1,"Stat sz:  ",10);
          poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,uVar5));
          std____ostream_insert_char_std__char_traits_char(poVar1," \tTraj sz: ",0xb);
          piVar2 = (int *)((int *)std__ostream__operator(poVar1,iVar7));
          piVar9 = (int *)(*(int **)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x7c));
          if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_cast();
          }
          if ((char)piVar9[7] == '\0') {
            std__ctype_char____M_widen_init();
            if (*(code **)(*piVar9 + 0x18) != (code *)&LAB_000260ac_1) {
              (**(code **)(*piVar9 + 0x18))(piVar9,10);
            }
          }
          std__ostream__put((char)piVar2);
          std__ostream__flush();
          fVar25 = 1e-05;
          ceres_24ff84((undefined4 *)(auStack_dd8));
          fVar24 = *param_13;
          fVar16 = param_13[1];
          fVar17 = fVar25;
          if (fVar16 < fVar24) {
            local_e48 = 1e-05;
          }
          else {
            fVar18 = param_13[3];
            local_e58 = 0;
            local_e48 = 1e-05;
            do {
              fVar23 = param_13[2];
              if (fVar23 <= fVar18) {
                pfVar12 = (float *)(local_868 + local_e58);
                pfVar13 = (float *)((float *)(&DAT_0048fd3c + local_e58 * 0x150));
                local_e50 = (float *)(local_c68 + local_e58);
                local_e54 = (float *)(local_468 + local_e58);
                do {
                  FUN_0004be44();
                  if (0.0 <= *(float *)(param_12 + 0x14)) {
                    fVar22 = 0.0;
                    fVar20 = (fVar24 + fVar23) * 0.5;
                    pfVar10 = (float *)(pfVar13);
                    pfVar11 = (float *)(afStack_db8);
                    fVar16 = param_6;
                    fVar18 = param_5;
                    fVar21 = param_4;
                    do {
                      fVar14 = BITCAST(float, FUN_000a2aa0());
                      sincosf(fVar16,local_e0c,&local_e10);
                      fVar19 = *(float *)(param_12 + 0x2c);
                      fVar15 = *(float *)(param_12 + 0x14);
                      fVar22 = fVar22 + fVar19;
                      pfVar11[3] = fVar20;
                      fVar18 = fVar18 + local_e0c[0] * fVar20 * fVar19;
                      fVar21 = fVar21 + local_e10 * fVar20 * fVar19;
                      pfVar11[5] = fVar24;
                      fVar14 = (fVar23 - fVar24) / (fVar14 / 1000.0);
                      pfVar11[6] = fVar23;
                      pfVar10[3] = fVar20;
                      *pfVar11 = fVar21;
                      pfVar11[1] = fVar18;
                      *pfVar10 = fVar21;
                      pfVar10[1] = fVar18;
                      pfVar10[5] = fVar24;
                      pfVar10[6] = fVar23;
                      fVar16 = fVar16 + fVar14 * fVar19;
                      pfVar11[4] = fVar14;
                      pfVar10[4] = fVar14;
                      pfVar11[2] = fVar16;
                      pfVar10[2] = fVar16;
                      pfVar10 = (float *)(pfVar10 + 7);
                      pfVar11 = (float *)(pfVar11 + 7);
                    } while (fVar22 <= fVar15);
                  }
                  fVar18 = *(float *)(param_12 + 0x30);
                  fVar16 = afStack_db8[uVar8 * 7 + 3];
                  fVar21 = ABS(afStack_db8[uVar8 * 7] - *(float *)(param_12 + 0xa0)) +
                           ABS(afStack_db8[uVar8 * 7 + 1] - *(float *)(param_12 + 0xa4));
                  *local_e50 = fVar21;
                  local_e50 = (float *)(local_e50 + 1);
                  fVar25 = fVar25 + fVar21;
                  fVar16 = 1.0 - fVar16 / fVar18;
                  *local_e54 = fVar16;
                  local_e54 = (float *)(local_e54 + 1);
                  fVar17 = fVar17 + fVar16;
                  FUN_0004be44();
                  if ((uint)((*(int *)&DAT_0048fd00) - (*(int *)&DAT_0048fcfc)) >> 3 == 0) {
                    *pfVar12 = 0.6944444;
                    fVar16 = 0.6944444;
LAB_000d19c0:
                    local_e48 = local_e48 + fVar16;
                  }
                  else {
                    fVar16 = FUN_000ccc1c((int)(param_12),(int)((int)afStack_db8),(int)(uVar5));
                    *pfVar12 = fVar16;
                    if (fVar16 < 100000.0) goto LAB_000d19c0;
                  }
                  FUN_0004be44();
                  pfVar12 = (float *)(pfVar12 + 1);
                  pfVar13 = (float *)(pfVar13 + 0x54);
                  local_e58 = local_e58 + 1;
                  fVar23 = fVar23 + *(float *)(param_12 + 0x10);
                  fVar18 = param_13[3];
                } while (fVar23 <= fVar18);
                fVar16 = param_13[1];
              }
              fVar24 = fVar24 + *(float *)(param_12 + 0xc);
            } while (fVar24 <= fVar16);
          }
          local_e30 = (float *)(local_c68);
          local_e34 = (float *)(local_868);
          local_e3c = (float *)(local_468);
          std__chrono___V2__system_clock__now();
          iVar4 = 0;
          iVar6 = -1;
          fVar16 = 1000.0;
          do {
            fVar18 = *local_e34;
            local_e34 = (float *)(local_e34 + 1);
            fVar24 = 100000.0;
            if (fVar18 != 100000.0) {
              fVar24 = (fVar18 / local_e48) * *(float *)(param_12 + 0x1c) +
                       (*local_e30 / fVar25) * *(float *)(param_12 + 0x18) +
                       (*local_e3c / fVar17) * *(float *)(param_12 + 0x20);
            }
            local_e30 = (float *)(local_e30 + 1);
            local_e3c = (float *)(local_e3c + 1);
            if (fVar24 <= fVar16) {
              iVar6 = iVar4;
            }
            else {
              fVar24 = fVar16;
            }
            iVar4 = iVar4 + 1;
            fVar16 = fVar24;
          } while (iVar4 != iVar7);
          local_e28 = param_5;
          local_e24 = param_4;
          local_e20 = param_6;
          if (iVar6 == -1) {
            fVar17 = *(float *)(param_12 + 0x14);
            *(bool *)(param_12 + 0x3c) = fVar17 == 0.2;
            *(bool *)(param_12 + 0x3a) = fVar17 == 0.7;
            *(bool *)(param_12 + 0x38) = fVar17 == 1.5;
            *(bool *)(param_12 + 0x35) = fVar17 == 3.0;
            *(bool *)(param_12 + 0x36) = fVar17 == 2.5;
            *(bool *)(param_12 + 0x3b) = fVar17 == 0.4;
            *(bool *)(param_12 + 0x39) = fVar17 == 1.0;
            *(bool *)(param_12 + 0x37) = fVar17 == 2.0;
            *(bool *)(param_12 + 0x34) = fVar17 == 3.5;
            ceres_24f8a8((undefined4 *)(auStack_dd0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                         ,(undefined4)(0x977));
            poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dd0)));
            std____ostream_insert_char_std__char_traits_char(poVar1,"Cant avoid obs>>AUTO",0x14);
            ceres_24ff84((undefined4 *)(auStack_dd0));
            fVar25 = 0.09;
            fVar24 = 0.0;
            *param_14 = 0;
            fVar17 = fVar25;
            fVar16 = fVar25;
          }
          else {
            iVar7 = iVar6 * 0x150;
            if ((0.1 <= *(float *)(&DAT_0048fd48 + iVar7)) || (*(char *)(param_12 + 0x2144) != '\0')
               ) {
              iVar6 = iVar6 * 0x150;
              local_e24 = *(float *)(&DAT_0048fd3c + iVar6);
              fVar17 = *(float *)(&DAT_0048fd48 + iVar6);
              fVar24 = *(float *)(&DAT_0048fd4c + iVar6);
              fVar25 = *(float *)(&DAT_0048fd50 + iVar6);
              local_e28 = *(float *)(&DAT_0048fd40 + iVar6);
              local_e20 = *(float *)(&DAT_0048fd44 + iVar6);
              fVar16 = *(float *)(&DAT_0048fd54 + iVar6);
            }
            else {
              fVar24 = 0.0;
              fVar17 = *(float *)(&DAT_0048fd48 + iVar7) * 1.4;
              fVar25 = *(float *)(&DAT_0048fd50 + iVar7) * 1.4;
              fVar16 = *(float *)(&DAT_0048fd54 + iVar7) * 1.4;
            }
            if (0x32 < *(int *)(param_12 + 0x40)) {
              *(undefined1 *)(param_12 + 0x3c) = 0;
              *(undefined4 *)(param_12 + 0x14) = 0x40600000;
              *(undefined1 *)(param_12 + 0x3b) = 0;
              *(undefined1 *)(param_12 + 0x3a) = 0;
              *(undefined1 *)(param_12 + 0x39) = 0;
              *(undefined1 *)(param_12 + 0x38) = 0;
              *(undefined1 *)(param_12 + 0x37) = 0;
              *(undefined1 *)(param_12 + 0x36) = 0;
              *(undefined1 *)(param_12 + 0x35) = 0;
              *(undefined1 *)(param_12 + 0x34) = 0;
            }
          }
          *param_11 = local_e24;
          param_11[3] = fVar17;
          param_11[4] = fVar24;
          param_11[1] = local_e28;
          param_11[5] = fVar25;
          param_11[6] = fVar16;
          param_11[2] = local_e20;
          FUN_000cdc40((undefined4 *)(&local_dc8));
          return (float *)(param_11);
        }
      }
      ceres_24f8a8((undefined4 *)(local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0x7cc));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_468)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"\n\t\tState size is larger than defined state size or less than zero\n",
                 0x42);
      ceres_24ff84((undefined4 *)(local_468));
      puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
      goto LAB_000d1b7c;
    }
  }
  ceres_24f8a8((undefined4 *)(local_468),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x7b7));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_468)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,
             "\n\t\tTrajectory size is larger than defined trajectory size or less than zero\n",0x4c
            );
  ceres_24ff84((undefined4 *)(local_468));
  puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
LAB_000d1b7c:
  *puVar3 = "size error";
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar3,&char_const___typeinfo,0);
}

