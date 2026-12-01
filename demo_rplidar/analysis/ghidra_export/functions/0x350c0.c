
/* WARNING: Removing unreachable block (ram,0x000355cc) */
/* WARNING: Removing unreachable block (ram,0x000355da) */
/* WARNING: Removing unreachable block (ram,0x000355be) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_000350c0(undefined4 param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  size_t sVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint __n;
  undefined4 *puVar16;
  void **local_ec;
  undefined4 auStack_dc [2];
  undefined4 auStack_d4 [2];
  undefined4 auStack_cc [2];
  undefined4 auStack_c4 [2];
  void *local_bc;
  void *local_b8;
  void *local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  void *local_a4;
  void *local_a0;
  int local_9c;
  void *local_98;
  void *local_94;
  undefined4 local_90;
  void *local_8c;
  void *local_88;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  timespec local_74;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  prctl(0xf,"map_sender",0,0,0);
joined_r0x00035106:
  do {
    if (DAT_0048ea08 != 0) {
      return;
    }
    local_74.tv_sec = 1;
    DAT_0048e630 = 0;
    local_74.tv_nsec = 0;
    do {
      iVar4 = nanosleep(&local_74,&local_74);
      if (iVar4 != -1) {
        cVar2 = FUN_00048e58((int)(0x27));
        goto joined_r0x0003512a;
      }
      piVar6 = (int *)(__errno_location());
    } while (*piVar6 == 4);
    cVar2 = FUN_00048e58((int)(0x27));
joined_r0x0003512a:
    if (cVar2 == '\0') {
      pvVar12 = (void *)((void *)0x0);
      local_bc = (void *)(pvVar12);
      local_b8 = (void *)(pvVar12);
      local_b4 = (void *)(pvVar12);
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e66c);
      pvVar1 = (void *)((*(void **)&DAT_0048eb18));
      pvVar8 = (void *)((*(void **)&DAT_0048eb14));
      pvVar9 = (void *)((*(void **)&DAT_0048eb10));
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar4);
      }
      if ((*(void **)&DAT_0048eb14) != (*(void **)&DAT_0048eb10)) {
        (*(void **)&DAT_0048eb14) = (void *)(local_b8);
        local_b8 = (void *)(pvVar8);
        (*(void **)&DAT_0048eb10) = (void *)(local_bc);
        local_bc = (void *)(pvVar9);
        (*(void **)&DAT_0048eb18) = (void *)(local_b4);
        local_b4 = (void *)(pvVar1);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e66c);
      if ((param_3 != (int *)0x0) && (local_bc != local_b8)) {
        DataMemoryBarrier(0x1b);
        uVar15 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0048e548), iVar4 != 0)) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          DAT_0048e550 = 1;
          DAT_0048e54d = (undefined1)uVar15;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar15;
          DAT_0048e560 = uVar15;
          DAT_0048e564 = uVar15;
          DAT_0048e568 = uVar15;
          DAT_0048e56c = uVar15;
          DAT_0048e570 = uVar15;
          DAT_0048e57c = uVar15;
          DAT_0048e584 = uVar15;
          DAT_0048e588 = uVar15;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
        }
        iVar4 = FUN_0009bd08((int)((int)&DAT_0048e54c));
        if (iVar4 == 0) {
          ceres_24f8a8((undefined4 *)(auStack_dc),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0x57d));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dc)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar5,"send path to appserver begin",0x1c);
          ceres_24ff84((undefined4 *)(auStack_dc));
          (**(code **)(*param_3 + 0x70))(&local_b0,param_3);
          puVar13 = (undefined4 *)(local_ac);
          puVar16 = (undefined4 *)(local_b0);
          if (local_b0 != local_ac) {
            puVar11 = (undefined4 *)(local_b0);
            do {
              puVar14 = (undefined4 *)(puVar11 + 1);
              (**(code **)(*(int *)*puVar11 + 0x18))((int *)*puVar11,&local_bc);
              puVar11 = (undefined4 *)(puVar14);
            } while (puVar13 != puVar14);
          }
          ceres_24f8a8((undefined4 *)(auStack_d4),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0x583));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d4)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar5,"send path to appserver end",0x1a);
          ceres_24ff84((undefined4 *)(auStack_d4));
          if (puVar16 != (undefined4 *)0x0) {
            operator_delete(puVar16);
          }
        }
      }
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_98 = (void *)((void *)0x0);
      local_94 = (void *)((void *)0x0);
      local_90 = 0;
      local_8c = (void *)((void *)0x0);
      local_88 = (void *)((void *)0x0);
      local_84 = (void *)((void *)0x0);
      cVar3 = FUN_00048e58((int)(0x29));
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e698);
      cVar2 = (*(char *)&DAT_0048e684);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar4);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e698);
      if (cVar3 != '\0' || cVar2 != '\0') {
        DAT_0048e630 = 1;
        if (cVar3 == '\0') {
          iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e9d0);
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar4);
          }
          FUN_0002e164((undefined4 *)(&local_98),(undefined4 *)(&DAT_0048e7f4));
          pvVar9 = (void *)((*(void **)&DAT_0048e800));
          uVar15 = (*(int *)&DAT_0048e804) - (int)(*(void **)&DAT_0048e800);
          if ((uint)((int)local_84 - (int)local_8c) < uVar15) {
            pvVar8 = (void *)(operator_new(uVar15));
            if (uVar15 != 0) {
              memmove(pvVar8,pvVar9,uVar15);
            }
            if (local_8c != (void *)0x0) {
              operator_delete(local_8c);
            }
            pvVar9 = (void *)((void *)((int)pvVar8 + uVar15));
            local_8c = (void *)(pvVar8);
            local_84 = (void *)(pvVar9);
          }
          else {
            sVar10 = (int)local_88 - (int)local_8c;
            if (sVar10 < uVar15) {
              iVar4 = 0;
              if (sVar10 != 0) {
                memmove(local_8c,(*(void **)&DAT_0048e800),sVar10);
                iVar4 = (int)local_88 - (int)local_8c;
              }
              sVar10 = (*(int *)&DAT_0048e804) - ((int)(*(void **)&DAT_0048e800) + iVar4);
              if (sVar10 == 0) {
                pvVar9 = (void *)((void *)((int)local_8c + uVar15));
              }
              else {
                memmove(local_88,(void *)((int)(*(void **)&DAT_0048e800) + iVar4),sVar10);
                pvVar9 = (void *)((void *)((int)local_8c + uVar15));
              }
            }
            else {
              pvVar9 = (void *)(local_8c);
              if (uVar15 != 0) {
                memmove(local_8c,(*(void **)&DAT_0048e800),uVar15);
                pvVar9 = (void *)((void *)((int)local_8c + uVar15));
              }
            }
          }
          local_80 = DAT_0048e80c;
          local_7c = DAT_0048e810;
          local_78 = DAT_0048e814;
          local_88 = (void *)(pvVar9);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
        }
        else {
          local_80 = 0;
          local_94 = (void *)(local_98);
          local_88 = (void *)(local_8c);
          local_7c = 0;
          local_78 = 0;
        }
        local_ec = (void **)(&local_98);
        local_74.tv_sec = 0;
        local_74.tv_nsec = 0;
        local_6c = (undefined1 *)((undefined1 *)0x0);
        local_68 = (undefined1 *)((undefined1 *)0x0);
        local_64 = (undefined1 *)((undefined1 *)0x0);
        local_60 = (undefined1 *)((undefined1 *)0x0);
        local_5c = (void *)((void *)0x0);
        local_58 = 0;
        local_54 = 0;
        if ((param_3 == (int *)0x0) ||
           (iVar4 = (**(code **)(*param_3 + 0x30))(param_3,&local_74), iVar4 == 0)) {
          iVar4 = 0;
        }
        else {
          pvVar12 = (void *)((void *)(uint)(local_98 != local_94));
          iVar7 = (**(code **)(*param_3 + 0x90))(param_3);
          if (iVar7 == 0) {
            ceres_24f8a8((undefined4 *)(auStack_cc),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                         ,(undefined4)(0x5a1));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_cc)));
            std____ostream_insert_char_std__char_traits_char(poVar5,"disable map",0xb);
            ceres_24ff84((undefined4 *)(auStack_cc));
            local_a4._0_1_ = 0x80;
            local_74.tv_nsec = local_74.tv_sec;
            if ((undefined1 *)local_74.tv_sec == local_6c) {
              FUN_00033be4((int *)(&local_74.tv_sec),(undefined1 *)((undefined1 *)&local_a4));
            }
            else {
              if ((undefined1 *)local_74.tv_sec != (undefined1 *)0x0) {
                *(undefined1 *)local_74.tv_sec = 0x80;
              }
              local_74.tv_nsec = local_74.tv_sec + 1;
            }
            local_a4 = (void *)((void *)((uint)local_a4._1_3_ << 8));
            local_64 = (undefined1 *)(local_68);
            if (local_68 == local_60) {
              FUN_00033be4((int *)((int *)&local_68),(undefined1 *)((undefined1 *)&local_a4));
            }
            else {
              if (local_68 != (undefined1 *)0x0) {
                *local_68 = 0;
              }
              local_64 = (undefined1 *)(local_68 + 1);
            }
            local_48 = 0;
            local_44 = 0;
            local_38 = 0x3d4ccccd;
            local_34 = 0;
            local_50 = 0xbf800000;
            local_4c = 0xbf800000;
            local_40 = 1;
            local_3c = 1;
          }
          else {
            iVar4 = iVar7;
          }
        }
        pvVar9 = (void *)((void *)*param_2);
        local_a4 = (void *)((void *)0x0);
        local_a0 = (void *)((void *)0x0);
        uVar15 = param_2[1] - (int)pvVar9;
        local_9c = 0;
        if ((int)uVar15 >> 2 == 0) {
          iVar7 = 0;
          local_a0 = (void *)((void *)0x0);
          __n = uVar15;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_a0 = (void *)(operator_new(uVar15));
          pvVar9 = (void *)((void *)*param_2);
          __n = param_2[1] - (int)pvVar9;
          iVar7 = (int)__n >> 2;
        }
        local_9c = uVar15 + (int)local_a0;
        local_a4 = (void *)(local_a0);
        if (iVar7 != 0) {
          local_a0 = (void *)(memcpy(local_a0,pvVar9,__n));
        }
        local_a0 = (void *)((void *)(__n + (int)local_a0));
        FUN_00034b90((int *)((int *)local_ec),(int *)(&local_74.tv_sec),(int *)((int *)&local_a4),(int)(iVar4),(char)((char)pvVar12),(char)('\x01'));
        if (local_a4 != (void *)0x0) {
          operator_delete(local_a4);
        }
        ceres_24f8a8((undefined4 *)(auStack_c4),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x5ad));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c4)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"sendmap before cline",0x14);
        ceres_24ff84((undefined4 *)(auStack_c4));
        if ((*(undefined4 **)&DAT_0048e770) != (*(undefined4 **)&DAT_0048e774)) {
          puVar16 = (undefined4 *)((undefined4 *)param_2[1]);
          if (puVar16 == (undefined4 *)*param_2) {
LAB_000354d6:
            puVar13 = (undefined4 *)((*(undefined4 **)&DAT_0048e774));
            puVar16 = (undefined4 *)((*(undefined4 **)&DAT_0048e770));
            puVar11 = (undefined4 *)((*(undefined4 **)&DAT_0048e770));
            do {
              if ((void *)*puVar11 != (void *)0x0) {
                operator_delete((void *)*puVar11);
              }
              puVar11 = (undefined4 *)(puVar11 + 3);
            } while (puVar13 != puVar11);
          }
          else {
            puVar13 = (undefined4 *)((undefined4 *)*param_2);
            do {
              puVar11 = (undefined4 *)(puVar13 + 1);
              (**(code **)(*(int *)*puVar13 + 0x10))((int *)*puVar13,&DAT_0048e770);
              puVar13 = (undefined4 *)(puVar11);
            } while (puVar16 != puVar11);
            puVar16 = (undefined4 *)((*(undefined4 **)&DAT_0048e770));
            if ((*(undefined4 **)&DAT_0048e770) != (*(undefined4 **)&DAT_0048e774)) goto LAB_000354d6;
          }
          (*(undefined4 **)&DAT_0048e774) = (undefined4 *)(puVar16);
        }
        if (local_5c != (void *)0x0) {
          operator_delete(local_5c);
        }
        if (local_68 != (undefined1 *)0x0) {
          operator_delete(local_68);
        }
        if ((undefined1 *)local_74.tv_sec != (undefined1 *)0x0) {
          operator_delete((void *)local_74.tv_sec);
        }
      }
      if (local_8c != (void *)0x0) {
        operator_delete(local_8c);
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
      if (local_bc != (void *)0x0) {
        operator_delete(local_bc);
      }
      goto joined_r0x00035106;
    }
    ceres_24f8a8((undefined4 *)(&local_74.tv_sec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x570));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"Map_send_empty, begin",0x15);
    ceres_24ff84((undefined4 *)(&local_74.tv_sec));
    FUN_00034edc((undefined4)(&DAT_0048e8b0),(int *)(param_3));
    ceres_24f8a8((undefined4 *)(&local_74.tv_sec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x572));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"Map_send_empty, end",0x13);
    ceres_24ff84((undefined4 *)(&local_74.tv_sec));
  } while( true );
}

