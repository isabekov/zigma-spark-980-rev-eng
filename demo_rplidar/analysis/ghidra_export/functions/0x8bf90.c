
/* WARNING: Removing unreachable block (ram,0x0008c3e0) */

int FUN_0008bf90(int *param_1,float *param_2,int param_3,int *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  float local_19c;
  int local_198;
  undefined4 auStack_194 [2];
  void *local_18c [3];
  float afStack_180 [4];
  void *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  void *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int aiStack_12c [66];
  
  FUN_0007b8c4((int *)((int *)local_18c),(int *)(param_1),(int)((uint)(param_3 != 0)));
  puVar2 = (undefined4 *)(FUN_00029eac());
  FUN_00104c74((int)((int)puVar2),(uint)((uint)(param_3 != 0)));
  puVar2 = (undefined4 *)(FUN_00029eac());
  FUN_00105480((int)((int)puVar2));
  *param_4 = 0;
  *param_5 = 0;
LAB_0008bffc:
  DataMemoryBarrier(0x1b);
  do {
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&DAT_00481718), iVar3 != 0)) {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    iVar3 = FUN_00103cb0((int)((int)&DAT_00481720),(undefined4 *)(param_2),(undefined4 *)(param_4),(undefined4 *)(param_5));
    ceres_24f8a8((undefined4 *)(aiStack_12c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3aca));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)aiStack_12c)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"Room=",5);
    poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
    std____ostream_insert_char_std__char_traits_char(poVar4,",dir=",5);
    poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*param_4));
    std____ostream_insert_char_std__char_traits_char(poVar4,",enter=(",8);
    poVar4 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
    std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
    poVar4 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
    std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
    ceres_24ff84((undefined4 *)(aiStack_12c));
    if (iVar3 < 0) {
LAB_0008c40c:
      if (local_18c[0] != (void *)0x0) {
        operator_delete(local_18c[0]);
      }
      return iVar3;
    }
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    FUN_00103368((int)((int)&DAT_00481720),(int)(iVar3),(void *)(aiStack_12c));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    FUN_001032d8((int)((int)&DAT_00481720),(int)(iVar3),(undefined4 *)(afStack_180));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    bVar1 = FUN_0010d16c((undefined4)(&DAT_00481720),(int *)(aiStack_12c),(int *)((int *)local_18c));
    if (bVar1) {
      local_170 = (void *)((void *)0x0);
      local_16c = 0;
      local_168 = 0;
      local_164 = (void *)((void *)0x0);
      local_160 = 0;
      local_15c = 0;
      local_158 = (void *)((void *)0x0);
      local_154 = 0;
      local_150 = 0;
      if (*(code **)(*param_1 + 0x2c) == CommVSLAM_vf11 + 1) {
        iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c6));
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar6);
        }
        FUN_0002dc6c((int *)((int *)&local_170),(int *)(param_1 + 0x388));
        FUN_0002dc6c((int *)((int *)&local_164),(int *)(param_1 + 0x38b));
        FUN_0002dc6c((int *)((int *)&local_158),(int *)(param_1 + 0x38e));
        local_148 = param_1[0x392];
        local_14c = param_1[0x391];
        local_140 = param_1[0x394];
        local_144 = param_1[0x393];
        local_130 = param_1[0x398];
        local_13c = param_1[0x395];
        local_138 = param_1[0x396];
        local_134 = param_1[0x397];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      }
      else {
        (**(code **)(*param_1 + 0x2c))(param_1,&local_170);
      }
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar6);
      }
      local_19c = BITCAST(float, param_1[0x452]);
      local_198 = param_1[0x453];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      if (param_3 != 0) {
        ppVar5 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
        FUN_0014bd7c((pthread_mutex_t *)(ppVar5),(int *)((int *)&local_170));
      }
      iVar6 = FUN_0008b2e0((undefined4)(param_1),(uint)(0),(int *)((int *)&local_170),(int *)(aiStack_12c),(float *)(afStack_180),(float *)(&local_19c),(float *)(param_2));
      if (iVar6 != 0) {
        FUN_0002aa44((undefined4 *)(&local_170));
        goto LAB_0008c40c;
      }
      ceres_24f8a8((undefined4 *)(auStack_194),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3ae6)
                  );
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_194)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"room id =",9);
      poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
      std____ostream_insert_char_std__char_traits_char(poVar4,", target point fail",0x13);
      ceres_24ff84((undefined4 *)(auStack_194));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
        FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
      }
      FUN_00110f50((int)((int)&DAT_00481720),(int)(iVar3),(int)(0));
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0xffffffff;
      }
      if (local_158 != (void *)0x0) {
        operator_delete(local_158);
      }
      if (local_164 != (void *)0x0) {
        operator_delete(local_164);
      }
      if (local_170 != (void *)0x0) {
        operator_delete(local_170);
      }
      goto LAB_0008bffc;
    }
    ceres_24f8a8((undefined4 *)(&local_170),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3ad2));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_170)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"room id =",9);
    poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
    std____ostream_insert_char_std__char_traits_char(poVar4,", reachable intersect fail",0x1a);
    ceres_24ff84((undefined4 *)(&local_170));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    FUN_00110f50((int)((int)&DAT_00481720),(int)(iVar3),(int)(0));
    if (param_6 == (undefined4 *)0x0) goto LAB_0008bffc;
    *param_6 = 0xffffffff;
    DataMemoryBarrier(0x1b);
  } while( true );
}

