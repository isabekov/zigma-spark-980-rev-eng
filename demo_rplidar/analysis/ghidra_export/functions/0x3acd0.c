
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0003acd0(undefined4 *param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined1 *param_5,byte param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined4 *local_32c;
  int *local_328;
  float local_320;
  float local_31c;
  int *local_318;
  int *local_314;
  int *local_310;
  undefined4 *local_30c;
  undefined4 *local_308;
  undefined4 local_304;
  int *local_300;
  int *local_2fc;
  int local_2f8;
  int local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 uStack_2b0;
  undefined4 local_2ac;
  
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  piVar13 = (int *)((int *)(uint)param_6);
  lVar19 = FUN_0004be44();
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  iVar2 = FUN_0003aae4((*(float *)&DAT_0048e8b4),(int)((int)&local_2f4));
  if (iVar2 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
    FUN_0002aa44((undefined4 *)(&local_2f4));
    return;
  }
  FUN_00029f7c((int)((int)&local_2f4),(undefined4)(param_3));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  puVar3 = (undefined4 *)(FUN_0002a7a8());
  FUN_00055920((int)((int)puVar3),(int *)(&local_2f4),(undefined4 *)(param_3),(undefined4 *)(param_4));
  puVar3 = (undefined4 *)(FUN_00029eac());
  cVar1 = FUN_00102f98((undefined1 *)((undefined1 *)puVar3));
  if (cVar1 == '\0') {
    puVar4 = (undefined1 *)(FUN_00029f14());
    cVar1 = FUN_0010551c((undefined1 *)(puVar4));
    if (cVar1 == '\0') {
      local_2ac = 0;
    }
    else {
      puVar4 = (undefined1 *)(FUN_00029f14());
      FUN_001059e4((int)((int)puVar4),(void *)(&uStack_2b0));
    }
  }
  else {
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_001035f4((int)((int)puVar3),(void *)(&uStack_2b0));
  }
  if (piVar13 == (int *)0x0) {
    uVar10 = (int)(*(int **)&DAT_0048e774) - (int)(*(int **)&DAT_0048e770);
    uVar8 = ((int)uVar10 >> 2) * -0x55555555;
    if (uVar8 == 0) {
      local_328 = (int *)((int *)0x0);
    }
    else {
      local_318 = (int *)(piVar13);
      local_314 = (int *)(piVar13);
      local_310 = (int *)(piVar13);
      if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_328 = (int *)(operator_new(uVar10));
    }
    piVar13 = (int *)((*(int **)&DAT_0048e774));
    local_310 = (int *)((int *)(uVar10 + (int)local_328));
    local_318 = (int *)(local_328);
    local_314 = (int *)(local_328);
    if ((*(int **)&DAT_0048e774) != (*(int **)&DAT_0048e770)) {
      piVar17 = (int *)((*(int **)&DAT_0048e770));
      piVar15 = (int *)(local_328);
      while( true ) {
        if (local_328 != (int *)0x0) {
          iVar11 = piVar17[1];
          iVar2 = *piVar17;
          *piVar15 = 0;
          piVar15[1] = 0;
          uVar8 = iVar11 - iVar2;
          piVar15[2] = 0;
          puVar3 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar8 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar8 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar3 = (undefined4 *)(operator_new(uVar8));
          }
          *piVar15 = (int)puVar3;
          piVar15[2] = uVar8 + (int)puVar3;
          piVar15[1] = (int)puVar3;
          puVar18 = (undefined4 *)((undefined4 *)*piVar17);
          puVar16 = (undefined4 *)((undefined4 *)piVar17[1]);
          if (puVar18 != puVar16) {
            puVar12 = (undefined4 *)(puVar18);
            puVar14 = (undefined4 *)(puVar3);
            do {
              if (puVar14 != (undefined4 *)0x0) {
                uVar6 = puVar12[1];
                uVar7 = puVar12[2];
                uVar9 = puVar12[3];
                *puVar14 = *puVar12;
                puVar14[1] = uVar6;
                puVar14[2] = uVar7;
                puVar14[3] = uVar9;
              }
              puVar12 = (undefined4 *)(puVar12 + 4);
              puVar14 = (undefined4 *)(puVar14 + 4);
            } while (puVar16 != puVar12);
            puVar3 = (undefined4 *)((undefined4 *)
                     ((int)puVar3 + ((int)puVar16 - (int)(puVar18 + 4) & 0xfffffff0U) + 0x10));
          }
          piVar15[1] = (int)puVar3;
        }
        local_328 = (int *)(local_328 + 3);
        if (piVar13 == piVar17 + 3) break;
        piVar17 = (int *)(piVar17 + 3);
        piVar15 = (int *)(piVar15 + 3);
      }
    }
    local_32c = (undefined4 *)(&uStack_2b0);
    local_30c = (undefined4 *)((undefined4 *)0x0);
    local_308 = (undefined4 *)((undefined4 *)0x0);
    local_304 = 0;
    puVar3 = (undefined4 *)(FUN_0002a7a8());
    FUN_00059cf4((int)((int)puVar3),(int *)(&local_2f4),(int *)((int *)&local_30c),(undefined4 *)(&local_318),(float *)(param_3),(float *)(param_4),(undefined4 *)(local_32c),
                 (float *)(&local_320),(char)('\0'),(char)('\0'));
    local_31c = local_320;
    puVar3 = (undefined4 *)(FUN_0002a7a8());
    FUN_00059cf4((int)((int)puVar3),(int *)(&local_2f4),(int *)(param_1),(undefined4 *)(&DAT_0048e770),(float *)(param_3),(float *)(param_4),(undefined4 *)(local_32c),(float *)(&local_31c),
                 (char)('\x01'),(char)('\x01'));
    if (local_320 < local_31c) {
      piVar17 = (int *)((int *)*param_1);
      piVar13 = (int *)((int *)param_1[1]);
      *param_5 = 0;
      if (piVar17 != piVar13) {
        piVar15 = (int *)(piVar17);
        do {
          if ((void *)*piVar15 != (void *)0x0) {
            operator_delete((void *)*piVar15);
          }
          piVar15 = (int *)(piVar15 + 3);
        } while (piVar13 != piVar15);
        piVar13 = (int *)((int *)*param_1);
      }
      *param_1 = local_30c;
      param_1[1] = local_308;
      local_2f8 = param_1[2];
      param_1[2] = local_304;
      local_30c = (undefined4 *)((undefined4 *)0x0);
      local_308 = (undefined4 *)((undefined4 *)0x0);
      local_304 = 0;
      local_300 = (int *)(piVar13);
      local_2fc = (int *)(piVar17);
      FUN_00026aac((undefined4 *)(&local_300));
      piVar17 = (int *)((*(int **)&DAT_0048e774));
      piVar13 = (int *)((*(int **)&DAT_0048e770));
      if ((*(int **)&DAT_0048e770) != (*(int **)&DAT_0048e774)) {
        piVar15 = (int *)((*(int **)&DAT_0048e770));
        do {
          if ((void *)*piVar15 != (void *)0x0) {
            operator_delete((void *)*piVar15);
          }
          piVar15 = (int *)(piVar15 + 3);
        } while (piVar17 != piVar15);
        (*(int **)&DAT_0048e774) = (int *)((*(int **)&DAT_0048e770));
      }
      local_2fc = (int *)(piVar13);
      (*(int **)&DAT_0048e770) = (int *)(local_318);
      piVar13 = (int *)(local_314);
      local_318 = (int *)((int *)0x0);
      local_314 = (int *)((int *)0x0);
      iVar2 = (int)local_310;
      local_310 = (int *)((int *)0x0);
      local_2f8 = (*(int *)&DAT_0048e778);
      local_300 = (int *)((*(int **)&DAT_0048e774));
      (*(int **)&DAT_0048e774) = (int *)(piVar13);
      (*(int *)&DAT_0048e778) = iVar2;
      FUN_00026aac((undefined4 *)(&local_300));
    }
    else {
      *param_5 = 1;
    }
    puVar3 = (undefined4 *)(local_308);
    puVar16 = (undefined4 *)(local_30c);
    if (local_30c != local_308) {
      do {
        if ((void *)*puVar16 != (void *)0x0) {
          operator_delete((void *)*puVar16);
        }
        puVar16 = (undefined4 *)(puVar16 + 3);
      } while (puVar3 != puVar16);
      puVar3 = (undefined4 *)(local_30c);
    }
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
    piVar13 = (int *)(local_314);
    piVar17 = (int *)(local_318);
    if (local_318 != local_314) {
      do {
        if ((void *)*piVar17 != (void *)0x0) {
          operator_delete((void *)*piVar17);
        }
        piVar17 = (int *)(piVar17 + 3);
      } while (piVar13 != piVar17);
      piVar13 = (int *)(local_318);
    }
    if (piVar13 != (int *)0x0) {
      operator_delete(piVar13);
    }
  }
  else {
    local_32c = (undefined4 *)(&uStack_2b0);
    puVar3 = (undefined4 *)(FUN_0002a7a8());
    FUN_00059cf4((int)((int)puVar3),(int *)(&local_2f4),(int *)(param_1),(undefined4 *)(&DAT_0048e770),(float *)(param_3),(float *)(param_4),(undefined4 *)(local_32c),
                 (float *)((float *)&local_300),(char)('\0'),(char)(*param_5));
  }
  ceres_24f8a8((undefined4 *)(&local_300),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xdd9))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_300)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"get_clean_point[",0x10);
  DAT_0048ea98 = DAT_0048ea98 + 1;
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,DAT_0048ea98));
  std____ostream_insert_char_std__char_traits_char(poVar5,"] cpusd time=",0xd);
  lVar20 = FUN_0004be44();
  uVar21 = __aeabi_uldivmod(lVar20 - lVar19,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar21 >> 0x20),poVar5));
  ceres_24ff84((undefined4 *)(&local_300));
  FUN_0002aa44((undefined4 *)(&local_2f4));
  return;
}

