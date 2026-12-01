
/* WARNING: Removing unreachable block (ram,0x0004a0fe) */
/* WARNING: Removing unreachable block (ram,0x0004a108) */
/* WARNING: Removing unreachable block (ram,0x0004a1b2) */
/* WARNING: Removing unreachable block (ram,0x0004a244) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MapAppserverWriter_vf07
               (int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
               undefined4 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 auStack_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  
  if (*(int *)(param_1 + 0x28) != -1) {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    iVar2 = param_2[1] - *param_2 >> 3;
    if (iVar2 != 0) {
      if (param_3[1] - *param_3 == iVar2) {
        local_4c = 0;
        local_34 = (iVar2 + 1) * 0xc;
        local_50 = 0;
        local_48 = 0;
        local_30 = 0;
        local_38 = 4;
        local_30 = FUN_0004be44();
        local_50 = *param_4;
        local_4c = *param_5;
        local_48 = *param_6;
        if ((param_2[1] - *param_2 >> 3) * 0xc + 0x1cU < 0x64001) {
          FUN_00097654((int)(*(int *)(param_1 + 0x24)),(int)(0));
          puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
          *puVar7 = local_38;
          puVar7[1] = local_34;
          puVar7[2] = (undefined4)local_30;
          puVar7[3] = local_30._4_4_;
          iVar2 = *(int *)(param_1 + 0x1c);
          *(undefined4 *)(iVar2 + 0x10) = local_50;
          *(undefined4 *)(iVar2 + 0x14) = local_4c;
          *(undefined4 *)(iVar2 + 0x18) = local_48;
          iVar2 = *param_2;
          if ((uint)(param_2[1] - iVar2) >> 3 != 0) {
            iVar5 = 0x1c;
            uVar6 = 0;
            do {
              puVar7 = (undefined4 *)((undefined4 *)(iVar2 + uVar6 * 8));
              local_40 = puVar7[1];
              local_44 = *puVar7;
              iVar2 = *(int *)(param_1 + 0x1c) + iVar5;
              puVar1 = (undefined1 *)((undefined1 *)(*param_3 + uVar6));
              uVar6 = uVar6 + 1;
              local_3c._0_1_ = *puVar1;
              local_3c = CONCAT31(local_3c._1_3_,*puVar1);
              *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5) = local_44;
              iVar5 = iVar5 + 0xc;
              *(undefined4 *)(iVar2 + 4) = local_40;
              *(undefined4 *)(iVar2 + 8) = local_3c;
              iVar2 = *param_2;
            } while (uVar6 < (uint)(param_2[1] - iVar2 >> 3));
          }
          FUN_000976b4((int)(*(int *)(param_1 + 0x24)),(int)(1));
        }
        else {
          ceres_24f8a8((undefined4 *)(&local_44),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                       ,(undefined4)(0x13f));
          poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar3,"appserver traj(type) size exceed.",0x21);
          ceres_24ff84((undefined4 *)(&local_44));
        }
      }
      else {
        ceres_24f8a8((undefined4 *)(auStack_58),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                     ,(undefined4)(300));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"trajectory_poses.size != type.size",0x22);
        ceres_24ff84((undefined4 *)(auStack_58));
        std____ostream_insert_char_std__char_traits_char
                  ((ostream *)&std__cout,"trajectory_poses.size != type.size",0x22);
        piVar4 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
        if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_cast();
        }
        if ((char)piVar4[7] == '\0') {
          std__ctype_char____M_widen_init();
          if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
            (**(code **)(*piVar4 + 0x18))(piVar4,10);
          }
        }
        std__ostream__put('0');
        std__ostream__flush();
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return;
}

