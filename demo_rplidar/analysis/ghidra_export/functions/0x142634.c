
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00142634(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  bool bVar6;
  uint in_fpscr;
  float local_138;
  float local_134;
  float local_130;
  float afStack_12c [2];
  float afStack_124 [2];
  undefined8 uStack_11c;
  undefined4 auStack_114 [2];
  undefined4 auStack_10c [2];
  undefined4 auStack_104 [2];
  void *local_fc;
  void *local_f8;
  undefined4 local_f4;
  void *local_f0;
  void *local_ec;
  undefined4 local_e8;
  int *local_e4;
  int *local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  
  ceres_24f8a8((undefined4 *)(&local_74),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x2f));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"hough_match: Computer Start",0x1b);
  ceres_24ff84((undefined4 *)(&local_74));
  if ((uint)(param_1[0x2c] - param_1[0x2b]) >> 2 == 0) {
    ceres_24f8a8((undefined4 *)(&local_74),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                 ,(undefined4)(0x31));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"hough_match: Local Hough Spectrum Empty",0x27);
    bVar6 = false;
    ceres_24ff84((undefined4 *)(&local_74));
  }
  else {
    local_b8 = (void *)((void *)0x0);
    local_b4 = 0;
    local_b0 = 0;
    local_ac = (void *)((void *)0x0);
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = (void *)((void *)0x0);
    local_9c = 0;
    local_98 = 0;
    iVar3 = FUN_001414b8((undefined4)(param_1),(int *)(param_2),(int *)((int *)&local_b8));
    bVar6 = false;
    if (iVar3 != 0) {
      local_fc = (void *)((void *)0x0);
      local_f8 = (void *)((void *)0x0);
      local_f4 = 0;
      iVar3 = FUN_00141e70((int *)(param_1),(int *)((int *)&local_b8),(int *)((int *)&local_fc));
      bVar6 = false;
      if (iVar3 != 0) {
        local_f0 = (void *)((void *)0x0);
        local_ec = (void *)((void *)0x0);
        local_e8 = 0;
        iVar3 = FUN_00141988((int)((int)param_1),(int *)((int *)&local_fc),(int *)((int *)&local_f0));
        bVar6 = false;
        if (iVar3 != 0) {
          local_e4 = (int *)((int *)0x0);
          local_f8 = (void *)(local_fc);
          local_e0 = (int *)((int *)0x0);
          local_dc = 0;
          iVar3 = FUN_00141bd8((undefined4)(param_1),(int *)((int *)&local_f0),(int *)((int *)&local_e4));
          bVar6 = false;
          if (iVar3 != 0) {
            local_ec = (void *)(local_f0);
            ceres_24f8a8((undefined4 *)(&local_74),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                         ,(undefined4)(0x4b));
            poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar2,"hough_match: Computer Pose in MapId ",0x24);
            std__ostream___M_insert_unsigned_long((ulong)poVar2);
            ceres_24ff84((undefined4 *)(&local_74));
            piVar1 = (int *)(local_e0);
            if (local_e0 != local_e4) {
              piVar5 = (int *)(local_e4);
              do {
                local_134 = 0.0;
                local_130 = 0.0;
                iVar3 = FUN_0013f44c((int *)(param_1),(undefined4 *)(afStack_12c),(undefined4 *)(afStack_124),(int *)(piVar5));
                if (iVar3 != 0) {
                  local_74 = (void *)((void *)0x0);
                  local_70 = 0;
                  local_6c = 0;
                  local_68 = (void *)((void *)0x0);
                  local_64 = 0;
                  local_60 = 0;
                  local_5c = (void *)((void *)0x0);
                  local_58 = 0;
                  local_54 = 0;
                  iVar3 = FUN_0013f5f8((int)((int)param_1),(undefined4 *)(&local_74),(float *)(afStack_12c),(float *)(afStack_124),(float *)(&local_134),
                                       (int *)(piVar5));
                  if ((iVar3 != 0) &&
                     (iVar3 = FUN_0013f914((undefined4)(param_1),(undefined4 *)(&local_74),(float *)(&local_134)), iVar3 != 0)) {
                    iVar3 = FUN_001411f0((undefined4)(param_1),(int *)((int *)&local_b8),(int *)((int *)&local_74),(float *)(&local_134),
                                         (undefined4 *)((undefined4 *)&uStack_11c));
                    if (iVar3 != 0) {
                      local_d4 = BITCAST(float, VCVT_S32_TO_F32(local_3c,(byte)(in_fpscr >> 0x16) & 3));
                      local_d8 = BITCAST(float, VCVT_S32_TO_F32(local_40,(byte)(in_fpscr >> 0x16) & 3));
                      local_138 = BITCAST(float, FUN_0013fc20((int)((int)param_1),(int *)(param_2),(float *)(&local_d8),(float *)(&local_134),
                                                      (undefined8 *)(&uStack_11c),(undefined4 *)(piVar5)));
                      ceres_24f8a8((undefined4 *)(auStack_114),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                                   ,(undefined4)(0x59));
                      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_114)));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar2,"hough_match: MapId ",0x13);
                      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar2,", Success With Pose In pixel x: ",0x20);
                      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_134));
                      std____ostream_insert_char_std__char_traits_char(poVar2,", y: ",5);
                      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_130));
                      std____ostream_insert_char_std__char_traits_char(poVar2,", phi: ",7);
                      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*piVar5));
                      std____ostream_insert_char_std__char_traits_char(poVar2,", Confident: ",0xd)
                      ;
                      std__ostream___M_insert_double((double)local_138);
                      ceres_24ff84((undefined4 *)(auStack_114));
                      in_fpscr = in_fpscr & 0xfffffff;
                      if (local_138 <= BITCAST(float, param_1[0x31])) {
                        FUN_001413e4((undefined4 *)(&local_d8),(int *)(param_1),(float *)(&local_134),(int *)(piVar5),(undefined4 *)(&local_138),(int)((int)param_2),
                                     (undefined4)(param_3));
                        ceres_24f8a8((undefined4 *)(auStack_104),
                                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                                     ,(undefined4)(0x61));
                        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_104)));
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar2,"hough_match: MapId ",0x13);
                        poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar2,", Confident Success ",0x14);
                        poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_138));
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar2,", x/y/theta: ",0xd);
                        poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_d4));
                        std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
                        poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_d0));
                        std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
                        std__ostream___M_insert_double((double)local_cc);
                        ceres_24ff84((undefined4 *)(auStack_104));
                        pfVar4 = (float *)((float *)param_1[0x2f]);
                        if (pfVar4 == (float *)param_1[0x30]) {
                          FUN_001415d4((int *)(param_1 + 0x2e),(undefined4 *)(&local_d8));
                        }
                        else {
                          if (pfVar4 != (float *)0x0) {
                            *pfVar4 = local_d8;
                            pfVar4[1] = local_d4;
                            pfVar4[2] = local_d0;
                            pfVar4[3] = local_cc;
                            pfVar4[4] = local_c8;
                            pfVar4[5] = fStack_c4;
                            pfVar4[6] = fStack_c0;
                            pfVar4[7] = fStack_bc;
                          }
                          param_1[0x2f] = (int)(pfVar4 + 8);
                        }
                        FUN_0002aa44((undefined4 *)(&local_74));
                        goto LAB_001427fa;
                      }
                      ceres_24f8a8((undefined4 *)(auStack_10c),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
                                   ,(undefined4)(0x5c));
                      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_10c)));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar2,"hough_match: MapId ",0x13);
                      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar2,", Confident Fail With ",0x16);
                      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_138));
                      std__operator(poVar2,", Continue To Next Pose");
                      ceres_24ff84((undefined4 *)(auStack_10c));
                    }
                  }
                  if (local_5c != (void *)0x0) {
                    operator_delete(local_5c);
                  }
                  if (local_68 != (void *)0x0) {
                    operator_delete(local_68);
                  }
                  if (local_74 != (void *)0x0) {
                    operator_delete(local_74);
                  }
                }
LAB_001427fa:
                piVar5 = (int *)(piVar5 + 1);
              } while (piVar1 != piVar5);
            }
            bVar6 = param_1[0x2e] != param_1[0x2f];
          }
          if (local_e4 != (int *)0x0) {
            operator_delete(local_e4);
          }
        }
        if (local_f0 != (void *)0x0) {
          operator_delete(local_f0);
        }
      }
      if (local_fc != (void *)0x0) {
        operator_delete(local_fc);
      }
    }
    if (local_a0 != (void *)0x0) {
      operator_delete(local_a0);
    }
    if (local_ac != (void *)0x0) {
      operator_delete(local_ac);
    }
    if (local_b8 != (void *)0x0) {
      operator_delete(local_b8);
      return bVar6;
    }
  }
  return bVar6;
}

