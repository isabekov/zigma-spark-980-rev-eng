
void FUN_0002ea4c(void)

{
  undefined4 *puVar1;
  tm *ptVar2;
  int iVar3;
  int *piVar4;
  timespec local_cb1c;
  undefined1 *local_cb14 [2];
  undefined1 auStack_cb0c [16];
  undefined1 *local_cafc [2];
  undefined1 auStack_caf4 [16];
  undefined1 *local_cae4 [2];
  undefined1 auStack_cadc [16];
  undefined1 *local_cacc [2];
  undefined1 auStack_cac4 [16];
  int *local_cab4;
  int local_cab0;
  int local_caac;
  int iStack_caa8;
  int local_caa4;
  int iStack_caa0;
  int iStack_ca9c;
  int iStack_ca98;
  int local_ca94;
  long lStack_ca90;
  char *pcStack_ca8c;
  undefined1 *puStack_ca88;
  code *local_ca84;
  locale alStack_ca68 [28];
  __basic_file_char a_Stack_ca4c [80];
  undefined1 **local_c9fc;
  locale alStack_c9e0 [28];
  __basic_file_char a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined1 **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file_char a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int local_9c;
  
  prctl(0xf,"sched_helper",0,0,0);
  FUN_0004d808((uint *)((uint *)local_cafc));
  FUN_0004bec4((uint *)((uint *)local_cae4));
  FUN_0002c208((int *)((int *)local_cacc),(char *)((char *)local_cafc),(uint *)((uint *)local_cae4));
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string__append((char *)local_cacc));
  local_cab4 = (int *)(&local_caac);
  piVar4 = (int *)(puVar1 + 2);
  if ((int *)*puVar1 == piVar4) {
    local_caac = *piVar4;
    iStack_caa8 = puVar1[3];
    local_caa4 = puVar1[4];
    iStack_caa0 = puVar1[5];
  }
  else {
    local_caac = puVar1[2];
    local_cab4 = (int *)((int *)*puVar1);
  }
  local_cab0 = puVar1[1];
  *puVar1 = piVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0018fff0((int *)((int *)&puStack_ca88),(undefined4 *)(&local_cab4),(uint)(0x30));
  if (local_cab4 != &local_caac) {
    operator_delete(local_cab4);
  }
  if (local_cacc[0] != auStack_cac4) {
    operator_delete(local_cacc[0]);
  }
  if (local_cae4[0] != auStack_cadc) {
    operator_delete(local_cae4[0]);
  }
  if (local_cafc[0] != auStack_caf4) {
    operator_delete(local_cafc[0]);
  }
  if (local_9c == 0) {
    std__operator((ostream *)&puStack_ca88,"map:\n");
    FUN_00027560((uint *)((uint *)&local_cab4),(char *)("/proc/self/maps"));
    FUN_0002b244((undefined4 *)(&local_cab4),(char *)((char *)&puStack_ca88));
    if (local_cab4 != &local_caac) {
      operator_delete(local_cab4);
    }
  }
  if (DAT_0048ea08 == 0) {
    do {
      if (local_9c == 0) {
        local_cb1c.tv_sec = time((time_t *)0x0);
        ptVar2 = (tm *)(localtime(&local_cb1c.tv_sec));
        local_cab4 = (int *)((int *)ptVar2->tm_sec);
        local_cab0 = ptVar2->tm_min;
        local_caac = ptVar2->tm_hour;
        iStack_caa8 = ptVar2->tm_mday;
        local_caa4 = ptVar2->tm_mon;
        iStack_caa0 = ptVar2->tm_year;
        iStack_ca9c = ptVar2->tm_wday;
        iStack_ca98 = ptVar2->tm_yday;
        local_ca94 = ptVar2->tm_isdst;
        lStack_ca90 = ptVar2->tm_gmtoff;
        pcStack_ca8c = (char *)(ptVar2->tm_zone);
        FUN_0002e89c((ostream *)((ostream *)&puStack_ca88),(undefined4)(&local_cab4),(char *)("I%m%d %H:%M:%S\n"));
        local_cb14[0] = (undefined1 *)(auStack_cb0c);
        FUN_000274ec((uint *)((uint *)local_cb14),(undefined1 *)("/proc/stat"),(int)(0x3cd286));
        FUN_0002b244((undefined4 *)(local_cb14),(char *)((char *)&puStack_ca88));
        if (local_cb14[0] != auStack_cb0c) {
          operator_delete(local_cb14[0]);
        }
        local_cafc[0] = (undefined1 *)(auStack_caf4);
        FUN_000274ec((uint *)((uint *)local_cafc),(undefined1 *)("/proc/diskstats"),(int)(0x3cd297));
        FUN_0002b244((undefined4 *)(local_cafc),(char *)((char *)&puStack_ca88));
        if (local_cafc[0] != auStack_caf4) {
          operator_delete(local_cafc[0]);
        }
        local_cae4[0] = (undefined1 *)(auStack_cadc);
        FUN_000274ec((uint *)((uint *)local_cae4),(undefined1 *)("/proc/sched_debug"),(int)(0x3cd2a9));
        FUN_0002b244((undefined4 *)(local_cae4),(char *)((char *)&puStack_ca88));
        if (local_cae4[0] != auStack_cadc) {
          operator_delete(local_cae4[0]);
        }
        local_cacc[0] = (undefined1 *)(auStack_cac4);
        FUN_000274ec((uint *)((uint *)local_cacc),(undefined1 *)("/proc/buddyinfo"),(int)(0x3cd2bb));
        FUN_0002b244((undefined4 *)(local_cacc),(char *)((char *)&puStack_ca88));
        if (local_cacc[0] != auStack_cac4) {
          operator_delete(local_cacc[0]);
        }
      }
      local_cb1c.tv_sec = 10;
      local_cb1c.tv_nsec = 0;
      do {
        iVar3 = nanosleep(&local_cb1c,&local_cb1c);
        if (iVar3 != -1) break;
        piVar4 = (int *)(__errno_location());
      } while (*piVar4 == 4);
    } while (DAT_0048ea08 == 0);
  }
  FUN_00190648((int *)((int *)&puStack_ca88));
  puStack_ca88 = (undefined1 *)(&DAT_0045f424);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f438);
  ppuStack_4558 = (undefined1 **)(&PTR_zlog_filebuf_vf00_1_00463b60);
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  ppuStack_4558 = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_4520);
  ppuStack_4558 = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_453c);
  puStack_ca88 = (undefined1 *)(&DAT_0045f3dc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f3f0);
  local_c9fc = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
  if (local_c974 != auStack_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_c9c4);
  local_c9fc = (undefined1 **)((undefined1 **)link);
  std__locale___locale(alStack_c9e0);
  puStack_ca88 = (undefined1 *)(&DAT_00463bcc);
  apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463be0);
  local_ca84 = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_ca4c);
  local_ca84 = (undefined1 *)(link);
  std__locale___locale(alStack_ca68);
  puStack_ca88 = (undefined1 *)(&DAT_00463ba4);
  apcStack_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)apcStack_b0);
  return;
}

