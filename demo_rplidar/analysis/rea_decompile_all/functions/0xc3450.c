// rea decompile_all
// name: FUN_000c3450
// address: 0xc3450
// body: available
// range: 0xc3450-0xc378b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000c3450(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
                undefined4 *param_10,undefined4 *param_11,char param_12,char param_13)

{
  void *pvVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *local_6c;
  undefined4 uStack_68;
  int local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  void *local_58 [13];
  
  FUN_0024f8a8((string *)&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1662);
  poVar2 = (ostream *)FUN_0024ffcc((string *)&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Relocation::save_info(",0x16);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::operator<<(poVar2,")");
  FUN_0024ff84((string *)&local_6c);
  if (param_2 == (int *)0x0) {
    FUN_0024f8a8((string *)&local_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1664);
    poVar2 = (ostream *)FUN_0024ffcc((string *)&local_6c);
    std::operator<<(poVar2," fail, map_build NULL");
    FUN_0024ff84((string *)&local_6c);
    return 0;
  }
  iVar3 = FUN_0004bc04();
  lVar9 = FUN_0004be44();
  iVar4 = FUN_000c328c(param_1,param_2,param_3,param_4);
  if (iVar4 == 0) {
    return 0;
  }
  lVar10 = FUN_0004be44();
  if (param_12 != '\0') {
    if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
      piVar7 = (int *)param_2[0x70];
    }
    else {
      piVar7 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
    }
    (**(code **)(*piVar7 + 0x50))((string *)&local_6c);
    FUN_000307f4(param_5,*(undefined4 *)(param_5 + 8));
    pvVar1 = local_58[0];
    iVar6 = param_5 + 4;
    *(undefined4 *)(param_5 + 8) = 0;
    *(undefined4 *)(param_5 + 0x14) = 0;
    *(int *)(param_5 + 0xc) = iVar6;
    *(int *)(param_5 + 0x10) = iVar6;
    if (local_64 != 0) {
      *(int *)(param_5 + 8) = local_64;
      *(undefined4 **)(param_5 + 0xc) = local_60;
      *(undefined4 **)(param_5 + 0x10) = local_5c;
      *(int *)(local_64 + 4) = iVar6;
      local_64 = 0;
      local_58[0] = (void *)0x0;
      local_60 = &uStack_68;
      *(void **)(param_5 + 0x14) = pvVar1;
      local_5c = local_60;
    }
    FUN_000307f4((string *)&local_6c,0);
  }
  lVar11 = FUN_0004be44();
  if (param_13 != '\0') {
    FUN_000b4c1c(param_1,param_6);
  }
  FUN_000a4500((string *)&local_6c);
  FUN_000ae578(param_7,(string *)&local_6c);
  FUN_0002a964((string *)&local_6c);
  uVar5 = FUN_00029eac();
  FUN_0010a64c((string *)&local_6c,uVar5);
  *param_8 = local_6c;
  param_8[1] = uStack_68;
  param_8[2] = local_64;
  param_8[3] = local_60;
  param_8[4] = local_5c;
  FUN_000acf7c(param_8 + 5,local_58);
  if (local_58[0] != (void *)0x0) {
    operator_delete(local_58[0]);
  }
  uVar5 = FUN_0002a2a8();
  iVar6 = FUN_000a2fa8(uVar5,param_9);
  if (iVar6 == 0) {
    param_9[3] = 0;
    param_9[2] = 0;
    param_9[1] = 0;
    *param_9 = 0;
  }
  piVar7 = (int *)FUN_0002a36c();
  (**(code **)(*piVar7 + 0x10c))(&local_80,piVar7,0);
  *param_10 = local_80;
  param_10[1] = uStack_7c;
  param_10[2] = uStack_78;
  param_10[3] = uStack_74;
  piVar7 = (int *)FUN_0002a36c();
  (**(code **)(*piVar7 + 0x114))();
  iVar8 = *(int *)(param_1 + 0xcdc);
  iVar6 = *(int *)(param_1 + 0xce0);
  *param_11 = extraout_s0;
  param_11[1] = extraout_s1;
  param_11[2] = extraout_s2;
  param_11[3] = extraout_s3;
  local_6c = &local_64;
  FUN_000ad040((string *)&local_6c,iVar8,iVar6 + iVar8);
  std::__cxx11::string::operator=((string *)(param_1 + 0xcc4),(string *)&local_6c);
  if (local_6c != &local_64) {
    operator_delete(local_6c);
  }
  lVar12 = FUN_0004be44();
  iVar6 = FUN_0004bc04();
  FUN_0024f8a8((string *)&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x168b);
  poVar2 = (ostream *)FUN_0024ffcc((string *)&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  time=",7);
  __aeabi_uldivmod((int)(lVar12 - lVar9),(int)((ulonglong)(lVar12 - lVar9) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"(",1);
  __aeabi_uldivmod((int)(lVar10 - lVar9),(int)((ulonglong)(lVar10 - lVar9) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  __aeabi_uldivmod((int)(lVar11 - lVar10),(int)((ulonglong)(lVar11 - lVar10) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  __aeabi_uldivmod((int)(lVar12 - lVar11),(int)((ulonglong)(lVar12 - lVar11) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar2));
  std::operator<<(poVar2,")");
  FUN_0024ff84((string *)&local_6c);
  FUN_0024f8a8((string *)&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1690);
  poVar2 = (ostream *)FUN_0024ffcc((string *)&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  rss=",6);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  std::ostream::operator<<(poVar2,iVar6);
  FUN_0024ff84((string *)&local_6c);
  return iVar4;
}

