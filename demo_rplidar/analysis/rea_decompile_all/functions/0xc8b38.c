// rea decompile_all
// name: FUN_000c8b38
// address: 0xc8b38
// body: available
// range: 0xc8b38-0xc8e4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000c8b38(float param_1,void *param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  undefined8 in_d0;
  float fVar7;
  double dVar8;
  double local_1a30;
  double local_1a28;
  double local_1a20;
  undefined1 *local_1a08;
  undefined **local_1a04;
  undefined4 local_1a00;
  int local_19fc;
  undefined1 auStack_19f8 [8];
  int local_19f0;
  undefined4 uStack_19ec;
  undefined4 uStack_19e8;
  undefined4 uStack_19e4;
  double *local_19e0;
  undefined4 uStack_19dc;
  undefined4 uStack_19d8;
  undefined4 uStack_19d4;
  double **local_19c8;
  int *local_19c4;
  undefined1 *local_19c0;
  double *local_19bc;
  undefined1 auStack_19b8 [104];
  undefined1 auStack_1950 [12];
  undefined1 auStack_1944 [28];
  undefined1 auStack_1928 [116];
  undefined1 auStack_18b4 [76];
  undefined1 local_1868;
  
  fVar7 = (param_1 - 1.5707964) + 3.1415927;
  *(undefined1 *)((int)param_2 + 0xda9) = 1;
  *(undefined1 *)((int)param_2 + 0xdaa) = 1;
  local_1a04 = &__DT_PLTGOT;
  dVar8 = (double)(float)((ulonglong)in_d0 >> 0x20);
  local_1a00 = param_3;
  if (6.2831855 < fVar7) {
    fVar6 = floorf(fVar7 / 6.2831855);
    fVar7 = fVar7 - fVar6 * 6.2831855;
  }
  else if (fVar7 < 0.0) {
    fVar6 = floorf(-fVar7 / 6.2831855);
    fVar7 = fVar7 + (fVar6 + 1.0) * 6.2831855;
  }
  local_1a08 = auStack_19f8;
  local_19fc = (int)param_2 + 0xdb0;
  local_1a20 = (double)(fVar7 - 3.1415927);
  local_1a30 = dVar8;
  local_1a28 = (double)-(float)in_d0;
  local_19f0 = local_19fc;
  local_19e0 = &local_1a30;
  local_19c8 = &local_19e0;
  local_19c4 = &local_19f0;
  local_19c0 = local_1a08;
  local_19bc = &local_1a30;
  FUN_000c3f10(&local_19c8);
  iVar5 = *(int *)((int)param_2 + 0xd64);
  *(double *)(local_19fc + 0x10) = local_1a20;
  *(undefined1 *)((int)param_2 + 0x47a2) = 1;
  if ((iVar5 == param_4) && (*(char *)((int)param_2 + 0x56d) != '\0')) {
    FUN_00205d08(&local_19c8);
    FUN_000294b0((pthread_mutex_t *)((int)param_2 + 0xd34));
    memcpy(&local_19c8,param_2,0x78);
    FUN_0002dc6c(auStack_1950,(int)param_2 + 0x78);
    FUN_0002dc6c(auStack_1944,(int)param_2 + 0x84);
    local_19f0 = *(int *)((int)param_2 + 0xc30);
    uStack_19ec = *(undefined4 *)((int)param_2 + 0xc34);
    uStack_19e8 = *(undefined4 *)((int)param_2 + 0xc38);
    uStack_19e4 = *(undefined4 *)((int)param_2 + 0xc3c);
    uVar1 = *(undefined1 *)((int)param_2 + 0x56d);
    local_19e0 = *(double **)((int)param_2 + 0xe08);
    uStack_19dc = *(undefined4 *)((int)param_2 + 0xe0c);
    uStack_19d8 = *(undefined4 *)((int)param_2 + 0xe10);
    uStack_19d4 = *(undefined4 *)((int)param_2 + 0xe14);
    if (local_1a04[0x3bb] != (undefined *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_2 + 0xd34));
    }
    puVar2 = local_1a08;
    FUN_0024f8a8(local_1a08,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x3f9);
    poVar3 = (ostream *)FUN_0024ffcc(puVar2);
    std::operator<<(poVar3,"verify_laser_pose with current gridmap");
    FUN_0024ff84(puVar2);
    iVar5 = FUN_000c758c(param_2,local_1a00,0,uVar1,&local_19c8,&local_19f0,&local_19e0,
                         *(undefined4 *)((int)param_2 + 0xd64));
    FUN_0002a948(&local_19c8);
  }
  else {
    FUN_0016fc30();
    local_19e0 = (double *)&uStack_19d8;
    FUN_000ad040(&local_19e0,*param_5,param_5[1] + *param_5);
    iVar5 = FUN_0016fff4(&local_19c8,&local_19e0);
    if (local_19e0 != (double *)&uStack_19d8) {
      operator_delete(local_19e0);
    }
    if (iVar5 == 0) {
      *(undefined1 *)((int)param_2 + 0xda9) = 0;
      *(undefined1 *)((int)param_2 + 0x47a2) = 0;
      FUN_0016fe3c(&local_19c8);
      return 0;
    }
    FUN_0024f8a8(&local_19f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x403);
    poVar3 = (ostream *)FUN_0024ffcc(&local_19f0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"verify_laser_pose with filename=",0x20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)*param_5,param_5[1]);
    FUN_0024ff84(&local_19f0);
    iVar5 = FUN_000c758c(param_2,local_1a00,0,local_1868,auStack_19b8,auStack_1928,auStack_18b4,
                         local_19bc);
    FUN_0016fe3c(&local_19c8);
  }
  *(undefined1 *)((int)param_2 + 0xda9) = 0;
  *(undefined1 *)((int)param_2 + 0x47a2) = 0;
  FUN_0024f8a8(&local_19c8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
               ,0x409);
  poVar3 = (ostream *)FUN_0024ffcc(&local_19c8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"relocation match laser ",0x17);
  if (iVar5 == 0) {
    pcVar4 = "fail";
  }
  else {
    pcVar4 = "success";
  }
  poVar3 = std::operator<<(poVar3,pcVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",id=",4);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",score=",7);
  poVar3 = std::ostream::_M_insert<double>((double)*(float *)((int)param_2 + 0x57c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",pose=(",7);
  poVar3 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>(dVar8);
  std::operator<<(poVar3,")");
  FUN_0024ff84(&local_19c8);
  return iVar5;
}

