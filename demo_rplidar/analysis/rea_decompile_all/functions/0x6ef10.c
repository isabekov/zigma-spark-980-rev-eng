// rea decompile_all
// name: FUN_0006ef10
// address: 0x6ef10
// body: available
// range: 0x6ef10-0x6ef27 inclusive
// range: 0x6ef46-0x6f219 inclusive
// range: 0x6f23a-0x6f23d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6f23a to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006ef10(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  float fVar4;
  int local_2c;
  int *local_28 [3];
  
  switch(param_2) {
  case 0:
    fVar4 = *param_3;
    uVar1 = FUN_00030b88();
    FUN_000ae040(uVar1,fVar4 != 0.0);
    FUN_00048dfc(1);
    if (fVar4 == 0.0) {
      do {
        FUN_0004be64(0x32);
        iVar2 = FUN_00048e58(0x2a);
      } while (iVar2 == 0);
    }
    break;
  case 1:
    FUN_00048e58(10);
    local_2c = 0;
    local_28[0] = operator_new(0xc);
    local_28[0][1] = param_1;
    local_28[0][2] = (int)param_3;
    *local_28[0] = (int)&DAT_0045f688;
    std::thread::_M_start_thread(&local_2c,local_28,pthread_create);
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
    }
    std::thread::detach();
    if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    do {
      iVar2 = FUN_000298bc();
      if (*(char *)(iVar2 + 0xd) != '\0') {
        return 1;
      }
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(10);
    } while (iVar2 == 0);
    break;
  case 2:
    uVar1 = FUN_00030b88();
    FUN_000ae38c(*param_3,uVar1,1);
    FUN_00048dfc(3);
    do {
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(4);
    } while (iVar2 == 0);
    break;
  case 3:
    FUN_00048dfc(5);
    do {
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(6);
    } while (iVar2 == 0);
    break;
  case 4:
    FUN_00048dfc(7);
    return 1;
  case 5:
    uVar1 = FUN_00030b88();
    FUN_000aec74(uVar1,*param_3);
    FUN_00048dfc(8);
    do {
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(9);
    } while (iVar2 == 0);
    break;
  case 6:
    FUN_00048dfc(0xb);
    do {
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(0x2b);
    } while (iVar2 == 0);
    FUN_0024f8a8(local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x3973);
    poVar3 = (ostream *)FUN_0024ffcc(local_28);
    std::operator<<(poVar3,"relocation: cal endend");
    FUN_0024ff84(local_28);
    return 1;
  case 7:
    FUN_0024f8a8(local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x3976);
    poVar3 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"RELOCATION_DELECT_MAP,standby=",0x1e)
    ;
    FUN_000298bc();
    FUN_0009bd08();
    std::ostream::_M_insert<bool>(SUB41(poVar3,0));
    FUN_0024ff84(local_28);
    FUN_000298bc();
    iVar2 = FUN_0009bd08();
    if (iVar2 != 0) {
      FUN_0006ed74(param_1);
      return 1;
    }
    break;
  case 8:
    FUN_0024f8a8(local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x397e);
    poVar3 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"RELOCATION_RECOVER_MAP,standby=",0x1f);
    FUN_000298bc();
    FUN_0009bd08();
    std::ostream::_M_insert<bool>(SUB41(poVar3,0));
    FUN_0024ff84(local_28);
    FUN_000298bc();
    iVar2 = FUN_0009bd08();
    if (iVar2 != 0) {
      FUN_000d5d6c();
      FUN_00029f14();
      FUN_001087ec();
      uVar1 = FUN_00029eac();
      FUN_00109384(uVar1,1);
      uVar1 = FUN_000298bc();
      FUN_0009bd90(uVar1,0);
      FUN_00030b88();
      FUN_000b8c0c();
      FUN_000298bc();
      FUN_0009b4fc();
      FUN_00030b88();
      FUN_000bbcb0();
      FUN_00030b88();
      FUN_000ae038();
      FUN_001e8a20();
      return 1;
    }
    break;
  case 9:
    uVar1 = FUN_00030b88();
    FUN_000ae38c(*param_3,uVar1,3);
    FUN_00048dfc(0xd);
    do {
      FUN_0004be64(0x32);
      iVar2 = FUN_00048e58(0xe);
    } while (iVar2 == 0);
    FUN_00030b88();
    fVar4 = (float)FUN_000af808();
    return (int)((fVar4 * 180.0) / 3.1415927);
  case 10:
    FUN_00030b88();
    FUN_000c1090(*param_3,param_3[1],param_3[2]);
    return 1;
  case 0xb:
    FUN_00030b88();
    FUN_000b0340(*param_3,param_3[1],param_3[2]);
    return 1;
  case 0xc:
    FUN_00030b88();
    FUN_000b0534(*param_3,param_3[1],param_3[2]);
    return 1;
  case 0xd:
    FUN_00030b88();
    iVar2 = FUN_000ad954();
    return iVar2;
  case 0xe:
    uVar1 = FUN_00030b88();
    FUN_000b0ab4(uVar1,0);
  }
  return 1;
}

