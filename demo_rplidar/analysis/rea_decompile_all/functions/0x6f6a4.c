// rea decompile_all
// name: FUN_0006f6a4
// address: 0x6f6a4
// body: available
// range: 0x6f6a4-0x6f6bd inclusive
// range: 0x6f734-0x6fd49 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0006f6a4(int *param_1,undefined4 param_2,int param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  int iVar5;
  int local_2c;
  int local_28;
  void *local_24;
  int local_20;
  undefined4 local_1c;
  
  switch(param_2) {
  case 0:
    iVar3 = FUN_00029eac();
    uVar4 = (uint)*(byte *)(iVar3 + 0x168);
    break;
  case 1:
    iVar3 = FUN_00029eac();
    uVar4 = (uint)*(byte *)(iVar3 + 0x169);
    break;
  case 2:
    uVar4 = 0;
    iVar3 = FUN_00029eac();
    *(undefined1 *)(iVar3 + 0x169) = 0;
    break;
  case 3:
    iVar3 = FUN_00029eac();
    uVar4 = *(uint *)(iVar3 + 0x174);
    break;
  case 4:
    FUN_00029eac();
    FUN_00104100();
    uVar4 = 0;
    break;
  case 5:
    iVar3 = FUN_00029eac();
    uVar4 = 0;
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x60);
    break;
  case 6:
    FUN_00029eac();
    uVar4 = FUN_0010b874();
    break;
  case 7:
  case 0xc:
    FUN_00029eac();
    uVar4 = FUN_00119bc0();
    break;
  case 8:
    uVar2 = FUN_00029eac();
    FUN_0010a494(&local_24,uVar2);
    uVar4 = (uint)((local_20 - (int)local_24 >> 2) * -0x2b1da461 != 0);
    goto joined_r0x0006fb72;
  case 9:
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
    local_2c = param_1[0x452];
    local_28 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    uVar2 = FUN_00029eac();
    uVar4 = FUN_0010300c(uVar2,param_3,&local_2c);
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x31ac);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"offline in room=",0x10);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    std::ostream::operator<<(poVar1,uVar4);
    goto LAB_0006f80e;
  case 10:
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x7e1));
    iVar3 = FUN_0002a2a8();
    iVar5 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    *(byte *)(param_1 + 0x7e7) = *(byte *)(iVar3 + 0xb8) ^ 1;
    param_1[0x7e8] = iVar5;
    uVar4 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
    break;
  case 0xb:
    uVar4 = FUN_00066b50();
    break;
  case 0xd:
    uVar2 = FUN_00030b88();
    uVar4 = 0;
    FUN_000af760(uVar2,param_3);
    break;
  case 0xe:
    uVar2 = FUN_00029eac();
    uVar4 = 0;
    uVar2 = FUN_00104b88(uVar2,param_3);
    FUN_00061a44(0x2f,uVar2);
    break;
  case 0xf:
    FUN_00029eac();
    FUN_00104788();
    uVar4 = 0;
    break;
  case 0x10:
    FUN_00029f14();
    FUN_001087ec();
    uVar4 = 0;
    break;
  default:
    goto switchD_0006f6ba_caseD_11;
  case 0x12:
    FUN_00030b88();
    uVar4 = FUN_000af7c4();
    break;
  case 0x13:
    uVar2 = FUN_00030b88();
    uVar4 = 0;
    FUN_000af7d4(uVar2,param_3 != 0);
    break;
  case 0x14:
    uVar2 = FUN_00029eac();
    uVar4 = FUN_00104d7c(uVar2,param_3);
    break;
  case 0x15:
    uVar2 = FUN_00029eac();
    uVar4 = 0;
    FUN_00104d74(uVar2,param_3);
    break;
  case 0x16:
    uVar2 = FUN_00029eac();
    uVar4 = 0;
    FUN_00104f14(uVar2,param_3);
    break;
  case 0x17:
    local_24 = (void *)0x0;
    local_20 = 0;
    local_1c = 0;
    uVar2 = FUN_00029eac();
    FUN_00108588(uVar2,&local_24);
    if ((uint)(local_20 - (int)local_24) >> 4 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar2 = FUN_00029eac();
      uVar4 = FUN_0010fee8(uVar2,&local_24);
    }
