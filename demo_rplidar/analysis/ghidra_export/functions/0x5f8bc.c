
byte CommVSLAM_vf55(int *param_1,uint param_2)

{
  byte bVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  timespec local_28;
  
  lVar7 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(&local_28.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x35ce));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"CommVSLAM::WaitMapSendingJob(),waitting...",0x2a);
  ceres_24ff84((undefined4 *)(&local_28.tv_sec));
LAB_0005f902:
  pcVar5 = (undefined1 *)(*(code **)(*param_1 + 0xd8));
  if (pcVar5 != CommVSLAM_vf54 + 1) goto LAB_0005f96e;
LAB_0005f90c:
  if (param_1[0x7df] == 0) {
LAB_0005fa14:
    bVar1 = 1;
LAB_0005f99e:
    ceres_24f8a8((undefined4 *)(&local_28.tv_sec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x35d9));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_28)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"CommVSLAM::WaitMapSendingJob(),wt=",0x22);
    lVar8 = FUN_0004be44();
    uVar9 = __aeabi_uldivmod(lVar8 - lVar7,1000);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar9 >> 0x20),poVar2)));
    std____ostream_insert_char_std__char_traits_char(poVar2,",jobDone=",9);
    poVar2 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar2,0)));
    std____ostream_insert_char_std__char_traits_char(poVar2,",timeout=",9);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(&local_28.tv_sec));
    return bVar1;
  }
  iVar3 = (*(code *)param_1[0x7e0])();
  do {
    if (iVar3 == 0) {
LAB_0005f976:
      if (*(code **)(*param_1 + 0xd8) == CommVSLAM_vf54 + 1) {
        if (param_1[0x7df] == 0) goto LAB_0005fa14;
        bVar1 = (*(code *)param_1[0x7e0])();
        bVar1 = bVar1 ^ 1;
      }
      else {
        bVar1 = (**(code **)(*param_1 + 0xd8))(param_1);
        bVar1 = bVar1 ^ 1;
      }
      goto LAB_0005f99e;
    }
    lVar8 = FUN_0004be44();
    uVar9 = __aeabi_uldivmod(lVar8 - lVar7,1000);
    iVar3 = (int)(uVar9 >> 0x20);
    bVar6 = iVar3 == 0;
    if (iVar3 == 0) {
      bVar6 = (uint)uVar9 <= param_2;
    }
    if (!bVar6) goto LAB_0005f976;
    local_28.tv_sec = 0;
    local_28.tv_nsec = 1000000;
    do {
      iVar3 = nanosleep(&local_28,&local_28);
      if (iVar3 != -1) goto LAB_0005f902;
      piVar4 = (int *)(__errno_location());
    } while (*piVar4 == 4);
    pcVar5 = (undefined1 *)(*(code **)(*param_1 + 0xd8));
    if (pcVar5 == CommVSLAM_vf54 + 1) goto LAB_0005f90c;
LAB_0005f96e:
    iVar3 = (*pcVar5)(param_1);
  } while( true );
}

