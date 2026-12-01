
/* WARNING: Removing unreachable block (ram,0x00190d50) */
/* WARNING: Removing unreachable block (ram,0x00190d70) */
/* WARNING: Removing unreachable block (ram,0x00190d72) */
/* WARNING: Removing unreachable block (ram,0x00190d74) */
/* WARNING: Removing unreachable block (ram,0x00190ce6) */
/* WARNING: Removing unreachable block (ram,0x00190cf2) */

undefined4 FUN_001909ac(int param_1,uint param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 *local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 auStack_98 [2];
  uint *local_90;
  uint local_8c;
  uint local_88 [4];
  uint *local_78;
  uint local_74;
  uint local_70 [4];
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 *local_50;
  uint local_4c;
  undefined1 auStack_48 [16];
  undefined4 *local_38;
  undefined4 *local_34;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar4 = ((int)param_2 >> 0x1f) + DAT_004cfd6c + (uint)CARRY4(param_2,DAT_004cfd68);
  bVar11 = uVar4 <= DAT_004cfd54;
  if (DAT_004cfd54 == uVar4) {
    bVar11 = param_2 + DAT_004cfd68 <= (*(uint *)&DAT_004cfd50);
  }
  if (bVar11) {
    uVar6 = 1;
  }
  else if (DAT_004cfd35 == '\0') {
    if ((undefined4 **)DAT_004cfd90 != &DAT_004cfd90) {
      do {
        puVar7 = (undefined4 *)(DAT_004cfd90);
        bVar11 = DAT_004cfd68 < (uint)DAT_004cfd90[0x15];
        DAT_004cfd68 = DAT_004cfd68 - DAT_004cfd90[0x15];
        DAT_004cfd6c = DAT_004cfd6c - (uint)bVar11;
        ceres_24f8a8((undefined4 *)(auStack_98),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc")
                     ,(undefined4)(0x1aa));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_98)));
        std____ostream_insert_char_std__char_traits_char(poVar2,"remove history:name=",0x14);
        poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                           (poVar2,(char *)puVar7[0xe],puVar7[0xf]));
        std____ostream_insert_char_std__char_traits_char(poVar2,",handle=",8);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,puVar7[0x14]));
        std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
        std__ostream___M_insert_unsigned_long((ulong)poVar2);
        ceres_24ff84((undefined4 *)(auStack_98));
        FUN_0018e5d8((char *)((char *)puVar7[0xe]));
        puVar8 = (undefined1 *)((undefined1 *)puVar7[0xe]);
        uVar4 = puVar7[0xf];
        local_78 = (uint *)(local_70);
        if (puVar8 != (undefined1 *)-uVar4 && puVar8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_a0 = uVar4;
        if (uVar4 < 0x10) {
          if (uVar4 == 1) {
            local_70[0] = CONCAT31(local_70[0]._1_3_,*puVar8);
          }
          else if (uVar4 != 0) goto LAB_00190cd8;
        }
        else {
          local_78 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_78,(uint)&local_a0));
          local_70[0] = local_a0;
LAB_00190cd8:
          memcpy(local_78,puVar8,uVar4);
        }
        *(undefined1 *)((int)local_78 + local_a0) = 0;
        local_60 = (undefined4 *)((undefined4 *)0x0);
        local_5c = (undefined4 *)((undefined4 *)0x0);
        local_58 = 0;
        local_54 = 0;
        local_74 = local_a0;
        libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_78));
        libbacktrace_libstdcxx_3c8c80((int *)((int *)&local_50),(int)((int)&local_78));
        uVar4 = local_4c;
        puVar8 = (undefined1 *)(local_50);
        local_9c = local_4c;
        local_90 = (uint *)(local_88);
        if (local_4c < 0x10) {
          if (local_4c == 1) {
            local_88[0] = CONCAT31(local_88[0]._1_3_,*local_50);
          }
          else if (local_4c != 0) goto LAB_00190cbe;
        }
        else {
          local_90 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_90,(uint)&local_9c));
          local_88[0] = local_9c;
