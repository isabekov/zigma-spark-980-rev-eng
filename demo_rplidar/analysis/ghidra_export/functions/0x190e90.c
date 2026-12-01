
void FUN_00190e90(undefined4 *param_1)

{
  undefined4 **ppuVar1;
  void *pvVar2;
  bool bVar3;
  ostream *poVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *__src;
  undefined4 *puVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  int local_80;
  int local_7c;
  void *local_74;
  void *local_70;
  void *local_64;
  void *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 **local_50;
  undefined4 *local_4c;
  undefined4 *local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  FUN_0004ca48((undefined4 *)(&local_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x3e9)
               ,(int)(2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_50)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"zlog: set_next_dir(dir=",0x17);
  poVar4 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar4,(char *)*param_1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
  if (local_50 != (undefined4 **)0x0) {
    ceres_24ff84((undefined4 *)(local_50));
    operator_delete_ov2(local_50,8);
  }
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  __src = (undefined1 *)((undefined1 *)*param_1);
  local_50 = (undefined4 **)(local_48);
  if (__src != (undefined1 *)-(int)puVar6 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_54 = (undefined4 *)(puVar6);
  if (puVar6 < (undefined4 *)0x10) {
    if (puVar6 == (undefined4 *)0x1) {
      local_48[0] = (undefined4 *)((undefined4 *)CONCAT31(local_48[0]._1_3_,*__src));
      goto LAB_00190f38;
    }
    if (puVar6 == (undefined4 *)0x0) goto LAB_00190f38;
  }
  else {
    local_50 = (undefined4 **)((undefined4 **)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_54));
    local_48[0] = (undefined4 *)(local_54);
  }
  memcpy(local_50,__src,(size_t)puVar6);
LAB_00190f38:
  *(undefined1 *)((int)local_50 + (int)local_54) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = (undefined4 *)(local_54);
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  libbacktrace_libstdcxx_3c64e8((undefined4)(&local_50));
  pvVar2 = (void *)(local_34);
  local_74 = (void *)(local_38);
  local_60 = (void *)(local_34);
  if (local_38 != local_34) {
    local_80 = (int)local_38 + 0x70;
    do {
      local_64 = (void *)(*(void **)(local_80 + -0x54));
      local_70 = (void *)(*(void **)(local_80 + -0x58));
      HintPreloadData(local_80);
      HintPreloadData((int)local_74 + 0x74);
      if (local_70 != local_64) {
        local_7c = (int)local_70 + 0x70;
        do {
          pvVar12 = (void *)(*(void **)(local_7c + -0x58));
          pvVar13 = (void *)(*(void **)(local_7c + -0x54));
          HintPreloadData(local_7c);
          HintPreloadData((int)local_70 + 0x74);
          if (pvVar12 != pvVar13) {
            pvVar11 = (void *)((void *)((int)pvVar12 + 8));
            do {
              pvVar10 = (void *)(*(void **)((int)pvVar11 + 0x10));
              pvVar14 = (void *)(*(void **)((int)pvVar11 + 0x14));
              if (pvVar10 != pvVar14) {
                pvVar9 = (void *)((void *)((int)pvVar10 + 8));
                do {
                  puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar9 + 0x14));
                  puVar6 = (undefined4 *)(*(undefined4 **)((int)pvVar9 + 0x10));
                  if (*(undefined4 **)((int)pvVar9 + 0x10) != puVar8) {
                    do {
                      puVar7 = (undefined4 *)(puVar6 + 0xb);
                      FUN_0004dfb4((undefined4 *)(puVar6));
                      puVar6 = (undefined4 *)(puVar7);
                    } while (puVar8 != puVar7);
                    puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar9 + 0x10));
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    operator_delete(puVar8);
                  }
                  if (pvVar9 != *(void **)((int)pvVar9 + -8)) {
                    operator_delete(*(void **)((int)pvVar9 + -8));
                  }
                  pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
                  pvVar9 = (void *)((void *)((int)pvVar9 + 0x2c));
                } while (pvVar14 != pvVar10);
                pvVar14 = (void *)(*(void **)((int)pvVar11 + 0x10));
              }
              if (pvVar14 != (void *)0x0) {
                operator_delete(pvVar14);
              }
              if (pvVar11 != *(void **)((int)pvVar11 + -8)) {
                operator_delete(*(void **)((int)pvVar11 + -8));
              }
              pvVar12 = (void *)((void *)((int)pvVar12 + 0x2c));
              pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
            } while (pvVar13 != pvVar12);
            pvVar13 = (void *)(*(void **)(local_7c + -0x58));
          }
          if (pvVar13 != (void *)0x0) {
            operator_delete(pvVar13);
          }
          if (*(void **)(local_7c + -0x70) != (void *)((int)local_70 + 8)) {
            operator_delete(*(void **)(local_7c + -0x70));
          }
          local_7c = local_7c + 0x2c;
          local_70 = (void *)((void *)((int)local_70 + 0x2c));
        } while (local_64 != local_70);
        local_64 = (void *)(*(void **)(local_80 + -0x58));
      }
      if (local_64 != (void *)0x0) {
        operator_delete(local_64);
      }
      if (*(void **)(local_80 + -0x70) != (void *)((int)local_74 + 8)) {
        operator_delete(*(void **)(local_80 + -0x70));
      }
      local_80 = local_80 + 0x2c;
      local_74 = (void *)((void *)((int)local_74 + 0x2c));
    } while (pvVar2 != local_74);
    local_60 = (void *)(local_38);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  bVar3 = FUN_0004cf20((char *)((char *)*param_1));
  if (!bVar3) {
    printf("create %s fail",(void *)*param_1);
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  if ((*(int *)&DAT_004cfdcc) == 0) {
    std____cxx11__string___M_assign((string *)&DAT_004cfdc8);
  }
  else {
    FUN_0004ca48((undefined4 *)(&local_58),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                 (undefined4)(0x3f0),(int)(2));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_58)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"zlog: error, next_dir not empty, =",0x22);
    std____ostream_insert_char_std__char_traits_char(poVar4,(*(char **)&DAT_004cfdc8),(*(int *)&DAT_004cfdcc));
    if (local_58 != (undefined4 *)0x0) {
      ceres_24ff84((undefined4 *)(local_58));
      operator_delete_ov2(local_58,8);
    }
  }
  FUN_0004ca48((undefined4 *)(&local_54),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x3f2)
               ,(int)(2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_54)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"zlog.curr_dir=",0xe);
  std____ostream_insert_char_std__char_traits_char(poVar4,(*(char **)&DAT_004cfdb0),(*(int *)&DAT_004cfdb4));
  puVar6 = (undefined4 *)(local_54);
  if (local_54 != (undefined4 *)0x0) {
    ceres_24ff84((undefined4 *)(local_54));
    operator_delete_ov2(puVar6,8);
  }
  FUN_0004ca48((undefined4 *)(&local_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x3f3)
               ,(int)(2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_50)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"zlog.next_dir=",0xe);
  std____ostream_insert_char_std__char_traits_char(poVar4,(*(char **)&DAT_004cfdc8),(*(int *)&DAT_004cfdcc));
  ppuVar1 = (undefined4 **)(local_50);
  if (local_50 != (undefined4 **)0x0) {
    ceres_24ff84((undefined4 *)(local_50));
    operator_delete_ov2(ppuVar1,8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

