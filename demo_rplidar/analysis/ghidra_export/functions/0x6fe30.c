
undefined4 FUN_0006fe30(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined1 *apuStack_4d98 [2];
  undefined1 auStack_4d90 [16];
  undefined1 *apuStack_4d80 [2];
  undefined1 auStack_4d78 [16];
  undefined1 *apuStack_4d68 [2];
  undefined1 auStack_4d60 [16];
  undefined1 *apuStack_4d50 [2];
  undefined1 auStack_4d48 [16];
  undefined1 *puStack_4d38;
  undefined4 local_4d34;
  undefined1 local_4d30 [112];
  void *local_4cc0;
  int local_4cbc;
  undefined4 local_4cb8;
  void *local_4cb4;
  int local_4cb0;
  undefined4 local_4cac;
  undefined4 auStack_4ca8 [81];
  string asStack_4b64 [6204];
  undefined1 *local_3328;
  undefined4 local_3324;
  undefined4 local_3320;
  undefined4 local_331c;
  undefined1 auStack_3318 [120];
  void *local_32a0;
  void *local_329c;
  int local_3298;
  void *local_3294;
  void *local_3290;
  int local_328c;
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
  void *local_3260;
  int local_325c;
  void *local_3258;
  void *local_3254;
  int local_3250;
  void *local_324c;
  void *local_3248;
  int local_3244;
  undefined4 *local_3240;
  undefined4 *local_323c;
  int local_3238;
  undefined4 local_3234;
  undefined4 uStack_3230;
  undefined4 uStack_322c;
  undefined4 uStack_3228;
  undefined4 local_3224;
  void *local_3220;
  void *local_321c;
  int local_3218;
  undefined4 local_3214;
  undefined4 uStack_3210;
  undefined4 uStack_320c;
  undefined4 uStack_3208;
  undefined4 local_3204;
  undefined4 uStack_3200;
  undefined4 uStack_31fc;
  undefined4 uStack_31f8;
  undefined4 local_31f4;
  undefined4 uStack_31f0;
  undefined4 uStack_31ec;
  undefined4 uStack_31e8;
  undefined1 *local_31e4 [2];
  undefined1 auStack_31dc [16];
  undefined4 local_31cc;
  undefined1 local_31c8;
  undefined4 local_31c4;
  undefined1 auStack_31c0 [6168];
  undefined1 *local_19a8;
  undefined4 local_19a4;
  undefined4 local_19a0;
  undefined4 local_199c;
  undefined1 auStack_1998 [120];
  void *local_1920;
  int local_191c;
  undefined4 local_1918;
  void *local_1914;
  int local_1910;
  undefined4 local_190c;
  undefined4 local_1908;
  undefined4 local_1904;
  undefined4 local_1900;
  undefined4 local_18fc;
  undefined4 local_18f8;
  undefined4 local_18f4;
  undefined4 local_18f0;
  undefined4 local_18ec;
  undefined4 local_18e8;
  void *local_18e4;
  int local_18e0;
  void *local_18d8;
  int local_18d4;
  void *local_18cc;
  int local_18c8;
  undefined4 *local_18c0;
  undefined4 *local_18bc;
  undefined4 local_18b4;
  undefined4 local_18b0;
  undefined4 local_18ac;
  undefined4 local_18a8;
  undefined4 local_18a4;
  void *local_18a0;
  int local_189c;
  undefined4 local_1894;
  undefined4 uStack_1890;
  undefined4 uStack_188c;
  undefined4 uStack_1888;
  undefined4 local_1884;
  undefined4 uStack_1880;
  undefined4 uStack_187c;
  undefined4 uStack_1878;
  undefined4 local_1874;
  undefined4 uStack_1870;
  undefined4 uStack_186c;
  undefined4 uStack_1868;
  undefined1 *local_1864;
  int local_1860;
  undefined1 auStack_185c [16];
  undefined4 local_184c;
  undefined1 local_1848;
  undefined4 local_1844;
  undefined1 auStack_1840 [6172];
  
  ceres_24f8a8((undefined4 *)(&local_19a8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3d87));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_19a8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"SetMapName,(",0xc);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_3,param_3[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(&local_19a8));
  puVar3 = (undefined1 *)(FUN_00060c94());
  iVar4 = FUN_001720e8((int)((int)puVar3),(int)(param_2));
  if (iVar4 == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    FUN_0016fc30((undefined4 *)(auStack_4ca8));
    apuStack_4d98[0] = (undefined1 *)(auStack_4d90);
    FUN_0005e850((uint *)((uint *)apuStack_4d98),(undefined1 *)((undefined1 *)&DAT_003cfff8),(int)(0x3cfffe));
    FUN_0004c670((string *)((string *)apuStack_4d80),(uint *)((uint *)apuStack_4d98),(undefined1)((char)param_2));
    cVar1 = FUN_0016fff4((int)((int)auStack_4ca8),(undefined4 *)((undefined4 *)apuStack_4d80));
    if (apuStack_4d80[0] != auStack_4d78) {
      operator_delete(apuStack_4d80[0]);
    }
    if (apuStack_4d98[0] != auStack_4d90) {
      operator_delete(apuStack_4d98[0]);
    }
    if (cVar1 == '\0') {
      uVar7 = 0xfffffffe;
    }
    else {
      std____cxx11__string___M_assign(asStack_4b64);
      FUN_00060eac((undefined4 *)(&local_19a8),(int)((int)auStack_4ca8));
      local_3324 = local_19a4;
      local_3328 = (undefined1 *)(&DAT_0045f524);
      local_3320 = local_19a0;
      local_331c = local_199c;
      memcpy(auStack_3318,auStack_1998,0x78);
      local_32a0 = (void *)((void *)0x0);
      local_329c = (void *)((void *)0x0);
      uVar10 = local_191c - (int)local_1920;
      local_3298 = 0;
      pvVar5 = (void *)((void *)0x0);
      sVar9 = 0;
      if (uVar10 != 0) {
        pvVar5 = (void *)(operator_new(uVar10));
        sVar9 = local_191c - (int)local_1920;
      }
      local_3298 = uVar10 + (int)pvVar5;
      local_32a0 = (void *)(pvVar5);
      if (sVar9 != 0) {
        local_329c = (void *)(pvVar5);
        pvVar5 = (void *)(memmove(pvVar5,local_1920,sVar9));
      }
      local_329c = (void *)((void *)((int)pvVar5 + sVar9));
      local_3294 = (void *)((void *)0x0);
      uVar10 = local_1910 - (int)local_1914;
      local_3290 = (void *)((void *)0x0);
      local_328c = 0;
      pvVar5 = (void *)((void *)0x0);
      sVar9 = 0;
      if (uVar10 != 0) {
        pvVar5 = (void *)(operator_new(uVar10));
        sVar9 = local_1910 - (int)local_1914;
      }
      local_328c = uVar10 + (int)pvVar5;
      local_3294 = (void *)(pvVar5);
      if (sVar9 != 0) {
        local_3290 = (void *)(pvVar5);
        memmove(pvVar5,local_1914,sVar9);
      }
      local_3290 = (void *)((void *)((int)pvVar5 + sVar9));
      local_3288 = local_1908;
      uStack_3284 = local_1904;
      uStack_3280 = local_1900;
      uStack_327c = local_18fc;
      uVar11 = local_18e0 - (int)local_18e4;
      uVar12 = ((int)uVar11 >> 2) * -0x33333333;
      local_3278 = local_18f8;
      uStack_3274 = local_18f4;
      uStack_3270 = local_18f0;
      uStack_326c = local_18ec;
      local_3268 = local_18e8;
      local_3264 = (void *)((void *)0x0);
      local_3260 = (void *)((void *)0x0);
      local_325c = 0;
      pvVar5 = (void *)((void *)0x0);
      iVar4 = 0;
      uVar10 = uVar11;
      if (uVar12 != 0) {
        if (0xccccccc < uVar12) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar5 = (void *)(operator_new(uVar11));
        uVar10 = local_18e0 - (int)local_18e4;
        iVar4 = ((int)uVar10 >> 2) * -0x33333333;
      }
      local_325c = uVar11 + (int)pvVar5;
      local_3264 = (void *)(pvVar5);
      if (iVar4 != 0) {
        local_3260 = (void *)(pvVar5);
        pvVar5 = (void *)(memmove(pvVar5,local_18e4,uVar10));
      }
      local_3260 = (void *)((void *)((int)pvVar5 + uVar10));
      uVar12 = local_18d4 - (int)local_18d8;
      local_3258 = (void *)((void *)0x0);
      local_3254 = (void *)((void *)0x0);
      local_3250 = 0;
      uVar11 = ((int)uVar12 >> 2) * 0x38e38e39;
      iVar4 = 0;
      pvVar5 = (void *)((void *)0x0);
      uVar10 = uVar12;
      if (uVar11 != 0) {
        if (0x71c71c7 < uVar11) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar5 = (void *)(operator_new(uVar12));
        uVar10 = local_18d4 - (int)local_18d8;
        iVar4 = ((int)uVar10 >> 2) * 0x38e38e39;
      }
      local_3250 = uVar12 + (int)pvVar5;
      local_3258 = (void *)(pvVar5);
      if (iVar4 != 0) {
        local_3254 = (void *)(pvVar5);
        pvVar5 = (void *)(memmove(pvVar5,local_18d8,uVar10));
      }
      local_3254 = (void *)((void *)((int)pvVar5 + uVar10));
      local_324c = (void *)((void *)0x0);
      local_3248 = (void *)((void *)0x0);
      uVar10 = local_18c8 - (int)local_18cc;
      local_3244 = 0;
      if ((int)uVar10 >> 4 == 0) {
        iVar4 = 0;
        local_3248 = (void *)((void *)0x0);
        uVar11 = uVar10;
      }
      else {
        if (0xfffffff < (uint)((int)uVar10 >> 4)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_3248 = (void *)(operator_new(uVar10));
        uVar11 = local_18c8 - (int)local_18cc;
        iVar4 = (int)uVar11 >> 4;
      }
      local_3244 = uVar10 + (int)local_3248;
      local_324c = (void *)(local_3248);
      if (iVar4 != 0) {
        local_3248 = (void *)(memmove(local_3248,local_18cc,uVar11));
      }
      local_3248 = (void *)((void *)((int)local_3248 + uVar11));
      uVar11 = (int)local_18bc - (int)local_18c0;
      local_3240 = (undefined4 *)((undefined4 *)0x0);
      local_323c = (undefined4 *)((undefined4 *)0x0);
      local_3238 = 0;
      uVar10 = ((int)uVar11 >> 2) * -0x33333333;
      if (uVar10 == 0) {
        puVar6 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar6 = (undefined4 *)(operator_new(uVar11));
      }
      puVar15 = (undefined4 *)(local_18bc);
      local_3238 = uVar11 + (int)puVar6;
      local_3240 = (undefined4 *)(puVar6);
      if (local_18c0 != local_18bc) {
        puVar13 = (undefined4 *)(local_18c0);
        local_323c = (undefined4 *)(puVar6);
        do {
          if (puVar6 != (undefined4 *)0x0) {
            iVar14 = puVar13[3];
            iVar4 = puVar13[2];
            uVar7 = *puVar13;
            uVar8 = puVar13[1];
            puVar6[3] = 0;
            uVar10 = iVar14 - iVar4;
            puVar6[4] = 0;
            *puVar6 = uVar7;
            puVar6[1] = uVar8;
            puVar6[2] = 0;
            pvVar5 = (void *)((void *)0x0);
            if ((int)uVar10 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar5 = (void *)(operator_new(uVar10));
            }
            puVar6[2] = pvVar5;
            puVar6[4] = uVar10 + (int)pvVar5;
            puVar6[3] = pvVar5;
            uVar10 = puVar13[3] - (int)puVar13[2];
            if (uVar10 >> 3 != 0) {
              pvVar5 = (void *)(memmove(pvVar5,(void *)puVar13[2],uVar10));
            }
            puVar6[3] = (int)pvVar5 + uVar10;
          }
          puVar13 = (undefined4 *)(puVar13 + 5);
          puVar6 = (undefined4 *)(puVar6 + 5);
        } while (puVar15 != puVar13);
      }
      puVar13 = (undefined4 *)((undefined4 *)(local_189c - (int)local_18a0));
      uVar10 = ((int)puVar13 >> 2) * -0x2b1da461;
      local_3234 = local_18b4;
      uStack_3230 = local_18b0;
      uStack_322c = local_18ac;
      uStack_3228 = local_18a8;
      local_3224 = local_18a4;
      local_3220 = (void *)((void *)0x0);
      local_321c = (void *)((void *)0x0);
      local_3218 = 0;
      iVar4 = 0;
      pvVar5 = (void *)((void *)0x0);
      puVar15 = (undefined4 *)(puVar13);
      local_323c = (undefined4 *)(puVar6);
      if (uVar10 != 0) {
        if (0xac7691 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar5 = (void *)(operator_new((uint)puVar13));
        puVar15 = (undefined4 *)((undefined4 *)(local_189c - (int)local_18a0));
        iVar4 = ((int)puVar15 >> 2) * -0x2b1da461;
      }
      local_3218 = (int)puVar13 + (int)pvVar5;
      local_3220 = (void *)(pvVar5);
      if (iVar4 != 0) {
        local_321c = (void *)(pvVar5);
        memmove(pvVar5,local_18a0,(size_t)puVar15);
      }
      local_321c = (void *)((void *)((int)pvVar5 + (int)puVar15));
      local_3214 = local_1894;
      uStack_3210 = uStack_1890;
      uStack_320c = uStack_188c;
      uStack_3208 = uStack_1888;
      local_31e4[0] = (undefined1 *)(auStack_31dc);
      local_3204 = local_1884;
      uStack_3200 = uStack_1880;
      uStack_31fc = uStack_187c;
      uStack_31f8 = uStack_1878;
      local_31f4 = local_1874;
      uStack_31f0 = uStack_1870;
      uStack_31ec = uStack_186c;
      uStack_31e8 = uStack_1868;
      FUN_0005e850((uint *)((uint *)local_31e4),(undefined1 *)(local_1864),(int)((int)(local_1864 + local_1860)));
      local_31c8 = local_1848;
      local_31cc = local_184c;
      local_31c4 = local_1844;
      memcpy(auStack_31c0,auStack_1840,0x1814);
      local_19a8 = (undefined1 *)(&DAT_0045f524);
      local_19a0 = 0;
      local_3328 = (undefined1 *)(&DAT_0045f534);
      local_199c = 0;
      cartographer_205d08((int)((int)&puStack_4d38));
      memcpy(auStack_1998,&puStack_4d38,0x78);
      pvVar5 = (void *)(local_1920);
      local_1918 = local_4cb8;
      local_191c = local_4cbc;
      local_1920 = (void *)(local_4cc0);
      local_4cc0 = (void *)((void *)0x0);
      local_4cbc = 0;
      local_4cb8 = 0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar5 = (void *)(local_1914);
      local_1914 = (void *)(local_4cb4);
      local_1910 = local_4cb0;
      local_190c = local_4cac;
      local_4cb4 = (void *)((void *)0x0);
      local_4cb0 = 0;
      local_4cac = 0;
      if ((pvVar5 != (void *)0x0) && (operator_delete(pvVar5), local_4cb4 != (void *)0x0)) {
        operator_delete(local_4cb4);
      }
      if (local_4cc0 != (void *)0x0) {
        operator_delete(local_4cc0);
      }
      puVar6 = (undefined4 *)(local_18c0);
      bVar16 = local_18c0 != local_18bc;
      if (bVar16) {
        puVar15 = (undefined4 *)(local_18c0);
      }
      local_18f8 = 0;
      local_18f4 = 0;
      local_18f0 = 0;
      local_18ec = 0;
      local_18e8 = 0;
      while (bVar16) {
        if ((void *)puVar15[2] != (void *)0x0) {
          operator_delete((void *)puVar15[2]);
        }
        puVar15 = (undefined4 *)(puVar15 + 5);
        bVar16 = local_18bc != puVar15;
      }
      local_18bc = (undefined4 *)(puVar6);
      local_4d34 = 0;
      local_4d30[0] = 0;
      local_18b0 = 0;
      local_18b4 = 0;
      local_18ac = 0;
      local_18a8 = 0;
      local_18a4 = 0;
      local_184c = 0;
      local_1848 = 0;
      puStack_4d38 = (undefined1 *)(local_4d30);
      std____cxx11__string___M_assign((string *)&local_1864);
      local_4d34 = 0;
      *puStack_4d38 = 0;
      if (puStack_4d38 != local_4d30) {
        operator_delete(puStack_4d38);
      }
      if (local_1864 != auStack_185c) {
        operator_delete(local_1864);
      }
      if (local_18a0 != (void *)0x0) {
        operator_delete(local_18a0);
      }
      puVar6 = (undefined4 *)(local_18bc);
      puVar15 = (undefined4 *)(local_18c0);
      if (local_18c0 != local_18bc) {
        do {
          if ((void *)puVar15[2] != (void *)0x0) {
            operator_delete((void *)puVar15[2]);
          }
          puVar15 = (undefined4 *)(puVar15 + 5);
        } while (puVar6 != puVar15);
        puVar6 = (undefined4 *)(local_18c0);
      }
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      if (local_18cc != (void *)0x0) {
        operator_delete(local_18cc);
      }
      if (local_18d8 != (void *)0x0) {
        operator_delete(local_18d8);
      }
      if (local_18e4 != (void *)0x0) {
        operator_delete(local_18e4);
      }
      if (local_1914 != (void *)0x0) {
        operator_delete(local_1914);
      }
      if (local_1920 != (void *)0x0) {
        operator_delete(local_1920);
      }
      apuStack_4d68[0] = (undefined1 *)(auStack_4d60);
      FUN_0005e850((uint *)((uint *)apuStack_4d68),(undefined1 *)((undefined1 *)&DAT_003cfff8),(int)(0x3cfffe));
      FUN_0004c670((string *)((string *)apuStack_4d50),(uint *)((uint *)apuStack_4d68),(undefined1)((char)param_2));
      uVar10 = FUN_0016ef88((int)((int)&local_3328),(undefined4 *)((undefined4 *)apuStack_4d50),(uint)(0));
      if (apuStack_4d50[0] != auStack_4d48) {
        operator_delete(apuStack_4d50[0]);
      }
      if (apuStack_4d68[0] != auStack_4d60) {
        operator_delete(apuStack_4d68[0]);
      }
      if (uVar10 == 0) {
        uVar7 = 0xfffffffd;
      }
      else {
        puVar3 = (undefined1 *)(FUN_00060c94());
        bVar16 = FUN_00172410((int)((int)puVar3));
        if (bVar16) {
          puVar3 = (undefined1 *)(FUN_00060c94());
          iVar4 = FUN_001723c0((int)((int)puVar3));
          if (param_2 == iVar4) {
            puVar3 = (undefined1 *)(FUN_00030b88());
            puStack_4d38 = (undefined1 *)(local_4d30);
            FUN_0005e850((uint *)((uint *)&puStack_4d38),(undefined1 *)((undefined1 *)*param_3),
                         (int)((int)((undefined1 *)*param_3 + param_3[1])));
            FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(puVar3 + 0xcf4)));
            std____cxx11__string___M_assign((string *)(puVar3 + 0xcdc));
            pthread_mutex_unlock((pthread_mutex_t *)(puVar3 + 0xcf4));
            if (puStack_4d38 != local_4d30) {
              operator_delete(puStack_4d38);
            }
          }
        }
        uVar7 = 0;
      }
      FUN_0016edd4((undefined4 *)(&local_3328));
    }
    FUN_0016fe3c((undefined4 *)(auStack_4ca8));
  }
  return uVar7;
}

