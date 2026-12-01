
undefined4 FUN_001955c8(void)

{
  char cVar1;
  uint __n;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_b4;
  uint *local_b0;
  uint local_ac;
  uint local_a8 [4];
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  int local_80;
  int local_7c;
  int local_78;
  char local_74;
  int aiStack_70 [10];
  undefined4 *local_48;
  uint local_44;
  undefined4 local_40 [8];
  
  if (DAT_004cfd34 == '\0') {
    return 0xffffffff;
  }
  ceres_24f8a8((undefined4 *)(&local_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x362)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"zlog_resume()",0xd);
  ceres_24ff84((undefined4 *)(&local_48));
  cVar1 = DAT_004cfd35;
  if (DAT_004cfda8 == 0) {
    ceres_24f8a8((undefined4 *)(&local_48),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                 (undefined4)(0x364));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
    std____ostream_insert_char_std__char_traits_char(poVar2," alreay running",0xf);
    ceres_24ff84((undefined4 *)(&local_48));
    return 0xffffffff;
  }
  iVar5 = (int)DAT_004cfd35;
  if (iVar5 != 0) {
    FUN_0019325c((char *)((*(char **)&DAT_004cfdb0)));
    FUN_001909ac((int)(-1),(uint)(0));
    goto LAB_001956a4;
  }
  local_98[0] = (undefined1 *)(auStack_90);
  FUN_0018f0e4((uint *)((uint *)local_98),(undefined1 *)((*(char **)&DAT_004cfdb0)),(int)((int)((*(char **)&DAT_004cfdb0) + (*(int *)&DAT_004cfdb4))));
  local_74 = cVar1;
  local_80 = iVar5;
  local_7c = iVar5;
  local_78 = iVar5;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)local_98));
  libbacktrace_libstdcxx_3c8c80((int *)(aiStack_70),(int)((int)local_98));
  libbacktrace_libstdcxx_3c8c80((int *)((int *)&local_48),(int)((int)aiStack_70));
  __n = local_44;
  puVar4 = (undefined4 *)(local_48);
  local_b4 = local_44;
  local_b0 = (uint *)(local_a8);
  if (local_44 < 0x10) {
    if (local_44 == 1) {
      local_a8[0] = CONCAT31(local_a8[0]._1_3_,*(undefined1 *)local_48);
    }
    else if (local_44 != 0) goto LAB_001957a2;
  }
  else {
    local_b0 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_b0,(uint)&local_b4));
    local_a8[0] = local_b4;
LAB_001957a2:
    memcpy(local_b0,puVar4,__n);
  }
  *(undefined1 *)((int)local_b0 + local_b4) = 0;
  local_ac = local_b4;
  FUN_0004dfb4((undefined4 *)(&local_48));
  FUN_0004dfb4((undefined4 *)(aiStack_70));
  FUN_0004dfb4((undefined4 *)(local_98));
  FUN_0019325c((char *)((char *)local_b0));
  if (local_b0 != local_a8) {
    operator_delete(local_b0);
  }
LAB_001956a4:
  FUN_001909ac((int)(-1),(uint)(0));
  iVar5 = (*(int *)&DAT_004cfda0);
  DAT_004cfda8 = 0;
  if ((*(int *)&DAT_004cfda0) != (*(int *)&DAT_004cfd9c)) {
    iVar6 = (*(int *)&DAT_004cfd9c);
    do {
      while (*(int *)(iVar6 + 0x48) != -2) {
        *(undefined1 *)(iVar6 + 0x5c) = 1;
        iVar6 = iVar6 + 100;
        if (iVar5 == iVar6) goto LAB_0019573a;
      }
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
      FUN_00191a3c((int *)((int *)&local_48),(undefined4 *)((undefined4 *)(iVar6 + 8)));
      puVar4 = (undefined4 *)(*(undefined4 **)(iVar6 + 0x30));
      if (local_48 == local_40) {
        std____cxx11__string___M_assign((string *)(iVar6 + 0x30));
      }
      else {
        if ((undefined4 *)(iVar6 + 0x38) == puVar4) {
          *(undefined4 **)(iVar6 + 0x30) = (undefined4 *)(local_48);
          *(uint *)(iVar6 + 0x34) = local_44;
          *(undefined4 *)(iVar6 + 0x38) = local_40[0];
        }
        else {
          *(undefined4 **)(iVar6 + 0x30) = (undefined4 *)(local_48);
          uVar3 = *(undefined4 *)(iVar6 + 0x38);
          *(uint *)(iVar6 + 0x34) = local_44;
          *(undefined4 *)(iVar6 + 0x38) = local_40[0];
          if (puVar4 != (undefined4 *)0x0) {
            local_48 = (undefined4 *)(puVar4);
            local_40[0] = uVar3;
            goto LAB_00195710;
          }
        }
        local_48 = (undefined4 *)(local_40);
      }
LAB_00195710:
      local_44 = 0;
      *(undefined1 *)local_48 = 0;
      if (local_48 != local_40) {
        operator_delete(local_48);
      }
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      iVar7 = iVar6 + 100;
      uVar3 = FUN_0018e2c8();
      *(undefined1 *)(iVar6 + 0x5c) = 1;
      *(undefined4 *)(iVar6 + 0x48) = uVar3;
      iVar6 = iVar7;
    } while (iVar5 != iVar7);
  }
LAB_0019573a:
  FUN_000f2370();
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  FUN_0018f7ec((char *)("zlog_resume"));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return 0;
}

