
/* WARNING: Removing unreachable block (ram,0x0007bb82) */

int * FUN_0007b8c4(int *param_1,int *param_2,int param_3)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  string *psVar3;
  ostream *poVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  float fVar8;
  ulonglong a;
  undefined4 auStack_150 [2];
  undefined4 auStack_148 [2];
  float local_140;
  int local_13c;
  int local_138;
  void *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 *local_128 [2];
  undefined1 auStack_120 [16];
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 *local_c8 [2];
  undefined1 auStack_c0 [16];
  char *local_b0;
  int local_ac;
  char acStack_a8 [16];
  void *local_98;
  undefined4 local_94;
  undefined4 local_90;
  void *local_8c;
  void *local_88;
  undefined4 local_84;
  ulonglong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_6c [13];
  int local_38;
  int local_34;
  float local_30;
  
  local_98 = (void *)((void *)0x0);
  local_94 = 0;
  local_90 = 0;
  local_8c = (void *)((void *)0x0);
  local_88 = (void *)((void *)0x0);
  local_84 = 0;
  a = FUN_0004be44();
  local_80 = __aeabi_uldivmod(a,1000);
  local_78 = 0;
  uStack_74 = 0;
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_6c[5] = 0;
  local_6c[6] = 0;
  local_6c[7] = 0;
  local_6c[8] = 0;
  (**(code **)(*param_2 + 0x2c))(param_2,local_6c);
  if (local_30 == 0.0 || (local_34 == 0 || local_38 == 0)) {
    ceres_24f8a8((undefined4 *)(auStack_150),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x40dc));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_150)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"map empty",9);
    ceres_24ff84((undefined4 *)(auStack_150));
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (param_3 != 0) {
      ppVar1 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
      FUN_0014bd7c((pthread_mutex_t *)(ppVar1),(int *)(local_6c));
    }
    if (*(code **)(*param_2 + 0xc4) == CommVSLAM_vf49 + 1) {
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x455));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      local_140 = BITCAST(float, param_2[0x452]);
      local_13c = param_2[0x453];
      local_138 = param_2[0x454];
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x455));
    }
    else {
      (**(code **)(*param_2 + 0xc4))(param_2,&local_140);
    }
    FUN_0005e8c4((uint *)((uint *)local_128),(char *)("1"));
    FUN_000723e8((int *)((int *)&local_98),(undefined4 *)(local_128));
    if (local_128[0] != auStack_120) {
      operator_delete(local_128[0]);
    }
    local_134 = (void *)((void *)0x0);
    local_130 = 0;
    local_12c = 0;
    FUN_000347ac((int *)((int *)&local_134),(undefined4 *)(&local_140));
    FUN_0007548c((int *)((int *)&local_134),(undefined4 *)(&local_13c));
    FUN_0007548c((int *)((int *)&local_134),(undefined4 *)(&local_138));
    fVar8 = FUN_000a2ae0();
    local_b0 = (char *)(BITCAST(char *, (fVar8 / 2000.0)));
    FUN_0007546c((int *)((int *)&local_134),(undefined4 *)((undefined4 *)&local_b0));
    FUN_0004d808((uint *)((uint *)local_110));
    FUN_0004bec4((uint *)((uint *)local_f8));
    FUN_0002c208((int *)((int *)local_e0),(char *)((char *)local_110),(uint *)((uint *)local_f8));
    psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_e0));
    std____cxx11__string__string((string *)&local_b0,psVar3);
    FUN_0014dc64((undefined4 *)((undefined4 *)&local_b0),(int *)(param_2 + 0x388),(int *)((int *)&local_134));
    if (local_b0 != acStack_a8) {
      operator_delete(local_b0);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    if (local_110[0] != auStack_108) {
      operator_delete(local_110[0]);
    }
    FUN_0005e8c4((uint *)((uint *)local_c8),(char *)("2"));
    FUN_000723e8((int *)((int *)&local_98),(undefined4 *)(local_c8));
    if (local_c8[0] != auStack_c0) {
      operator_delete(local_c8[0]);
    }
    ceres_24f8a8((undefined4 *)(auStack_148),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x40ef));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_148)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"get_reachable_polygon prepare, t=",0x21);
    FUN_00029584((uint *)((uint *)&local_b0),(int *)((int *)&local_98));
    std____ostream_insert_char_std__char_traits_char(poVar4,local_b0,local_ac);
    if (local_b0 != acStack_a8) {
      operator_delete(local_b0);
    }
    ceres_24ff84((undefined4 *)(auStack_148));
    fVar8 = FUN_000a2ae0();
    FUN_0007b0e0(fVar8 / 2000.0,(int *)(param_1),(undefined4)(param_2),(int *)(local_6c),(float *)(&local_140));
    if (local_134 != (void *)0x0) {
      operator_delete(local_134);
    }
  }
  FUN_0002aa44((undefined4 *)(local_6c));
  pvVar7 = (void *)(local_88);
  if (local_8c != local_88) {
    pvVar5 = (void *)((void *)((int)local_8c + 8));
    pvVar6 = (void *)(local_8c);
    do {
      if (*(void **)((int)pvVar5 + -8) != pvVar5) {
        operator_delete(*(void **)((int)pvVar5 + -8));
      }
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x18));
    } while (pvVar7 != pvVar6);
    pvVar7 = (void *)(local_8c);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  if (local_98 != (void *)0x0) {
    operator_delete(local_98);
  }
  return (int *)(param_1);
}

