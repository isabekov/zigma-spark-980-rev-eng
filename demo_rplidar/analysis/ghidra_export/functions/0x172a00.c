
void FUN_00172a00(uint *param_1)

{
  uint *__src;
  char cVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  size_t sVar9;
  size_t __n;
  undefined4 uVar10;
  size_t sVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  void *local_3400;
  uint local_33fc;
  void *local_33f0;
  int local_33ec;
  void *local_33e8;
  int local_33e4;
  uint uStack_33dc;
  undefined4 auStack_33d8 [2];
  undefined4 auStack_33d0 [2];
  undefined4 auStack_33c8 [2];
  undefined4 auStack_33c0 [2];
  uint *local_33b8;
  uint local_33b4;
  uint local_33b0;
  undefined4 local_33ac;
  uint *local_33a0;
  uint local_339c;
  uint local_3398;
  undefined4 local_3394;
  undefined4 auStack_3388 [2];
  int local_3380;
  uint local_337c;
  undefined1 local_3378;
  uint local_3370;
  undefined4 *local_3364;
  undefined4 *local_3360;
  undefined4 *puStack_3358;
  undefined4 local_3354;
  undefined4 uStack_3350;
  undefined2 local_334c;
  undefined4 local_3344;
  undefined4 local_3340;
  int iStack_3334;
  undefined4 *local_3330;
  undefined4 *local_332c;
  undefined4 *local_3328;
  undefined4 local_3324;
  undefined4 local_3320;
  uint local_331c;
  undefined1 auStack_3318 [4];
  undefined4 local_3314;
  undefined4 local_3310;
  int iStack_3304;
  undefined4 *local_3300;
  undefined4 *local_32fc;
  int aiStack_32a0 [3];
  int aiStack_3294 [3];
  undefined4 local_3288;
  undefined4 uStack_3284;
  undefined4 uStack_3280;
  undefined4 uStack_327c;
  undefined4 local_3278;
  undefined4 uStack_3274;
  undefined4 uStack_3270;
  undefined4 uStack_326c;
  undefined4 local_3268;
  void *local_3264;
  int local_3260;
  void *local_3258;
  int local_3254;
  void *local_324c;
  int local_3248;
  int aiStack_3240 [3];
  undefined4 local_3234;
  undefined4 uStack_3230;
  undefined4 uStack_322c;
  undefined4 uStack_3228;
  undefined4 local_3224;
  void *local_3220;
  int local_321c;
  undefined4 local_31cc;
  undefined1 local_31c8;
  char *local_19a8;
  undefined4 local_19a4;
  char local_19a0 [4];
  undefined4 local_199c;
  undefined1 auStack_1998 [120];
  int aiStack_1920 [3];
  int aiStack_1914 [3];
  undefined4 local_1908;
  undefined4 uStack_1904;
  undefined4 uStack_1900;
  undefined4 uStack_18fc;
  undefined4 local_18f8;
  undefined4 uStack_18f4;
  undefined4 uStack_18f0;
  undefined4 uStack_18ec;
  undefined4 local_18e8;
  void *local_18e4;
  void *local_18e0;
  void *local_18dc;
  void *local_18d8;
  void *local_18d4;
  void *local_18d0;
  void *local_18cc;
  void *local_18c8;
  void *local_18c4;
  int aiStack_18c0 [3];
  undefined4 local_18b4;
  undefined4 uStack_18b0;
  undefined4 uStack_18ac;
  undefined4 uStack_18a8;
  undefined4 local_18a4;
  void *local_18a0;
  void *local_189c;
  void *local_1898;
  undefined4 local_184c;
  undefined1 local_1848;
  
  FUN_001715bc((undefined4 *)(auStack_3388));
  FUN_0004be44();
  local_19a8 = (char *)(local_19a0);
  local_19a4 = 6;
  local_199c = (uint *)((uint *)((uint)local_199c._3_1_ << 0x18));
  builtin_strncpy(local_19a0,"./ma",4);
  local_199c = (uint *)((uint *)CONCAT22(local_199c._2_2_,0x7370));
  cVar1 = FUN_00171688((int)((int)auStack_3388),(undefined4 *)((undefined4 *)&local_19a8));
  if (local_19a8 != local_19a0) {
    operator_delete(local_19a8);
  }
  if (cVar1 == '\0') {
    FUN_0016fc30((undefined4 *)(&local_3328));
    local_19a8 = (char *)(local_19a0);
    local_19a4 = 5;
    uVar15 = (uint)local_199c >> 8;
    builtin_strncpy(local_19a0,"./ma",4);
    local_199c = (uint *)((uint *)CONCAT31((uint3)uVar15 & 0xffff00,0x70));
    cVar1 = FUN_0016fff4((int)((int)&local_3328),(undefined4 *)((undefined4 *)&local_19a8));
    if (local_19a8 != local_19a0) {
      operator_delete(local_19a8);
    }
    if (cVar1 != '\0') {
      FUN_0016ebc4((undefined4 *)((undefined4 *)&local_19a8));
      local_199c = (uint *)((uint *)0x1);
      memcpy(auStack_1998,auStack_3318,0x78);
      FUN_0002dc6c((int *)(aiStack_1920),(int *)(aiStack_32a0));
      FUN_0002dc6c((int *)(aiStack_1914),(int *)(aiStack_3294));
      local_33f0 = (void *)(local_3264);
      local_33ec = local_3260;
      local_1908 = local_3288;
      uStack_1904 = uStack_3284;
      uStack_1900 = uStack_3280;
      uStack_18fc = uStack_327c;
      sVar11 = local_3260 - (int)local_3264;
      local_18f8 = local_3278;
      uStack_18f4 = uStack_3274;
      uStack_18f0 = uStack_3270;
      uStack_18ec = uStack_326c;
      uVar15 = ((int)sVar11 >> 2) * -0x33333333;
      local_18e8 = local_3268;
      if ((uint)(((int)local_18dc - (int)local_18e4 >> 2) * -0x33333333) < uVar15) {
        pvVar5 = (void *)((void *)0x0);
        if (uVar15 != 0) {
          if (0xccccccc < uVar15) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar5 = (void *)(operator_new(sVar11));
          if (uVar15 != 0) {
            memmove(pvVar5,local_3264,sVar11);
          }
        }
        if (local_18e4 != (void *)0x0) {
          operator_delete(local_18e4);
        }
        local_18e0 = (void *)((void *)(sVar11 + (int)pvVar5));
        local_18e4 = (void *)(pvVar5);
        local_18dc = (void *)(local_18e0);
      }
      else {
        sVar9 = (int)local_18e0 - (int)local_18e4;
        uVar12 = ((int)sVar9 >> 2) * -0x33333333;
        if (uVar12 < uVar15) {
          if (uVar12 != 0) {
            memmove(local_18e4,local_3264,sVar9);
            local_33f0 = (void *)(local_3264);
            sVar9 = (int)local_18e0 - (int)local_18e4;
            local_33ec = local_3260;
          }
          __n = local_33ec - (int)((int)local_33f0 + sVar9);
          if (((int)__n >> 2) * -0x33333333 == 0) goto LAB_00172ee0;
          memmove(local_18e0,(void *)((int)local_33f0 + sVar9),__n);
          local_18e0 = (void *)((void *)(sVar11 + (int)local_18e4));
        }
        else if (uVar15 == 0) {
LAB_00172ee0:
          local_18e0 = (void *)((void *)(sVar11 + (int)local_18e4));
        }
        else {
          memmove(local_18e4,local_3264,sVar11);
          local_18e0 = (void *)((void *)(sVar11 + (int)local_18e4));
        }
      }
      uVar12 = local_3254 - (int)local_3258;
      uVar15 = ((int)uVar12 >> 2) * 0x38e38e39;
      if ((uint)(((int)local_18d0 - (int)local_18d8 >> 2) * 0x38e38e39) < uVar15) {
        if (uVar15 == 0) {
          local_3400 = (void *)((void *)0x0);
        }
        else {
          if (0x71c71c7 < uVar15) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_3400 = (void *)(operator_new(uVar12));
          if (uVar15 != 0) {
            memmove(local_3400,local_3258,uVar12);
          }
        }
        if (local_18d8 != (void *)0x0) {
          operator_delete(local_18d8);
        }
        local_18d4 = (void *)((void *)((int)local_3400 + uVar12));
        local_18d8 = (void *)(local_3400);
        local_18d0 = (void *)(local_18d4);
      }
      else {
        sVar11 = (int)local_18d4 - (int)local_18d8;
        uVar7 = ((int)sVar11 >> 2) * 0x38e38e39;
        if (uVar7 < uVar15) {
          if (uVar7 != 0) {
            memmove(local_18d8,local_3258,sVar11);
            sVar11 = (int)local_18d4 - (int)local_18d8;
          }
          sVar9 = local_3254 - (int)((int)local_3258 + sVar11);
          if (((int)sVar9 >> 2) * 0x38e38e39 != 0) {
            memmove(local_18d4,(void *)((int)local_3258 + sVar11),sVar9);
          }
        }
        else if (uVar15 != 0) {
          memmove(local_18d8,local_3258,uVar12);
          local_18d4 = (void *)((void *)((int)local_18d8 + uVar12));
          goto LAB_00172f3c;
        }
        local_18d4 = (void *)((void *)((int)local_18d8 + uVar12));
      }
LAB_00172f3c:
      sVar11 = local_3248 - (int)local_324c;
      uVar15 = (int)sVar11 >> 4;
      if ((uint)((int)local_18c4 - (int)local_18cc >> 4) < uVar15) {
        if (uVar15 == 0) {
          local_3400 = (void *)((void *)0x0);
        }
        else {
          if (0xfffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_3400 = (void *)(operator_new(sVar11));
          if (uVar15 != 0) {
            memmove(local_3400,local_324c,sVar11);
          }
        }
        if (local_18cc != (void *)0x0) {
          operator_delete(local_18cc);
        }
        local_18c8 = (void *)((void *)(sVar11 + (int)local_3400));
        local_18cc = (void *)(local_3400);
        local_18c4 = (void *)(local_18c8);
      }
      else {
        sVar9 = (int)local_18c8 - (int)local_18cc;
        if ((uint)((int)sVar9 >> 4) < uVar15) {
          if ((int)sVar9 >> 4 != 0) {
            memmove(local_18cc,local_324c,sVar9);
            sVar9 = (int)local_18c8 - (int)local_18cc;
          }
          uVar15 = local_3248 - (int)((int)local_324c + sVar9);
          if (uVar15 >> 4 != 0) {
            memmove(local_18c8,(void *)((int)local_324c + sVar9),uVar15);
          }
        }
        else if (uVar15 != 0) {
          memmove(local_18cc,local_324c,sVar11);
          local_18c8 = (void *)((void *)(sVar11 + (int)local_18cc));
          goto LAB_00172f7c;
        }
        local_18c8 = (void *)((void *)(sVar11 + (int)local_18cc));
      }
LAB_00172f7c:
      FUN_0006c71c((int *)(aiStack_18c0),(int *)(aiStack_3240));
      local_33e8 = (void *)(local_3220);
      uVar15 = local_321c - (int)local_3220;
      local_33e4 = local_321c;
      local_18b4 = local_3234;
      uStack_18b0 = uStack_3230;
      uStack_18ac = uStack_322c;
      uStack_18a8 = uStack_3228;
      uVar12 = ((int)uVar15 >> 2) * -0x2b1da461;
      local_18a4 = local_3224;
      if ((uint)(((int)local_1898 - (int)local_18a0 >> 2) * -0x2b1da461) < uVar12) {
        pvVar5 = (void *)((void *)0x0);
        if (uVar12 != 0) {
          if (0xac7691 < uVar12) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar5 = (void *)(operator_new(uVar15));
          if (uVar12 != 0) {
            memmove(pvVar5,local_3220,uVar15);
          }
        }
        if (local_18a0 != (void *)0x0) {
          operator_delete(local_18a0);
        }
        local_189c = (void *)((void *)(uVar15 + (int)pvVar5));
        local_18a0 = (void *)(pvVar5);
        local_1898 = (void *)(local_189c);
      }
      else {
        sVar11 = (int)local_189c - (int)local_18a0;
        uVar7 = ((int)sVar11 >> 2) * -0x2b1da461;
        if (uVar7 < uVar12) {
          if (uVar7 != 0) {
            memmove(local_18a0,local_3220,sVar11);
            local_33e8 = (void *)(local_3220);
            sVar11 = (int)local_189c - (int)local_18a0;
            local_33e4 = local_321c;
          }
          sVar9 = local_33e4 - (int)((int)local_33e8 + sVar11);
          if (((int)sVar9 >> 2) * -0x2b1da461 == 0) goto LAB_00173008;
          memmove(local_189c,(void *)((int)local_33e8 + sVar11),sVar9);
          local_189c = (void *)((void *)((int)local_18a0 + uVar15));
        }
        else if (uVar12 == 0) {
LAB_00173008:
          local_189c = (void *)((void *)(uVar15 + (int)local_18a0));
        }
        else {
          memmove(local_18a0,local_3220,uVar15);
          local_189c = (void *)((void *)((int)local_18a0 + uVar15));
        }
      }
      local_33a0 = (uint *)(&local_3398);
      local_1848 = local_31c8;
      local_3398 = 0x414d2f2e;
      local_184c = local_31cc;
      local_339c = 6;
      local_3394 = CONCAT13(local_3394._3_1_,0x5f50);
      FUN_0004c670((string *)((string *)&puStack_3358),(uint *)((uint *)&local_33a0),(undefined1)((char)local_199c));
      uVar15 = FUN_0016ef88((int)((int)&local_19a8),(undefined4 *)((undefined4 *)&puStack_3358),(uint)(0));
      if (puStack_3358 != &uStack_3350) {
        operator_delete(puStack_3358);
      }
      if (local_33a0 != &local_3398) {
        operator_delete(local_33a0);
      }
      if (uVar15 != 0) {
        FUN_001715bc((undefined4 *)((undefined4 *)&puStack_3358));
        local_33b4 = 0;
        local_33b0 = 0;
        local_33ac = 0;
        local_33b8 = (uint *)(local_199c);
        local_334c = 1;
        local_3344 = 1;
        local_3340 = 1;
        if (local_3330 == local_332c) {
          FUN_0017258c((int *)(&iStack_3334),(undefined4 *)(&local_33b8));
        }
        else {
          if (local_3330 != (undefined4 *)0x0) {
            *local_3330 = local_199c;
            local_3330[1] = 0;
            local_3330[2] = 0;
            local_3330[3] = 0;
          }
          local_3330 = (undefined4 *)(local_3330 + 4);
        }
        local_33a0 = (uint *)(&local_3398);
        local_3398 = 0x616d2f2e;
        local_339c = 6;
        local_3394 = CONCAT13(local_3394._3_1_,0x7370);
        iVar3 = FUN_00171a28((int *)((int *)&puStack_3358),(undefined4 *)(&local_33a0));
        if (local_33a0 != &local_3398) {
          operator_delete(local_33a0);
        }
        if (iVar3 != 0) {
          iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar3);
          }
          puVar14 = (undefined4 *)((undefined4 *)param_1[7]);
          if (puVar14 == (undefined4 *)(param_1[9] - 0x10)) {
            local_33fc = param_1[10];
            if (param_1[2] - ((int)(local_33fc - param_1[1]) >> 2) < 2) {
              FUN_0017292c((int *)((int *)(param_1 + 1)),(uint)(1),(int)(0));
              local_33fc = param_1[10];
            }
            pvVar5 = (void *)(operator_new(0x200));
            *(void **)(local_33fc + 4) = (void *)(pvVar5);
            puVar14 = (undefined4 *)((undefined4 *)param_1[7]);
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = local_33b8;
              puVar14[1] = local_33b4;
              puVar14[2] = local_33b0;
              puVar14[3] = local_33ac;
            }
            uVar15 = *(uint *)(param_1[10] + 4);
            param_1[10] = param_1[10] + 4;
            param_1[8] = uVar15;
            param_1[7] = uVar15;
            param_1[9] = uVar15 + 0x200;
          }
          else {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = local_33b8;
              puVar14[1] = local_33b4;
              puVar14[2] = local_33b0;
              puVar14[3] = local_33ac;
            }
            param_1[7] = (uint)(puVar14 + 4);
          }
          ceres_24f8a8((undefined4 *)(auStack_33c0),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                       ,(undefined4)(0x7b));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_33c0)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"MultipleMap::reload(),push=",0x1b);
          std__ostream___M_insert_unsigned_long((ulong)poVar4);
          ceres_24ff84((undefined4 *)(auStack_33c0));
          local_33a0 = (uint *)(&local_3398);
          local_3398._0_1_ = '.';
          local_3398._1_1_ = '/';
          local_3398._2_1_ = 'm';
          local_3398._3_1_ = 'a';
          local_339c = 5;
          local_3394 = CONCAT22(local_3394._2_2_,0x70);
          FUN_0004ed20((undefined4 *)(&local_33a0));
          if (local_33a0 != &local_3398) {
            operator_delete(local_33a0);
          }
          param_1[0x12] = 1;
          param_1[0x13] = 1;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
        }
        FUN_001715e0((int)((int)&puStack_3358));
      }
      FUN_0016edd4((undefined4 *)((undefined4 *)&local_19a8));
    }
    FUN_0016fe3c((undefined4 *)(&local_3328));
    goto LAB_00172d3a;
  }
  param_1[0x13] = local_337c;
  if (local_3380 != 0) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    if (local_3364 != local_3360) {
      puVar14 = (undefined4 *)(local_3364);
      do {
        puVar13 = (undefined4 *)(puVar14 + 4);
        local_3324 = 6;
        HintPreloadData(puVar13);
        local_3320 = 0x414d2f2e;
        local_3328 = (undefined4 *)(&local_3320);
        local_331c = CONCAT22((short)(local_331c >> 0x10),0x5f50) & 0xff00ffff;
        FUN_0004c670((string *)((string *)&local_19a8),(uint *)((uint *)&local_3328),(undefined1)((char)*puVar14));
        bVar2 = FUN_0004e134((undefined4 *)((undefined4 *)&local_19a8));
        if (local_19a8 != local_19a0) {
          operator_delete(local_19a8);
        }
        if (local_3328 != &local_3320) {
          operator_delete(local_3328);
        }
        if (bVar2) {
          puVar16 = (undefined4 *)((undefined4 *)param_1[7]);
          if (puVar16 == (undefined4 *)(param_1[9] - 0x10)) {
            uVar15 = param_1[10];
            if (param_1[2] - ((int)(uVar15 - param_1[1]) >> 2) < 2) {
              FUN_0017292c((int *)((int *)(param_1 + 1)),(uint)(1),(int)(0));
              uVar15 = param_1[10];
            }
            pvVar5 = (void *)(operator_new(0x200));
            *(void **)(uVar15 + 4) = (void *)(pvVar5);
            puVar16 = (undefined4 *)((undefined4 *)param_1[7]);
            if (puVar16 != (undefined4 *)0x0) {
              uVar10 = puVar14[3];
              uVar8 = puVar14[2];
              uVar6 = puVar14[1];
              *puVar16 = *puVar14;
              puVar16[1] = uVar6;
              puVar16[2] = uVar8;
              puVar16[3] = uVar10;
            }
            uVar15 = *(uint *)(param_1[10] + 4);
            param_1[10] = param_1[10] + 4;
            param_1[8] = uVar15;
            param_1[7] = uVar15;
            param_1[9] = uVar15 + 0x200;
          }
          else {
            if (puVar16 != (undefined4 *)0x0) {
              uVar10 = puVar14[3];
              uVar8 = puVar14[2];
              uVar6 = puVar14[1];
              *puVar16 = *puVar14;
              puVar16[1] = uVar6;
              puVar16[2] = uVar8;
              puVar16[3] = uVar10;
            }
            param_1[7] = (uint)(puVar16 + 4);
          }
          puVar14 = (undefined4 *)(auStack_33d8);
          ceres_24f8a8((undefined4 *)(puVar14),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                       ,(undefined4)(0x36));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar14)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"MultipleMap::reload(),push=",0x1b);
          std__ostream___M_insert_unsigned_long((ulong)poVar4);
        }
        else {
          puVar14 = (undefined4 *)(auStack_33d0);
          ceres_24f8a8((undefined4 *)(puVar14),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                       ,(undefined4)(0x39));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar14)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"MultipleMap::reload(), file disappear, id=",0x2a);
          std__ostream___M_insert_unsigned_long((ulong)poVar4);
        }
        ceres_24ff84((undefined4 *)(puVar14));
        puVar14 = (undefined4 *)(puVar13);
      } while (local_3360 != puVar13);
    }
    if (local_3370 == 0) {
      local_3370 = param_1[0x12];
    }
    else {
      param_1[0x12] = local_3370;
    }
    if (*param_1 < local_3370) {
      param_1[0x12] = *param_1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
    goto LAB_00172d3a;
  }
  FUN_0016fc30((undefined4 *)((undefined4 *)&local_19a8));
  local_3328 = (undefined4 *)(&local_3320);
  local_3324 = 6;
  local_3320 = 0x414d2f2e;
  local_331c = CONCAT13(local_331c._3_1_,0x5f50);
  FUN_0004c670((string *)((string *)&local_33b8),(uint *)((uint *)&local_3328),(undefined1)(local_3378));
  if (local_3328 != &local_3320) {
    operator_delete(local_3328);
  }
  uVar15 = local_33b4;
  __src = (uint *)(local_33b8);
  local_33a0 = (uint *)(&local_3398);
  if (local_33b8 != (uint *)-local_33b4 && local_33b8 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_33dc = local_33b4;
  if (local_33b4 < 0x10) {
    if (local_33b4 == 1) {
      local_3398 = CONCAT31(local_3398._1_3_,(char)*local_33b8);
    }
    else if (local_33b4 != 0) goto LAB_00173380;
  }
  else {
    local_33a0 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_33a0,(uint)&uStack_33dc));
    local_3398 = uStack_33dc;
