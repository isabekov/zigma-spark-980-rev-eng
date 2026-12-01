
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0016ef88(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  void *__dest;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 extraout_r3_01;
  char *__s;
  int iVar15;
  int iVar16;
  code *pcVar17;
  undefined4 uVar18;
  longlong lVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint local_cb60;
  longlong lStack_cb30;
  undefined4 uStack_cb24;
  int local_cb20;
  uint local_cb1c;
  undefined4 local_cb18;
  undefined4 local_cb14;
  undefined4 local_cb10;
  undefined4 local_cb0c;
  undefined4 local_cb08;
  undefined4 local_cb04;
  undefined4 local_cb00;
  undefined4 local_cafc;
  undefined4 uStack_caf8;
  undefined4 uStack_caf4;
  undefined4 uStack_caf0;
  undefined4 local_caec;
  undefined4 uStack_cae8;
  undefined4 uStack_cae4;
  undefined4 uStack_cae0;
  undefined1 auStack_cadc [80];
  undefined4 local_ca8c;
  code *pcStack_ca88;
  code *local_ca84 [4];
  uint auStack_ca74 [3];
  locale alStack_ca68 [28];
  __basic_file_char a_Stack_ca4c [80];
  undefined1 **local_c9fc [5];
  int local_c9e8;
  locale alStack_c9e0 [28];
  __basic_file_char a_Stack_c9c4 [56];
  uint local_c98c;
  undefined1 local_c988;
  undefined1 local_c987;
  uint local_c984;
  uint local_c980;
  uint local_c97c;
  uint local_c978;
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined1 **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file_char a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int iStack_9c;
  
  ceres_24f8a8((undefined4 *)(&pcStack_ca88),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc"),(undefined4)(0x43)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&pcStack_ca88)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"MapFileOutput::write(), file=",0x1d);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",mapIsValid=",0xc);
  poVar2 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar2,0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",mapID=",7);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(&pcStack_ca88));
  bVar1 = *(byte *)(param_1 + 0x160);
  if (bVar1 == 0) {
    return 0;
  }
  puVar11 = (undefined4 *)((undefined4 *)(param_1 + 0xb0));
  iVar3 = cartographer_205c1c((int)(param_1 + 0x10));
  iVar4 = FUN_000a4e74((int)((int)puVar11),(undefined4)(extraout_r1),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  iVar5 = FUN_000a4f64((int)((int)puVar11),(undefined4)(extraout_r1_00),(undefined4)(extraout_r2_00),(undefined4)(extraout_r3_00));
  pbVar20 = (byte *)(&DAT_00481718);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(pbVar20);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  puVar12 = (undefined4 *)((undefined4 *)(param_1 + 0xf4));
  iVar6 = FUN_00104478((undefined4)(&DAT_00481720),(int)((int)puVar12));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)*pbVar20 << 0x1f)) && (iVar7 = __cxa_guard_acquire(pbVar20), iVar7 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(pbVar20);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  iVar7 = FUN_00104490((undefined4)(&DAT_00481720),(int)((int)puVar12));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)*pbVar20 << 0x1f)) && (iVar8 = __cxa_guard_acquire(pbVar20), iVar8 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(pbVar20);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  iVar8 = FUN_001044a8((undefined4)(&DAT_00481720),(int)((int)puVar12));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)*pbVar20 << 0x1f)) && (iVar9 = __cxa_guard_acquire(pbVar20), iVar9 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(pbVar20);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  iVar9 = FUN_0010446c((undefined4)(&DAT_00481720),(int)((int)puVar12));
  local_cb20 = *(int *)(param_1 + 4);
  uVar13 = iVar4 + iVar3 + 0xb8;
  if (((((1 < local_cb20) && (uVar13 = uVar13 + 4 + iVar6, local_cb20 != 2)) &&
       (uVar13 = uVar13 + 4 + iVar7, local_cb20 != 3)) &&
      ((uVar13 = uVar13 + 4 + iVar8, local_cb20 != 4 &&
       (uVar13 = uVar13 + iVar5 + 4, local_cb20 != 5)))) &&
     (uVar13 = uVar13 + 4 + iVar9, local_cb20 != 6)) {
    uVar13 = uVar13 + 0x1818;
  }
  memset(&uStack_cb24,0,0x9c);
  uStack_cb24 = 0x6f6c6572;
  local_cb1c = uVar13;
  std__chrono___V2__system_clock__now();
  lVar19 = __aeabi_ldivmod(lStack_cb30,1000000000);
  local_cb18 = (undefined4)lVar19;
  local_cafc = *(undefined4 *)(param_1 + 0x124);
  uStack_caf8 = *(undefined4 *)(param_1 + 0x128);
  uStack_caf4 = *(undefined4 *)(param_1 + 300);
  uStack_caf0 = *(undefined4 *)(param_1 + 0x130);
  local_cb14 = *(undefined4 *)(param_1 + 0x15c);
  __s = (char *)(*(char **)(param_1 + 0x144));
  local_caec = *(undefined4 *)(param_1 + 0x134);
  uStack_cae8 = *(undefined4 *)(param_1 + 0x138);
  uStack_cae4 = *(undefined4 *)(param_1 + 0x13c);
  uStack_cae0 = *(undefined4 *)(param_1 + 0x140);
  local_cb10 = *(undefined4 *)(param_1 + 0xc);
  local_cb0c = *(undefined4 *)(param_1 + 0x114);
  local_cb08 = *(undefined4 *)(param_1 + 0x118);
  local_cb04 = *(undefined4 *)(param_1 + 0x11c);
  local_cb00 = *(undefined4 *)(param_1 + 0x120);
  if ((*__s != '\0') && (__n = strlen(__s), __n + 1 < 0x41)) {
    memcpy(auStack_cadc,__s,__n);
  }
  local_ca8c = 0;
  __dest = (void *)(operator_new_26d738(uVar13));
  memcpy(__dest,&uStack_cb24,0x9c);
  if (*(int *)(param_1 + 4) < 2) {
    iVar15 = 0xb4;
    iVar4 = 0xb0;
    iVar16 = 0xa0;
    iVar10 = 0x9c;
  }
  else {
    iVar16 = iVar4 + 0xa4;
    FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + 0x9c)),(undefined4)(iVar4));
    FUN_000a4c9c((undefined4 *)(puVar11),(undefined4 *)((undefined4 *)((int)__dest + 0xa0)));
    iVar15 = iVar4 + 0xb8;
    iVar10 = iVar4 + 0xa0;
    iVar4 = iVar4 + 0xb4;
  }
  FUN_0004c444((undefined1 *)((undefined1 *)(iVar10 + (int)__dest)),(undefined4)(0x10));
  *(undefined4 *)((int)__dest + iVar16) = *(undefined4 *)(param_1 + 0xa0);
  uVar18 = *(undefined4 *)(param_1 + 0xa8);
  iVar10 = iVar3 + iVar15;
  uVar14 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)__dest + iVar16 + 4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)__dest + iVar16 + 8) = uVar18;
  *(undefined4 *)((int)__dest + iVar16 + 0xc) = uVar14;
  FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar4)),(undefined4)(iVar3));
  FUN_00205d40((void *)((void *)(param_1 + 0x10)),(void *)((void *)((int)__dest + iVar15)),(int)(iVar3),(undefined4)(extraout_r3_01));
  iVar3 = *(int *)(param_1 + 4);
  if (1 < iVar3) {
    FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar10)),(undefined4)(iVar6));
    iVar3 = iVar10 + 4;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)*pbVar20 << 0x1f)) && (iVar4 = __cxa_guard_acquire(pbVar20), iVar4 != 0))
    {
      FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
      __cxa_guard_release(pbVar20);
      __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
    }
    iVar10 = iVar6 + iVar3;
    FUN_001044fc((undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)__dest + iVar3)),(undefined4 *)(puVar12));
    iVar3 = *(int *)(param_1 + 4);
    if (2 < iVar3) {
      FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar10)),(undefined4)(iVar7));
      iVar3 = iVar10 + 4;
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)*pbVar20 << 0x1f)) && (iVar4 = __cxa_guard_acquire(pbVar20), iVar4 != 0)
         ) {
        FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
        __cxa_guard_release(pbVar20);
        __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
      }
      iVar10 = iVar7 + iVar3;
      FUN_00104580((undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)__dest + iVar3)),(undefined4 *)(puVar12));
      iVar3 = *(int *)(param_1 + 4);
      if (3 < iVar3) {
        FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar10)),(undefined4)(iVar8));
        iVar3 = iVar10 + 4;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)*pbVar20 << 0x1f)) &&
           (iVar4 = __cxa_guard_acquire(pbVar20), iVar4 != 0)) {
          FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
          __cxa_guard_release(pbVar20);
          __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
        }
        iVar10 = iVar8 + iVar3;
        FUN_00104624((undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)__dest + iVar3)),(undefined4 *)(puVar12));
        iVar3 = *(int *)(param_1 + 4);
        if (5 < iVar3) {
          FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar10)),(undefined4)(iVar9));
          iVar3 = iVar10 + 4;
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)*pbVar20 << 0x1f)) &&
             (iVar4 = __cxa_guard_acquire(pbVar20), iVar4 != 0)) {
            FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
            __cxa_guard_release(pbVar20);
            __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
          }
          iVar10 = iVar9 + iVar3;
          FUN_001044c0((undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)__dest + iVar3)),(undefined4 *)(puVar12));
          iVar3 = *(int *)(param_1 + 4);
        }
      }
    }
  }
  if (4 < iVar3) {
    FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar10)),(undefined4)(iVar5));
    FUN_000a4d88((undefined4 *)(puVar11),(undefined4 *)((undefined4 *)((int)__dest + iVar10 + 4)));
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = iVar5 + iVar10 + 4;
    if (6 < iVar3) {
      FUN_0004c444((undefined1 *)((undefined1 *)((int)__dest + iVar5)),(undefined4)(0x1814));
      memcpy((void *)((int)__dest + iVar5 + 4),(void *)(param_1 + 0x168),0x1814);
      iVar3 = *(int *)(param_1 + 4);
    }
  }
  if (iVar3 < 2) {
    iVar3 = FUN_0004c568((int)((int)__dest),(int)(uVar13));
  }
  else {
    iVar3 = FUN_0004c460((int)((int)__dest),(int)(uVar13));
  }
  *(int *)((int)__dest + 0x98) = iVar3;
  if (param_3 == 0) {
    std__ios_base__ios_base((ios_base *)local_c9fc);
    uVar14 = cfsetispeed;
    pcVar17 = (undefined1 *)((*(undefined1 **)&_stringstream));
    local_c988 = 0;
    puVar21 = (undefined1 *)(&std__ios__vtable);
    local_c9fc[0] = (undefined1 **)((undefined1 **)pwrite);
    iVar3 = *(int *)((*(undefined1 **)&_stringstream) + -0xc);
    pcStack_ca88 = (undefined1 *)(pcVar17);
    local_c98c = param_3;
    local_c987 = local_c988;
    local_c984 = param_3;
    local_c980 = param_3;
    local_c97c = param_3;
    local_c978 = param_3;
    *(undefined4 *)((int)&pcStack_ca88 + iVar3) = cfsetispeed;
    std__ios__init((streambuf *)((int)&pcStack_ca88 + iVar3));
    pcStack_ca88 = (undefined1 *)(fprintf);
    local_c9fc[0] = (undefined1 **)((undefined1 **)std__streambuf__setp);
    std__filebuf__filebuf((filebuf *)local_ca84);
    std__ios__init((streambuf *)local_c9fc);
    iVar3 = std__filebuf__open(local_ca84,*param_2,0x14,param_2,uVar13,puVar21);
    if (iVar3 == 0) {
      std__ios__clear(*(int *)(pcStack_ca88 + -0xc) + (int)&pcStack_ca88,
                      *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
    }
    else {
      std__ios__clear(*(int *)(pcStack_ca88 + -0xc) + (int)&pcStack_ca88,0);
    }
    local_cb60 = param_3;
    if (local_c9e8 == 0) {
      std__ostream__write((char *)&pcStack_ca88,(int)__dest);
      iVar3 = std__filebuf__close();
      if (iVar3 == 0) {
        std__ios__clear(*(int *)(pcStack_ca88 + -0xc) + (int)&pcStack_ca88,
                        *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
      }
      local_cb60 = (uint)bVar1;
    }
    pcStack_ca88 = (undefined1 *)(fprintf);
    local_c9fc[0] = (undefined1 **)((undefined1 **)std__streambuf__setp);
    local_ca84[0] = (undefined1 *)(std__ios_base__Init__Init);
    std__filebuf__close();
    std____basic_file_char______basic_file(a_Stack_ca4c);
    local_ca84[0] = (undefined1 *)(link);
    std__locale___locale(alStack_ca68);
    pcStack_ca88 = (undefined1 *)(pcVar17);
    *(undefined4 *)((int)&pcStack_ca88 + *(int *)(pcVar17 + -0xc)) = uVar14;
    local_c9fc[0] = (undefined1 **)((undefined1 **)(puVar21 + 8));
    std__ios_base___ios_base((ios_base *)local_c9fc);
  }
  else {
    FUN_0018fff0((int *)((int *)&pcStack_ca88),(undefined4 *)(param_2),(uint)(0x14));
    if (iStack_9c == 0) {
      std__ostream__write((char *)&pcStack_ca88,(int)__dest);
      FUN_00190648((int *)((int *)&pcStack_ca88));
      local_cb60 = param_3;
    }
    else {
      local_cb60 = 0;
    }
    pcStack_ca88 = (undefined1 *)((code *)&DAT_0045f424);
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
    pcStack_ca88 = (undefined1 *)((code *)&DAT_0045f3dc);
    apcStack_b0[0] = (undefined1 *)((code *)&DAT_0045f3f0);
    local_c9fc[0] = (undefined1 **)(&PTR_ulog_filebuf_vf00_1_00463b20);
    if (local_c974 != auStack_c96c) {
      operator_delete(local_c974);
    }
    local_c9fc[0] = (undefined1 **)((undefined1 **)std__ios_base__Init__Init);
    std__filebuf__close();
    std____basic_file_char______basic_file(a_Stack_c9c4);
    local_c9fc[0] = (undefined1 **)((undefined1 **)link);
    std__locale___locale(alStack_c9e0);
    local_ca84[0] = (undefined1 *)(std__ios_base__Init__Init);
    pcStack_ca88 = (undefined1 *)((code *)&DAT_00463bcc);
    apcStack_b0[0] = (undefined1 *)((code *)&DAT_00463be0);
    std__filebuf__close();
    std____basic_file_char______basic_file(a_Stack_ca4c);
    local_ca84[0] = (undefined1 *)(link);
    std__locale___locale(alStack_ca68);
    pcStack_ca88 = (undefined1 *)((code *)&DAT_00463ba4);
    apcStack_b0[0] = (undefined1 *)(pwrite);
    std__ios_base___ios_base((ios_base *)apcStack_b0);
  }
  operator_delete_f71457(__dest);
  ceres_24f8a8((undefined4 *)(&pcStack_ca88),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc"),(undefined4)(0xdb)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&pcStack_ca88)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"MapFileOutput::write(),file=",0x1c);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",version=",9);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_mapID=",9);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_usageCount=",0xe);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0x15c)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_virtual_wall_line_count=",0x1b);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_virtual_wall_quad_count=",0x1b);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_virtual_wall_circular_count=",0x1f);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_virtual_wall_polygon_count=",0x1e);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_dock=(",9);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x124)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x128)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 300)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0x130)));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_denoise=",0xb);
  poVar2 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar2,0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x134)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x138)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x13c)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x140)));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  std____ostream_insert_char_std__char_traits_char(poVar2,",ret=",5);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(&pcStack_ca88));
  if (0x13 < *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8)) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      ceres_24f8a8((undefined4 *)(&pcStack_ca88),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc"),
                   (undefined4)(0xe8));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&pcStack_ca88)));
      std____ostream_insert_char_std__char_traits_char(poVar2,",polygon[",9);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar3));
      std____ostream_insert_char_std__char_traits_char(poVar2,"].point_count=",0xe);
      std__ostream__operator(poVar2,*(int *)(*(int *)(param_1 + 0xe8) + iVar4));
      iVar3 = iVar3 + 1;
      ceres_24ff84((undefined4 *)(&pcStack_ca88));
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) * -0x33333333);
  }
  return local_cb60;
}

