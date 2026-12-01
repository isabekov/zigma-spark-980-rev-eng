// rea decompile_all
// name: FUN_0005f8bc
// address: 0x5f8bc
// body: available
// range: 0x5f8bc-0x5fa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0005f8bc(int *param_1,uint param_2)

{
  byte bVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  timespec local_28;
  
  lVar7 = FUN_0004be44();
  FUN_0024f8a8(&local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x35ce);
  poVar2 = (ostream *)FUN_0024ffcc(&local_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"CommVSLAM::WaitMapSendingJob(),waitting...",0x2a);
  FUN_0024ff84(&local_28);
LAB_0005f902:
  pcVar5 = *(code **)(*param_1 + 0xd8);
  if (pcVar5 != (code *)&LAB_0005d128_1) goto LAB_0005f96e;
LAB_0005f90c:
  if (param_1[0x7df] == 0) {
LAB_0005fa14:
    bVar1 = 1;
LAB_0005f99e:
    FUN_0024f8a8(&local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x35d9);
    poVar2 = (ostream *)FUN_0024ffcc(&local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"CommVSLAM::WaitMapSendingJob(),wt=",0x22);
    lVar8 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
    poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",jobDone=",9);
    poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",timeout=",9);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    FUN_0024ff84(&local_28);
    return bVar1;
  }
  iVar3 = (*(code *)param_1[0x7e0])();
  do {
    if (iVar3 == 0) {
LAB_0005f976:
      if (*(code **)(*param_1 + 0xd8) == (code *)&LAB_0005d128_1) {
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
    uVar9 = __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    bVar6 = iVar3 == 0;
    if (iVar3 == 0) {
      bVar6 = (uint)uVar9 <= param_2;
    }
    if (!bVar6) goto LAB_0005f976;
    local_28.tv_sec = 0;
    local_28.tv_nsec = (long)&DAT_000f4240;
    do {
      iVar3 = nanosleep(&local_28,&local_28);
      if (iVar3 != -1) goto LAB_0005f902;
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    pcVar5 = *(code **)(*param_1 + 0xd8);
    if (pcVar5 == (code *)&LAB_0005d128_1) goto LAB_0005f90c;
LAB_0005f96e:
    iVar3 = (*pcVar5)(param_1);
  } while( true );
}