LAB_00190cbe:
          memcpy(local_90,puVar8,uVar4);
        }
        *(undefined1 *)((int)local_90 + local_9c) = 0;
        puVar7 = (undefined4 *)(local_34);
        puVar10 = (undefined4 *)(local_38);
        local_8c = local_9c;
        if (local_38 != local_34) {
          do {
            puVar9 = (undefined4 *)(puVar10 + 0xb);
            FUN_0004dfb4((undefined4 *)(puVar10));
            puVar10 = (undefined4 *)(puVar9);
          } while (puVar7 != puVar9);
          puVar7 = (undefined4 *)(local_38);
        }
        if (puVar7 != (undefined4 *)0x0) {
          operator_delete(puVar7);
        }
        if (local_50 != auStack_48) {
          operator_delete(local_50);
        }
        puVar7 = (undefined4 *)(local_5c);
        puVar10 = (undefined4 *)(local_60);
        if (local_60 != local_5c) {
          do {
            puVar9 = (undefined4 *)(puVar10 + 0xb);
            FUN_0004dfb4((undefined4 *)(puVar10));
            puVar10 = (undefined4 *)(puVar9);
          } while (puVar7 != puVar9);
          puVar7 = (undefined4 *)(local_60);
        }
        if (puVar7 != (undefined4 *)0x0) {
          operator_delete(puVar7);
        }
        if (local_78 != local_70) {
          operator_delete(local_78);
        }
        iVar1 = FUN_0018e88c((char *)((char *)local_90));
        if (iVar1 != 0) {
          FUN_0018e5d8((char *)((char *)local_90));
        }
        puVar7 = (undefined4 *)(DAT_004cfd90);
        (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + -1;
        std____detail___List_node_base___M_unhook();
        if ((undefined4 *)puVar7[0xe] != puVar7 + 0x10) {
          operator_delete((undefined4 *)puVar7[0xe]);
        }
        if ((undefined4 *)puVar7[4] != puVar7 + 6) {
          operator_delete((undefined4 *)puVar7[4]);
        }
        piVar5 = (int *)((int *)puVar7[3]);
        if (piVar5 != (int *)0x0) {
          piVar3 = (int *)(piVar5 + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar1 = *piVar3;
            bVar11 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar11);
          *piVar3 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 == 1) {
            (**(code **)(*piVar5 + 8))(piVar5);
            DataMemoryBarrier(0x1b);
            piVar3 = (int *)(piVar5 + 2);
            do {
              ExclusiveAccess(piVar3);
              iVar1 = *piVar3;
              bVar11 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar11);
            *piVar3 = iVar1 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar1 == 1) {
              (**(code **)(*piVar5 + 0xc))(piVar5);
            }
          }
        }
        operator_delete(puVar7);
        if (local_90 != local_88) {
          operator_delete(local_90);
        }
        uVar4 = ((int)param_2 >> 0x1f) + DAT_004cfd6c + (uint)CARRY4(param_2,DAT_004cfd68);
        bVar11 = DAT_004cfd54 <= uVar4;
        if (uVar4 == DAT_004cfd54) {
          bVar11 = (*(uint *)&DAT_004cfd50) <= param_2 + DAT_004cfd68;
        }
        if (!bVar11) {
          FUN_0018f7ec((char *)("check total size"));
          goto LAB_00190ae4;
        }
      } while ((undefined4 **)DAT_004cfd90 != &DAT_004cfd90);
    }
    ceres_24f8a8((undefined4 *)(&local_90),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                 (undefined4)(0x1b2));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"no history files",0x10);
    uVar6 = 0;
    ceres_24ff84((undefined4 *)(&local_90));
  }
  else if ((*(int *)&DAT_004cfdcc) == 0) {
    iVar1 = DAT_004cfde4 + 1;
    bVar11 = 0x14 < DAT_004cfde4;
    DAT_004cfde4 = iVar1;
    if (bVar11) {
      FUN_0004ca48((undefined4 *)(&local_a4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                   (undefined4)(0x19e),(int)(2));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_a4)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"zlog: error, pingpong fail with empty next_dir",0x2e);
      if (local_a4 != (undefined4 *)0x0) {
        ceres_24ff84((undefined4 *)(local_a4));
        operator_delete_ov2(local_a4,8);
      }
      puts("zlog: error, pingpong buffer full\r");
      DAT_004cfde4 = 0;
    }
    uVar6 = 0;
    *(undefined1 *)(param_1 * 100 + (*(int *)&DAT_004cfd9c) + 0x5d) = 0;
  }
  else {
LAB_00190ae4:
    uVar6 = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return uVar6;
}

