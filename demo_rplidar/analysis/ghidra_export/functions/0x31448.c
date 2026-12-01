
void FUN_00031448(int param_1)

{
  __time_t _Var1;
  char cVar2;
  undefined1 *puVar3;
  ostream *poVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  __time_t local_4c;
  float local_48;
  timespec local_44;
  float local_3c;
  
  prctl(0xf,"event_handler",0,0,0);
  do {
    if (DAT_0048ea08 != 0) {
      return;
    }
    local_44.tv_sec = DAT_0048ea08;
    local_44.tv_nsec = 60000000;
    do {
      iVar5 = nanosleep(&local_44,&local_44);
      if (iVar5 != -1) break;
      piVar6 = (int *)(__errno_location());
    } while (*piVar6 == 4);
    cVar2 = FUN_00048e58((int)(1));
    if (cVar2 != '\0') {
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
      if (iVar5 != 0) goto LAB_000319c8;
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000c37e0((void *)(puVar3),(int *)(DAT_0048e634),(int)(param_1),(pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38));
      FUN_00048dfc((int)(0x2a));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
    }
    cVar2 = FUN_00048e58((int)(0xf));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000b11e0((int)((int)puVar3));
    }
    cVar2 = FUN_00048e58((int)(0x10));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000bc27c((void *)(puVar3));
    }
    cVar2 = FUN_00048e58((int)(0xc));
    if (cVar2 != '\0') {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
         (iVar5 = __cxa_guard_acquire(&DAT_0047e434), iVar5 != 0)) {
        FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
        __cxa_guard_release(&DAT_0047e434);
        __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
      }
      FUN_00068590((undefined4)(0),(int)((int)&DAT_0047e440));
      FUN_00048dfc((int)(0x27));
    }
    cVar2 = FUN_00048e58((int)(0x15));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000adba8((int)((int)puVar3));
    }
    cVar2 = FUN_00048e58((int)(0x1a));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000addb0((int)((int)puVar3),(undefined1)(1));
    }
    cVar2 = FUN_00048e58((int)(0x1b));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000addb0((int)((int)puVar3),(undefined1)(0));
    }
    cVar2 = FUN_00048e58((int)(0x1c));
    if (cVar2 != '\0') {
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000ade58((int)((int)puVar3),(undefined1)(1));
    }
    cVar2 = FUN_00048e58((int)(0x1d));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x5fe));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_TRIGGER_SAVING_MAP",0x18);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000adf48((int)((int)puVar3),(undefined1)(1));
    }
    cVar2 = FUN_00048e58((int)(0x1e));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x603));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_DISTRIGGER_SAVING_MAP",0x1b);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000adf48((int)((int)puVar3),(undefined1)(0));
    }
    cVar2 = FUN_00048e58((int)(0x21));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x608));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_PUSH_MAP_ENABLE",0x15);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e698);
      if (iVar5 != 0) goto LAB_000319c8;
      DAT_0048e684 = 1;
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x509));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"map_push_flag_set,set(",0x16);
      poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e698);
    }
    cVar2 = FUN_00048e58((int)(0x22));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x60d));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_PUSH_MAP_DISABLE",0x16);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e698);
      if (iVar5 != 0) goto LAB_000319c8;
      DAT_0048e684 = 0;
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x509));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"map_push_flag_set,set(",0x16);
      poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e698);
    }
    cVar2 = FUN_00048e58((int)(0x23));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x613));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_BUILD_MAP_ENABLE",0x16);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e7cc);
      if (iVar5 != 0) goto LAB_000319c8;
      DAT_0048e694 = 1;
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x514));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"map_build_flag_set,set(",0x17);
      poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e7cc);
    }
    cVar2 = FUN_00048e58((int)(0x24));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x618));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"EVENT_BUILD_MAP_DISABLE",0x17);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e7cc);
      if (iVar5 != 0) {
LAB_000319c8:
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar5);
      }
      DAT_0048e694 = 0;
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x514));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"map_build_flag_set,set(",0x17);
      poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e7cc);
    }
    cVar2 = FUN_00048e58((int)(0x28));
    if (cVar2 != '\0') {
      ceres_24f8a8((undefined4 *)(&local_44.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x61d));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_44)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"EVENT_REQUEST_TRAJECTORY_NODE",0x1d);
      ceres_24ff84((undefined4 *)(&local_44.tv_sec));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      piVar6 = (int *)((int *)FUN_0002a36c());
      (**(code **)(*piVar6 + 0xc4))(piVar6,&local_50);
      _Var1 = local_4c;
      fVar9 = -local_50;
      fVar8 = (local_48 - 1.5707964) + 3.1415927;
      if (6.2831855 < fVar8) {
        fVar7 = floorf(fVar8 / 6.2831855);
        fVar8 = fVar8 - fVar7 * 6.2831855;
      }
      else if (fVar8 < 0.0) {
        fVar7 = floorf(-fVar8 / 6.2831855);
        fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
      }
      local_3c = fVar8 - 3.1415927;
      local_44.tv_sec = _Var1;
      local_44.tv_nsec = BITCAST(long, fVar9);
      if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
        piVar6 = (int *)((int *)DAT_0048e634[0x70]);
      }
      else {
        piVar6 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
      }
      (**(code **)(*piVar6 + 0x58))(piVar6,param_1,&local_44);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
    }
  } while( true );
}