LAB_00173380:
    memcpy(local_33a0,__src,uVar15);
  }
  local_339c = uStack_33dc;
  *(char *)((int)local_33a0 + uStack_33dc) = '\0';
  cVar1 = FUN_0016fff4((int)((int)&local_19a8),(undefined4 *)(&local_33a0));
  if (local_33a0 != &local_3398) {
    operator_delete(local_33a0);
  }
  if (cVar1 != '\0') {
    puStack_3358 = (undefined4 *)(&uStack_3350);
    local_334c = 0x5f50;
    uStack_3350 = 0x414d2f2e;
    local_3354 = 6;
    FUN_0004c670((string *)((string *)&local_3328),(uint *)((uint *)&puStack_3358),(undefined1)((char)local_199c));
    bVar2 = FUN_0004e364((undefined4 *)((undefined4 *)&local_33b8),(undefined4 *)((undefined4 *)&local_3328));
    if (local_3328 != &local_3320) {
      operator_delete(local_3328);
    }
    if (puStack_3358 != &uStack_3350) {
      operator_delete(puStack_3358);
    }
    if (bVar2) {
      FUN_001715bc((undefined4 *)((undefined4 *)&local_3328));
      local_339c = 0;
      local_3398 = 0;
      local_3394 = 0;
      local_3314 = 1;
      local_331c = local_337c;
      local_33a0 = (uint *)(local_199c);
      local_3310 = 1;
      if (local_3300 == local_32fc) {
        FUN_0017258c((int *)(&iStack_3304),(undefined4 *)(&local_33a0));
      }
      else {
        if (local_3300 != (undefined4 *)0x0) {
          *local_3300 = local_199c;
          local_3300[1] = 0;
          local_3300[2] = 0;
          local_3300[3] = 0;
        }
        local_3300 = (undefined4 *)(local_3300 + 4);
      }
      puStack_3358 = (undefined4 *)(&uStack_3350);
      uStack_3350 = 0x616d2f2e;
      local_334c = 0x7370;
      local_3354 = 6;
      iVar3 = FUN_00171a28((int *)((int *)&local_3328),(undefined4 *)(&puStack_3358));
      if (puStack_3358 != &uStack_3350) {
        operator_delete(puStack_3358);
      }
      if (iVar3 != 0) {
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar3);
        }
        puVar14 = (undefined4 *)((undefined4 *)param_1[7]);
        if (puVar14 == (undefined4 *)(param_1[9] - 0x10)) {
          uVar15 = param_1[10];
          if (param_1[2] - ((int)(uVar15 - param_1[1]) >> 2) < 2) {
            FUN_0017292c((int *)((int *)(param_1 + 1)),(uint)(1),(int)(0));
            uVar15 = param_1[10];
          }
          pvVar5 = (void *)(operator_new(0x200));
          *(void **)(uVar15 + 4) = (void *)(pvVar5);
          puVar14 = (undefined4 *)((undefined4 *)param_1[7]);
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = local_33a0;
            puVar14[1] = local_339c;
            puVar14[2] = local_3398;
            puVar14[3] = local_3394;
          }
          uVar15 = *(uint *)(param_1[10] + 4);
          param_1[10] = param_1[10] + 4;
          param_1[8] = uVar15;
          param_1[7] = uVar15;
          param_1[9] = uVar15 + 0x200;
        }
        else {
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = local_33a0;
            puVar14[1] = local_339c;
            puVar14[2] = local_3398;
            puVar14[3] = local_3394;
          }
          param_1[7] = (uint)(puVar14 + 4);
        }
        ceres_24f8a8((undefined4 *)(auStack_33c8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                     ,(undefined4)(0x59));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_33c8)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,"MultipleMap::reload(),push=",0x1b);
        std__ostream___M_insert_unsigned_long((ulong)poVar4);
        ceres_24ff84((undefined4 *)(auStack_33c8));
        param_1[0x12] = 1;
        param_1[0x13] = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
      }
      FUN_001715e0((int)((int)&local_3328));
    }
  }
  if (local_33b8 != &local_33b0) {
    operator_delete(local_33b8);
  }
  FUN_0016fe3c((undefined4 *)((undefined4 *)&local_19a8));
LAB_00172d3a:
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_0004be44();
  ceres_24f8a8((undefined4 *)(&local_33b8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x87));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_33b8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"MultipleMap::reload(),size=",0x1b);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4,",m_uniqueMapID=",0xf);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4,",capacity=",10);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4,",t=",3);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar4));
  ceres_24ff84((undefined4 *)(&local_33b8));
  FUN_001715e0((int)((int)auStack_3388));
  return;
}