joined_r0x0006fb72:
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
    break;
  case 0x18:
    uVar2 = FUN_00029eac();
    uVar4 = FUN_001047dc(uVar2,1,param_3);
    break;
  case 0x19:
    uVar2 = FUN_00030b88();
    uVar4 = 0;
    FUN_000b0338(uVar2,param_3 != 0);
    break;
  case 0x1a:
    uVar2 = FUN_00030b88();
    uVar4 = 0;
    FUN_000af7dc(uVar2,param_3 != 0);
    break;
  case 0x1b:
    if (DAT_004c66cc == (void *)0x0) {
      DAT_004c66cc = operator_new(0x10);
    }
    uVar4 = 0;
    FUN_00178960(DAT_004c66cc,param_3 != 0);
    break;
  case 0x1c:
    if (DAT_004c66cc == (void *)0x0) {
      DAT_004c66cc = operator_new(0x10);
    }
    uVar4 = FUN_00178964();
    break;
  case 0x1d:
    iVar3 = param_1[0x9e0];
    if (iVar3 == 3) {
      FUN_00030b88();
      uVar4 = FUN_000bcb38();
LAB_0006fca6:
      if (uVar4 != 0) {
        if (param_1[0x9e0] != 3) {
          return uVar4;
        }
        iVar3 = 3;
        if (uVar4 != 0xffffffff) {
          FUN_00030b88();
          iVar3 = FUN_000b0a38();
          if (iVar3 == 0) {
            iVar3 = 2;
          }
          else {
            iVar3 = 4;
          }
        }
        FUN_0024f8a8(&local_24,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x321c);
        poVar1 = (ostream *)FUN_0024ffcc(&local_24);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"relocation: relo_result=",0x18);
        std::ostream::operator<<(poVar1,iVar3);
        FUN_0024ff84(&local_24);
        uVar2 = FUN_000298bc();
        FUN_0009b510(uVar2,iVar3);
        FUN_001e8b9c(0,iVar3);
        uVar2 = FUN_00030b88();
        FUN_000b0a40(uVar2,0);
        return uVar4;
      }
    }
    else if (iVar3 == 0) {
      FUN_00030b88();
      uVar4 = FUN_000b97b8();
      goto LAB_0006fca6;
    }
    if (param_1[0x801] != 0) {
      (*(code *)param_1[0x802])();
      return 0;
    }
    goto switchD_0006f6ba_caseD_11;
  case 0x1e:
    FUN_00030b88();
    uVar4 = 0;
    FUN_000b0b38();
    break;
  case 0x1f:
    FUN_00030b88();
    FUN_000afa0c();
    FUN_00030b88();
    FUN_000b04f8();
    FUN_00030b88();
    FUN_000b80e0();
    uVar4 = 0;
    break;
  case 0x20:
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3234);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::operator<<(poVar1,"Relocation: Stop all");
    uVar4 = 0;
    FUN_0024ff84(&local_24);
    FUN_00030b88();
    FUN_000ae278();
    FUN_00030b88();
    FUN_000b80e0();
    break;
  case 0x22:
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x31f4);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::operator<<(poVar1,"hoslam push map");
    FUN_0024ff84(&local_24);
    if (param_3 == 0) {
      FUN_00048dfc(0x22);
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      FUN_00048dfc(0x23);
      FUN_00048dfc(0x21);
    }
    break;
  case 0x23:
    uVar4 = FUN_0006f498();
    break;
  case 0x24:
    FUN_00030b88();
    uVar4 = FUN_000b07d8();
    break;
  case 0x25:
    uVar4 = 0;
    *(bool *)(param_1 + 0x806) = param_3 != 0;
    break;
  case 0x26:
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
    uVar4 = FUN_00068d90(param_1,param_1 + 0x169,param_3 != 0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    break;
  case 0x27:
    FUN_00030b88();
    uVar4 = FUN_000b0914();
    break;
  case 0x28:
    uVar2 = FUN_00029eac();
    uVar4 = 0;
    FUN_00109384(uVar2,1);
    FUN_00029f14();
    FUN_001087ec();
    break;
  case 0x29:
    uVar2 = FUN_00030b88();
    uVar4 = 0;
    FUN_000b0b58(uVar2,1);
    break;
  case 0x2a:
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3256);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"roomseg which=",0xe);
    std::ostream::operator<<(poVar1,param_3);
    FUN_0024ff84(&local_24);
    if (param_3 == 1) {
      FUN_00048dfc(0x16);
      return 0;
    }
    if (param_3 == 2) {
      FUN_00048dfc(0x18);
      return 0;
    }
switchD_0006f6ba_caseD_11:
    uVar4 = 0;
    break;
  case 0x2b:
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
    local_2c = param_1[0x452];
    local_28 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    uVar2 = FUN_00029f14();
    uVar4 = FUN_00105efc(uVar2,&local_2c);
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3266);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"online in room=",0xf);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    std::ostream::operator<<(poVar1,uVar4);
LAB_0006f80e:
    FUN_0024ff84(&local_24);
    break;
  case 0x2c:
    uVar2 = FUN_00029eac();
    uVar4 = 0;
    FUN_001092e0(uVar2,param_3);
    break;
  case 0x2d:
    FUN_00029eac();
    uVar4 = FUN_00104a6c();
    break;
  case 0x2e:
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
    uVar4 = FUN_0006906c(param_1,param_1 + 0x169);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    break;
  case 0x2f:
    uVar4 = FUN_00068d38();
    break;
  case 0x30:
    FUN_00029eac();
    FUN_0010ff38();
    uVar4 = 0;
    break;
  case 0x31:
    uVar4 = 0;
    FUN_001cf4f0(param_3 != 0);
    break;
  case 0x32:
    uVar4 = 0;
    (**(code **)(*param_1 + 0xa0))(param_1,1);
    break;
  case 0x33:
    FUN_0024f8a8(&local_24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3282);
    poVar1 = (ostream *)FUN_0024ffcc(&local_24);
    std::operator<<(poVar1,"empty map push en");
    uVar4 = 0;
    FUN_0024ff84(&local_24);
    FUN_00048dfc(0x27);
    break;
  case 0x37:
    FUN_00029eac();
    FUN_00122d4c();
    uVar4 = 0;
    break;
  case 0x39:
    uVar4 = 0;
    FUN_000673c4(param_1,param_3 != 0);
    break;
  case 0x3a:
    uVar4 = FUN_0006736c();
  }
  return uVar4;
}

