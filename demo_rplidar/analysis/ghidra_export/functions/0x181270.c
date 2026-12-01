
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00181270(undefined4 param_1,undefined4 *******param_2,float *param_3,undefined4 *param_4,
                 size_t *param_5,undefined4 *param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int **ppiVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined8 extraout_d0;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  int local_418;
  uint local_410;
  int *local_3ec;
  int local_3b4;
  int local_3b0;
  undefined4 local_3ac;
  int local_3a8;
  undefined4 *local_3a4;
  undefined4 *local_3a0;
  size_t local_39c;
  uint *local_398;
  uint *local_394;
  int local_390;
  int local_38c;
  int local_388;
  int local_384;
  undefined4 auStack_380 [2];
  uint local_378;
  uint local_374;
  int local_370;
  int *local_354;
  undefined4 auStack_348 [2];
  uint local_340;
  uint local_33c;
  int local_338;
  int *local_31c;
  undefined4 ******appppppuStack_310 [14];
  uint auStack_2d8 [2];
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int *local_2ac;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 *local_278;
  undefined4 *local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 *local_240;
  undefined4 *local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 auStack_230 [14];
  undefined4 auStack_1f8 [14];
  uint auStack_1c0 [14];
  undefined4 ******local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  int *local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 *local_ec;
  uint local_e0;
  int local_dc;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_b8;
  undefined1 *local_b4;
  undefined1 auStack_b0 [8];
  undefined1 **local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  undefined1 *local_7c;
  undefined1 auStack_78 [8];
  undefined1 **local_70;
  undefined1 *local_6c;
  int *local_68;
  undefined1 *local_64;
  uint local_60;
  int *local_5c;
  uint local_58;
  undefined1 *local_54;
  uint local_50;
  uint local_4c;
  int **local_48;
  int *local_44;
  int local_40 [3];
  
  fVar3 = (*(float *)&DAT_004c70dc);
  fVar2 = (*(float *)&DAT_004c70d8);
  fVar19 = *param_3;
  fVar18 = param_3[1];
  FUN_000ad5cc((undefined4 *)(auStack_380),(undefined4 *******)((undefined4 *******)&DAT_004c70e0));
  FUN_000ad5cc((undefined4 *)(auStack_348),(undefined4 *******)((undefined4 *******)&DAT_004c7118));
  FUN_000ad5cc((undefined4 *)(appppppuStack_310),(undefined4 *******)(param_2));
  FUN_000ad5cc((undefined4 *)(auStack_2d8),(undefined4 *******)(param_2));
  local_a8 = (undefined1 **)((undefined1 **)0x0);
  local_a4 = 0x40600000;
  opencv_2829a4((undefined4 *)(&local_70),(undefined4)(&local_a8));
  puVar5 = (undefined4 *)(opencv_282bf4());
  opencv_29d180((uint *)(auStack_2d8),(int *)((int *)&local_70),(undefined4 *)(puVar5));
  local_a8 = (undefined1 **)((undefined1 **)0x0);
  local_a4 = 0;
  opencv_2829a4((undefined4 *)(&local_70),(undefined4)(&local_a8));
  puVar5 = (undefined4 *)(opencv_282bf4());
  opencv_29d180((uint *)((uint *)appppppuStack_310),(int *)((int *)&local_70),(undefined4 *)(puVar5));
  if (local_374 != 0) {
    uVar10 = 0;
    do {
      if (local_378 != 0) {
        uVar7 = 0;
        fVar13 = BITCAST(float, VCVT_S32_TO_F32(uVar10,(byte)(in_fpscr >> 0x16) & 3));
        iVar15 = (int)((fVar13 - fVar2) + (fVar19 - fVar2) + fVar2);
        if (iVar15 < 0) {
          bVar11 = false;
        }
        else {
          bVar11 = true;
        }
        do {
          fVar13 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
          iVar16 = (int)((fVar13 - fVar3) + (fVar18 - fVar3) + fVar3);
          if (-1 < iVar16) {
            bVar1 = bVar11;
            if (local_2d0 <= iVar16) {
              bVar1 = false;
            }
            if ((bVar1) && (iVar15 < local_2cc)) {
              *(undefined1 *)(*local_2ac * iVar16 + local_2c8 + iVar15) =
                   *(undefined1 *)(*local_354 * uVar7 + local_370 + uVar10);
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_378);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_374);
  }
  FUN_00060490((int)((int)auStack_380));
  local_268 = 0x42ff0000;
  local_2a0 = 0x42ff0000;
  local_278 = (undefined4 *)(&local_298);
  local_274 = (undefined4 *)(&local_270);
  local_240 = (undefined4 *)(&local_260);
  local_23c = (undefined4 *)(&local_238);
  local_26c = 0;
  local_270 = 0;
  local_234 = 0;
  local_238 = 0;
  local_294 = 0;
  local_298 = 0;
  local_29c = 0;
  local_280 = 0;
  local_284 = 0;
  local_288 = 0;
  local_290 = 0;
  local_28c = 0;
  local_27c = 0;
  local_25c = 0;
  local_260 = 0;
  local_264 = 0;
  local_248 = 0;
  local_24c = 0;
  local_250 = 0;
  local_258 = 0;
  local_254 = 0;
  local_244 = 0;
  FUN_000ad5cc((undefined4 *)(auStack_230),(undefined4 *******)(param_2));
  opencv_28297c((undefined4 *)(&local_a8),(undefined4)(auStack_230));
  opencv_2829f4((undefined4 *)(&local_70),(undefined4)(&local_2a0));
  opencv_305fe0((undefined4 *)(&local_a8),(int *)((int *)&local_70),(uint)(0));
  FUN_00060490((int)((int)auStack_230));
  opencv_28297c((undefined4 *)(&local_a8),(undefined4)(auStack_2d8));
  opencv_2829f4((undefined4 *)(&local_70),(undefined4)(&local_268));
  opencv_305fe0((undefined4 *)(&local_a8),(int *)((int *)&local_70),(uint)(0));
  FUN_00060490((int)((int)auStack_2d8));
  FUN_000ad5cc((undefined4 *)(auStack_1f8),(undefined4 *******)(param_2));
  opencv_28297c((undefined4 *)(&local_e0),(undefined4)(&local_268));
  opencv_28297c((undefined4 *)(&local_a8),(undefined4)(&local_2a0));
  opencv_2829f4((undefined4 *)(&local_70),(undefined4)(auStack_1f8));
  opencv_282bf4();
  opencv_2bcb4c();
  local_a8 = (undefined1 **)((undefined1 **)0x5);
  local_a4 = 5;
  local_70 = (undefined1 **)((undefined1 **)0xffffffff);
  local_6c = (undefined1 *)((undefined1 *)0xffffffff);
  opencv_369ea0((uint *)(auStack_1c0),(uint)(2),(size_t *)((size_t *)&local_a8),(size_t *)((size_t *)&local_70));
  local_160 = (undefined4 *)(&local_180);
  local_188 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_15c = (undefined4 *)(&local_158);
  local_154 = 0;
  local_158 = 0;
  local_17c = 0;
  local_180 = 0;
  local_184 = 0;
  local_168 = 0;
  local_16c = 0;
  local_170 = 0;
  local_178 = 0;
  local_174 = 0;
  local_164 = 0;
  opencv_28297c((undefined4 *)(&local_118),(undefined4)(auStack_1f8));
  opencv_2829f4((undefined4 *)(&local_e0),(undefined4)(&local_188));
  opencv_28297c((undefined4 *)(&local_a8),(undefined4)(auStack_1c0));
  local_150 = 0xffffffff;
  uStack_14c = 0xffffffff;
  memset(&local_70,0,0x20);
  local_70 = (undefined1 **)((undefined1 **)0xffffffff);
  local_6c = (undefined1 *)(&DAT_7fefffff);
  local_68 = (int *)((int *)0xffffffff);
  local_64 = (undefined1 *)(&DAT_7fefffff);
  local_60 = 0xffffffff;
  local_5c = (int *)((int *)&DAT_7fefffff);
  local_58 = 0xffffffff;
  local_54 = (undefined1 *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(&local_118),(undefined4)(&local_e0),(undefined4)(&local_a8),(undefined4 *)(&local_150),(undefined4)(1),(undefined4)(0),(undefined4)(&local_70));
  FUN_00060490((int)((int)auStack_1f8));
  local_3b4 = 0;
  local_3b0 = 0;
  local_3ac = 0;
  local_3a8 = 0;
  local_3a4 = (undefined4 *)((undefined4 *)0x0);
  local_3a0 = (undefined4 *)((undefined4 *)0x0);
  FUN_000ad5cc((undefined4 *)(&local_150),(undefined4 *******)(&local_188));
  opencv_282bc8((undefined4 *)(&local_a8),(undefined4)(&local_150));
  local_6c = (undefined1 *)((undefined1 *)0x8004000c);
  local_64 = (undefined1 *)((undefined1 *)0x0);
  local_60 = 0;
  local_70 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_e0 = 0;
  local_dc = 0;
  local_68 = (int *)(&local_3b4);
  opencv_35b17c((undefined4 *)(&local_a8),(int *)((int *)&local_70),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_e0));
  FUN_00050150((int)((int)&local_150));
  if ((local_3b0 - local_3b4 >> 2) * -0x55555555 != 0) {
    iVar15 = 0;
    uVar10 = 0;
    do {
      local_68 = (int *)((int *)(local_3b4 + iVar15));
      local_64 = (undefined1 *)((undefined1 *)0x0);
      local_60 = 0;
      local_6c = (undefined1 *)((undefined1 *)0x8003000c);
      local_70 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      uVar12 = opencv_35c1c8((undefined4 *)(&local_70),(undefined4)(0));
      if (400 < (uint)(0.0 < BITCAST(double, CONCAT44(extraout_s1,uVar12))) *
                (int)(longlong)BITCAST(double, CONCAT44(extraout_s1,uVar12))) {
        if (local_3a4 == local_3a0) {
          FUN_000542d8((undefined4 *)(&local_3a8),(undefined4 *)((int *)(local_3b4 + iVar15)));
        }
        else {
          if (local_3a4 != (undefined4 *)0x0) {
            FUN_000bdfb4((undefined4 *)(local_3a4),(int *)((int *)(local_3b4 + iVar15)));
          }
          local_3a4 = (undefined4 *)(local_3a4 + 3);
        }
      }
      uVar10 = uVar10 + 1;
      iVar15 = iVar15 + 0xc;
    } while (uVar10 < (uint)((local_3b0 - local_3b4 >> 2) * -0x55555555));
  }
  iVar15 = (int)local_3a4 - local_3a8 >> 2;
  uVar10 = iVar15 * -0x55555555;
  if (uVar10 == 0) {
    local_3ec = (int *)((int *)0x0);
  }
  else {
    if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_3ec = (int *)(operator_new(iVar15 * -0x55555550));
    piVar17 = (int *)(local_3ec);
    do {
      if (piVar17 != (int *)0x0) {
        *piVar17 = 0;
        piVar17[1] = 0;
        piVar17[2] = 0;
        piVar17[3] = 0;
      }
      uVar10 = uVar10 - 1;
      piVar17 = (int *)(piVar17 + 4);
    } while (uVar10 != 0);
  }
  local_39c = 0;
  local_398 = (uint *)((uint *)0x0);
  local_394 = (uint *)((uint *)0x0);
  FUN_000ad5cc((undefined4 *)(&local_118),(undefined4 *******)(appppppuStack_310));
  if (((int)local_3a4 - local_3a8 >> 2) * -0x55555555 != 0) {
    local_418 = 0;
    local_410 = 0;
    piVar17 = (int *)(local_3ec);
    do {
      local_40[1] = 0;
      local_40[0] = 0;
      local_64 = (undefined1 *)((undefined1 *)0x0);
      local_68 = (int *)((int *)0x0);
      local_6c = (undefined1 *)((undefined1 *)0x0);
      local_70 = (undefined1 **)((undefined1 **)0x42ff0000);
      local_50 = 0;
      local_54 = (undefined1 *)((undefined1 *)0x0);
      local_58 = 0;
      local_60 = 0;
      local_5c = (int *)((int *)0x0);
      local_4c = 0;
      local_48 = (int **)(&local_68);
      local_44 = (int *)(local_40);
      opencv_2829f4((undefined4 *)(&local_a8),(undefined4)(&local_70));
      opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(appppppuStack_310),
                    (int *)((int *)&local_a8));
      local_9c = 0;
      local_a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_98 = 0;
      local_a0 = local_3a8 + local_418;
      local_a4 = -0x7ffcfff4;
      opencv_35bfc0((undefined4 *)(&local_390),(undefined4 *)(&local_a8));
      piVar17[2] = local_388;
      *piVar17 = local_390;
      piVar17[1] = local_38c;
      piVar17[3] = local_384;
      opencv_2846dc((uint *)(&local_e0),(uint *)((uint *)&local_70),(int *)(piVar17));
      local_150 = 0;
      uStack_14c = 0x406fe000;
      opencv_2829a4((undefined4 *)(&local_a8),(undefined4)(&local_150));
      puVar5 = (undefined4 *)(opencv_282bf4());
      opencv_29d180((uint *)(&local_e0),(int *)((int *)&local_a8),(undefined4 *)(puVar5));
      if (local_cc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_cc);
          iVar15 = *local_cc;
          bVar11 = (bool)hasExclusiveAccess(local_cc);
        } while (!bVar11);
        *local_cc = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          opencv_28289c((int)((int)&local_e0));
        }
      }
      iVar15 = 0;
      local_c0 = 0;
      local_c4 = 0;
      local_c8 = 0;
      local_d0 = 0;
      if (0 < local_dc) {
        puVar5 = (undefined4 *)((undefined4 *)(local_b8 + -4));
        do {
          puVar5 = (undefined4 *)(puVar5 + 1);
          *puVar5 = 0;
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_dc);
      }
      local_cc = (int *)((int *)0x0);
      if (local_b4 != auStack_b0) {
        opencv_27f94c((int)((int)local_b4));
      }
      opencv_2846dc((uint *)((uint *)&local_a8),(uint *)(&local_118),(int *)(piVar17));
      local_150 = 0;
      uStack_14c = 0x406fe000;
      opencv_2829a4((undefined4 *)(&local_e0),(undefined4)(&local_150));
      puVar5 = (undefined4 *)(opencv_282bf4());
      opencv_29d180((uint *)((uint *)&local_a8),(int *)((int *)&local_e0),(undefined4 *)(puVar5));
      if (local_94 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_94);
          iVar15 = *local_94;
          bVar11 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar11);
        *local_94 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          opencv_28289c((int)((int)&local_a8));
        }
      }
      iVar15 = 0;
      local_88 = 0;
      local_8c = 0;
      local_90 = 0;
      local_98 = 0;
      if (0 < local_a4) {
        puVar5 = (undefined4 *)((undefined4 *)(local_80 + -4));
        do {
          puVar5 = (undefined4 *)(puVar5 + 1);
          *puVar5 = 0;
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_a4);
      }
      local_94 = (int *)((int *)0x0);
      if (local_7c != auStack_78) {
        opencv_27f94c((int)((int)local_7c));
      }
      if (local_398 == local_394) {
        FUN_00180ff0((undefined4 *)(&local_39c),(undefined4 *)(&local_70));
      }
      else {
        if (local_398 != (uint *)0x0) {
          local_398[1] = (uint)local_6c;
          *local_398 = (uint)local_70;
          local_398[2] = (uint)local_68;
          local_398[3] = (uint)local_64;
          local_398[5] = (uint)local_5c;
          local_398[4] = local_60;
          local_398[7] = (uint)local_54;
          local_398[6] = local_58;
          local_398[8] = local_50;
          local_398[10] = (uint)(local_398 + 2);
          local_398[0xb] = (uint)(local_398 + 0xc);
          local_398[9] = local_4c;
          local_398[0xd] = 0;
          local_398[0xc] = 0;
          if (local_5c != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_5c);
              bVar11 = (bool)hasExclusiveAccess(local_5c);
            } while (!bVar11);
            *local_5c = *local_5c + 1;
            DataMemoryBarrier(0x1b);
          }
          if ((int)local_6c < 3) {
            piVar6 = (int *)((int *)local_398[0xb]);
            *piVar6 = *local_44;
            piVar6[1] = local_44[1];
          }
          else {
            local_398[1] = 0;
            opencv_288510((int)((int)local_398),(int)((int)&local_70));
          }
        }
        local_398 = (uint *)(local_398 + 0xe);
      }
      if (local_5c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_5c);
          iVar15 = *local_5c;
          bVar11 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar11);
        *local_5c = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          opencv_28289c((int)((int)&local_70));
        }
      }
      iVar15 = 0;
      local_50 = 0;
      local_54 = (undefined1 *)((undefined1 *)0x0);
      local_58 = 0;
      local_60 = 0;
      if (0 < (int)local_6c) {
        ppiVar8 = (int **)(local_48 + -1);
        do {
          ppiVar8 = (int **)(ppiVar8 + 1);
          *ppiVar8 = (int *)((int *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)local_6c);
      }
      local_5c = (int *)((int *)0x0);
      if (local_44 != local_40) {
        opencv_27f94c((int)((int)local_44));
      }
      piVar17 = (int *)(piVar17 + 4);
      local_410 = local_410 + 1;
      local_418 = local_418 + 0xc;
    } while (local_410 < (uint)(((int)local_3a4 - local_3a8 >> 2) * -0x55555555));
  }
  puVar9 = (uint *)(local_398);
  if (((int)((int)local_398 - local_39c) >> 3) * -0x49249249 == 0) {
    if (local_398 == local_394) {
      FUN_00180ff0((undefined4 *)(&local_39c),(undefined4 *)(&local_118));
      puVar9 = (uint *)(local_398);
    }
    else {
      if (local_398 != (uint *)0x0) {
        local_398[1] = local_114;
        local_398[2] = local_110;
        *local_398 = local_118;
        local_398[3] = local_10c;
        local_398[5] = (uint)local_104;
        local_398[4] = local_108;
        local_398[7] = local_fc;
        local_398[8] = local_f8;
        local_398[6] = local_100;
        local_398[0xd] = 0;
        local_398[0xc] = 0;
        local_398[9] = local_f4;
        local_398[10] = (uint)(local_398 + 2);
        local_398[0xb] = (uint)(local_398 + 0xc);
        if (local_104 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_104);
            bVar11 = (bool)hasExclusiveAccess(local_104);
          } while (!bVar11);
          *local_104 = *local_104 + 1;
          DataMemoryBarrier(0x1b);
        }
        if ((int)local_114 < 3) {
          puVar5 = (undefined4 *)((undefined4 *)local_398[0xb]);
          *puVar5 = *local_ec;
          puVar5[1] = local_ec[1];
        }
        else {
          local_398[1] = 0;
          opencv_288510((int)((int)local_398),(int)((int)&local_118));
        }
      }
      puVar9 = (uint *)(local_398 + 0xe);
    }
  }
  puVar4 = (uint *)(local_394);
  local_70 = (undefined1 **)((undefined1 **)*param_5);
  *param_5 = local_39c;
  local_6c = (undefined1 *)((undefined1 *)param_5[1]);
  local_39c = 0;
  local_398 = (uint *)((uint *)0x0);
  local_394 = (uint *)((uint *)0x0);
  param_5[1] = (size_t)puVar9;
  local_68 = (int *)((int *)param_5[2]);
  param_5[2] = (size_t)puVar4;
  FUN_0017ecd0((int *)((int *)&local_70));
  FUN_0012aa90((undefined4 *)(param_6),(undefined4 *)(&local_118));
  FUN_000ad5cc((undefined4 *)(&local_70),(undefined4 *******)(param_2));
  local_e0 = 0;
  local_dc = 0;
  opencv_2829a4((undefined4 *)(&local_a8),(undefined4)(&local_e0));
  puVar5 = (undefined4 *)(opencv_282bf4());
  opencv_29d180((uint *)((uint *)&local_70),(int *)((int *)&local_a8),(undefined4 *)(puVar5));
  if (local_33c != 0) {
    uVar10 = 0;
    do {
      if (local_340 != 0) {
        uVar7 = 0;
        do {
          while (*(char *)(*local_31c * uVar7 + local_338 + uVar10) != '\x7f') {
            uVar7 = uVar7 + 1;
            if (local_340 <= uVar7) goto LAB_00181baa;
          }
          fVar14 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
          fVar13 = BITCAST(float, VCVT_S32_TO_F32(uVar10,(byte)(in_fpscr >> 0x16) & 3));
          piVar17 = (int *)((int *)(int)((fVar14 - fVar3) + (fVar18 - fVar3) + fVar3));
          if (-1 < (int)piVar17) {
            iVar15 = (int)((fVar13 - fVar2) + (fVar19 - fVar2) + fVar2);
            bVar11 = iVar15 == 0;
            if (-1 < iVar15) {
              bVar11 = local_68 == piVar17;
            }
            if ((!bVar11 && (-1 < iVar15 && (int)piVar17 <= (int)local_68)) &&
               (iVar15 < (int)local_64)) {
              *(undefined1 *)(*local_44 * (int)piVar17 + local_60 + iVar15) = 0x7f;
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_340);
      }
LAB_00181baa:
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_33c);
  }
  FUN_0012aa90((undefined4 *)(param_4),(undefined4 *)(&local_70));
  FUN_00050150((int)((int)&local_70));
  FUN_00050150((int)((int)&local_118));
  FUN_0017ecd0((int *)((int *)&local_39c));
  if (local_3ec != (int *)0x0) {
    operator_delete(local_3ec);
  }
  FUN_00051af0((undefined4 *)(&local_3a8));
  FUN_00051af0((undefined4 *)(&local_3b4));
  FUN_00050150((int)((int)&local_188));
  FUN_00050150((int)((int)auStack_1c0));
  FUN_00050150((int)((int)auStack_1f8));
  FUN_00050150((int)((int)auStack_230));
  FUN_00050150((int)((int)&local_268));
  FUN_00050150((int)((int)&local_2a0));
  FUN_00050150((int)((int)auStack_2d8));
  FUN_00050150((int)((int)appppppuStack_310));
  FUN_00050150((int)((int)auStack_348));
  FUN_00050150((int)((int)auStack_380));
  return;
}

