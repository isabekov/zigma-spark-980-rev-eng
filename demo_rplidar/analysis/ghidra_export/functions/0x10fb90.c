
/* WARNING: Removing unreachable block (ram,0x0010fe88) */

int FUN_0010fb90(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  ostream *poVar3;
  uint *puVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  void *pvVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  void *pvVar16;
  int *piVar17;
  undefined4 auStack_45c [2];
  uint *local_454;
  int iStack_450;
  uint uStack_44c;
  int iStack_448;
  undefined4 local_a8;
  int local_a4;
  byte local_98;
  uint local_30;
  
  ceres_24f8a8((undefined4 *)(&local_454),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x13f2));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_454)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"RoomCleaning::set_clean_constituencies,size=",0x2c);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(&local_454));
  piVar6 = (int *)((int *)*param_2);
  piVar13 = (int *)((int *)param_2[1]);
  if (piVar13 != piVar6) {
    FUN_00102248((undefined4 *)(piVar6),(undefined4 *)(piVar13),(int)((0x1f - LZCOUNT((int)piVar13 - (int)piVar6 >> 4)) * 2),(undefined4)(0));
    if ((int)piVar13 - (int)piVar6 < 0x110) {
      FUN_00102038((undefined4 *)(piVar6),(undefined4 *)(piVar13));
    }
    else {
      piVar10 = (int *)(piVar6 + 0x40);
      FUN_00102038((undefined4 *)(piVar6),(undefined4 *)(piVar10));
      if (piVar13 != piVar10) {
        piVar6 = (int *)(piVar6 + 0x58);
        do {
          HintPreloadData(piVar6);
          local_454 = (uint *)((uint *)piVar6[-0x18]);
          iStack_450 = piVar6[-0x17];
          uStack_44c = piVar6[-0x16];
          iStack_448 = piVar6[-0x15];
          iVar5 = piVar6[-0x17];
          piVar2 = (int *)(piVar10);
          if (iVar5 < piVar6[-0x1b]) {
            do {
              piVar17 = (int *)(piVar2 + -4);
              *piVar2 = *piVar17;
              piVar2[1] = piVar2[-3];
              piVar2[2] = piVar2[-2];
              piVar2[3] = piVar2[-1];
              piVar1 = (int *)(piVar2 + -7);
              piVar2 = (int *)(piVar17);
            } while (iVar5 < *piVar1);
          }
          else {
            piVar17 = (int *)(piVar10);
          }
          piVar10 = (int *)(piVar10 + 4);
          piVar6 = (int *)(piVar6 + 4);
          *piVar17 = (int)local_454;
          piVar17[1] = iStack_450;
          piVar17[2] = uStack_44c;
          piVar17[3] = iStack_448;
        } while (piVar13 != piVar10);
      }
    }
  }
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100));
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
    pthread_mutex_unlock(__mutex);
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 == 0) {
      iVar5 = param_2[1];
      if (iVar5 != *param_2) {
        iVar9 = *param_2 + 0x3c;
        puVar15 = (uint *)((uint *)0x0);
        do {
          while( true ) {
            HintPreloadData(iVar9);
            if (*(int *)(iVar9 + -0x30) == 2) {
              uVar7 = (uint)(*(int *)(iVar9 + -0x34) != 1);
            }
            else if (*(int *)(iVar9 + -0x30) == 1) {
              uVar7 = 2;
            }
            else {
              uVar7 = 1;
            }
            pvVar16 = (void *)(*(void **)(param_1 + 0x54));
            pvVar11 = (void *)(*(void **)(param_1 + 0x58));
            if (pvVar11 == pvVar16) break;
            memcpy(&local_454,pvVar16,0x42c);
            iVar14 = *(int *)(iVar9 + -0x3c);
            while (local_a4 != iVar14) {
              pvVar16 = (void *)((void *)((int)pvVar16 + 0x42c));
              if (pvVar11 == pvVar16) goto LAB_0010fd26;
              memcpy(&local_454,pvVar16,0x42c);
            }
            if (*(int *)(iVar9 + -0x34) < 1) {
              puVar12 = (uint *)(puVar15);
            }
            else {
              puVar4 = (uint *)(puVar15);
              do {
                while( true ) {
                  pvVar16 = (void *)(*(void **)(param_1 + 0x94));
                  puVar12 = (uint *)((uint *)((int)puVar4 + 1));
                  local_a8 = *(undefined4 *)(iVar9 + -0x38);
                  local_98 = local_98 & 0xfc;
                  if (uVar7 == 1) {
                    uVar8 = 2;
                  }
                  else {
                    uVar8 = 1;
                  }
                  local_454 = (uint *)(puVar4);
                  local_30 = uVar7;
                  if (pvVar16 != *(void **)(param_1 + 0x98)) break;
                  FUN_0010f358((int *)((int *)(param_1 + 0x90)),(void *)(&local_454));
                  puVar4 = (uint *)(puVar12);
                  uVar7 = uVar8;
                  if (*(int *)(iVar9 + -0x34) <= (int)puVar12 - (int)puVar15) goto LAB_0010fe56;
                }
                pvVar11 = (void *)((void *)0x0);
                if (pvVar16 != (void *)0x0) {
                  pvVar11 = (void *)(memcpy(pvVar16,&local_454,0x42c));
                }
                iVar14 = *(int *)(iVar9 + -0x34);
                *(int *)(param_1 + 0x94) = (int)pvVar11 + 0x42c;
                puVar4 = (uint *)(puVar12);
                uVar7 = uVar8;
              } while ((int)puVar12 - (int)puVar15 < iVar14);
            }
LAB_0010fe56:
            iVar14 = iVar9 + -0x2c;
            iVar9 = iVar9 + 0x10;
            puVar15 = (uint *)(puVar12);
            if (iVar5 == iVar14) goto LAB_0010fd32;
          }
LAB_0010fd26:
          iVar14 = iVar9 + -0x2c;
          iVar9 = iVar9 + 0x10;
        } while (iVar5 != iVar14);
      }
LAB_0010fd32:
      ceres_24f8a8((undefined4 *)(auStack_45c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1410));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_45c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,"RoomCleaning::set_clean_constituencies,size=",0x2c);
      std__ostream___M_insert_unsigned_long((ulong)poVar3);
      ceres_24ff84((undefined4 *)(auStack_45c));
      local_454 = (uint *)(&uStack_44c);
      FUN_00101944((uint *)((uint *)&local_454),(undefined1 *)("constituencies"),(int)(0x3da04e));
      FUN_00105248((int)(param_1),(undefined4 *)(&local_454),(int *)((int *)(param_1 + 0x90)));
      if (local_454 != &uStack_44c) {
        operator_delete(local_454);
      }
      iVar9 = *(int *)(param_1 + 0x94);
      iVar5 = *(int *)(param_1 + 0x90);
      pthread_mutex_unlock(__mutex);
      return -(uint)((iVar9 - iVar5 >> 2) * -0x57403d5d == 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar5);
}

