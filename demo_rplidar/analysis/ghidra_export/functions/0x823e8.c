/* REVIEW(float-cast): pcode has 2 int->float and 0 float->int reinterpret casts; rewrote 5 and 0 */

/* WARNING: Removing unreachable block (ram,0x000827e8) */

void FUN_000823e8(float param_1,float param_2,float param_3,float param_4,int *param_5)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 in_d0;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4 [2];
  float local_9c;
  float local_98;
  void *local_94;
  float *local_90;
  float *local_8c;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  timespec local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_a4[0] = BITCAST(float, in_d0);
  local_a8 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_b8 = param_4;
  local_b4 = param_3;
  local_b0 = param_2;
  local_ac = param_1;
  prctl(0xf,"in_sub_region",0,0,0);
  ceres_24f8a8((undefined4 *)(&local_40.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2cfa));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_sub_region_helper(",0x15);
  poVar2 = (ostream *)(std__ostream___M_insert_double(BITCAST(double, local_a4[0])));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_a8));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_ac));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_b0));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_b4));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_b8));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(&local_40.tv_sec));
  if ((char)param_5[0x72b] == '\0') {
    do {
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x455));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      local_98 = BITCAST(float, param_5[0x453]);
      local_9c = BITCAST(float, param_5[0x452]);
      pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x455));
      local_94 = (void *)((void *)0x0);
      local_90 = (float *)((float *)0x0);
      local_8c = (float *)((float *)0x0);
      FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(local_a4));
      if (local_90 == local_8c) {
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_a8));
      }
      else {
        if (local_90 != (float *)0x0) {
          *local_90 = local_a8;
        }
        local_90 = (float *)(local_90 + 1);
      }
      if (local_90 == local_8c) {
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_ac));
        if (local_8c != local_90) goto LAB_0008259c;
LAB_00082816:
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_b0));
        if (local_8c != local_90) goto LAB_000825ac;
LAB_00082828:
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_b4));
        if (local_90 != local_8c) goto LAB_000825bc;
LAB_0008283a:
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_b8));
        if (local_90 != local_8c) goto LAB_000825cc;
LAB_0008284c:
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_9c));
      }
      else {
        if (local_90 != (float *)0x0) {
          *local_90 = local_ac;
        }
        local_90 = (float *)(local_90 + 1);
        if (local_8c == local_90) goto LAB_00082816;
LAB_0008259c:
        if (local_90 != (float *)0x0) {
          *local_90 = local_b0;
        }
        local_90 = (float *)(local_90 + 1);
        if (local_8c == local_90) goto LAB_00082828;
LAB_000825ac:
        if (local_90 != (float *)0x0) {
          *local_90 = local_b4;
        }
        local_90 = (float *)(local_90 + 1);
        if (local_90 == local_8c) goto LAB_0008283a;
LAB_000825bc:
        if (local_90 != (float *)0x0) {
          *local_90 = local_b8;
        }
        local_90 = (float *)(local_90 + 1);
        if (local_90 == local_8c) goto LAB_0008284c;
LAB_000825cc:
        if (local_90 != (float *)0x0) {
          *local_90 = local_9c;
        }
        local_90 = (float *)(local_90 + 1);
      }
      if (local_8c == local_90) {
        FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(&local_98));
      }
      else {
        if (local_90 != (float *)0x0) {
          *local_90 = local_98;
        }
        local_90 = (float *)(local_90 + 1);
      }
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x3c6));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      uVar4 = FUN_0004badc((char *)("HOSLAM_SAVE_SUB_REGION"),(uint)(0));
      if (uVar4 != 0) {
        FUN_0004d808((uint *)((uint *)&local_88));
        FUN_0004bec4((uint *)((uint *)&local_70));
        if (local_88 == local_80) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = local_80[0];
        }
        if (uVar4 < (uint)(local_84 + local_6c)) {
          if (local_70 == local_68) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = local_68[0];
          }
          if (uVar4 < (uint)(local_84 + local_6c)) goto LAB_000827e0;
          puVar5 = (undefined4 *)((undefined4 *)
                   std____cxx11__string___M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88));
        }
        else {
LAB_000827e0:
          puVar5 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_88,(uint)local_70));
        }
        puVar7 = (undefined4 *)(puVar5 + 2);
        if ((undefined4 *)*puVar5 == puVar7) {
          local_50 = *puVar7;
          uStack_4c = puVar5[3];
          uStack_48 = puVar5[4];
          uStack_44 = puVar5[5];
          local_58 = (undefined4 *)(&local_50);
        }
        else {
          local_50 = puVar5[2];
          local_58 = (undefined4 *)((undefined4 *)*puVar5);
        }
        local_54 = puVar5[1];
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *puVar5 = puVar7;
        if (0x7fffffffU - local_54 < 4) {
                    /* WARNING: Subroutine does not return */
          std____throw_length_error("basic_string::append");
        }
        puVar5 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d0fec));
        puVar7 = (undefined4 *)(puVar5 + 2);
        local_40.tv_sec = *puVar5;
        if ((undefined4 *)local_40.tv_sec == puVar7) {
          local_38 = *puVar7;
          uStack_34 = puVar5[3];
          uStack_30 = puVar5[4];
          uStack_2c = puVar5[5];
          local_40.tv_sec = (__time_t)&local_38;
        }
        else {
          local_38 = puVar5[2];
        }
        local_40.tv_nsec = puVar5[1];
        *puVar5 = puVar7;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        FUN_0014dc64((undefined4 *)(&local_40.tv_sec),(int *)(param_5 + 0x388),(int *)((int *)&local_94));
        if ((undefined4 *)local_40.tv_sec != &local_38) {
          operator_delete((void *)local_40.tv_sec);
        }
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
        if (local_88 != local_80) {
          operator_delete(local_88);
        }
      }
      lVar8 = FUN_0004be44();
      bVar1 = FUN_00081ce4((undefined4)(param_5),(int *)(param_5 + 0x388),(int *)((int *)&local_94));
      lVar9 = FUN_0004be44();
      ceres_24f8a8((undefined4 *)(&local_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d14)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_58)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"is_in_sub_region=",0x11);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(uint)bVar1));
      std____ostream_insert_char_std__char_traits_char(poVar2,",t=",3);
      uVar10 = __aeabi_uldivmod(lVar9 - lVar8,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar10 >> 0x20),poVar2));
      ceres_24ff84((undefined4 *)(&local_58));
      FUN_001ea5ee((undefined1)(bVar1));
      pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x3c6));
      FUN_0006564c((int *)(param_5));
      local_40.tv_sec = 0;
      local_40.tv_nsec = 100000000;
      do {
        iVar3 = nanosleep(&local_40,&local_40);
        if (iVar3 != -1) break;
        piVar6 = (int *)(__errno_location());
      } while (*piVar6 == 4);
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
    } while ((char)param_5[0x72b] == '\0');
  }
  ceres_24f8a8((undefined4 *)(&local_40.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d1a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_sub_region_helper exit",0x19);
  ceres_24ff84((undefined4 *)(&local_40.tv_sec));
  return;
}

