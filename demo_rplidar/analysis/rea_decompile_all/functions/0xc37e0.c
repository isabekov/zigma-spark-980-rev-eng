// rea decompile_all
// name: FUN_000c37e0
// address: 0xc37e0
// body: available
// range: 0xc37e0-0xc3c65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c37e0(int param_1,int param_2,undefined4 param_3,pthread_mutex_t *param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ostream *poVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte bVar7;
  uint uVar8;
  int iVar9;
  pthread_mutex_t *__mutex;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined1 auStack_30 [12];
  
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x630);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"Relocation::SaveInfo(m_disk_save=",0x21);
  poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  std::operator<<(poVar4,")");
  FUN_0024ff84(auStack_30);
  lVar13 = FUN_0004be44();
  iVar5 = FUN_000298bc();
  iVar9 = *(int *)(iVar5 + 4);
  iVar5 = FUN_000298bc();
  if (*(int *)(iVar5 + 0x38) == 0) {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x652);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
    std::operator<<(poVar4,"relocation:save back_up");
    FUN_0024ff84(auStack_30);
  }
  else {
    if (param_2 == 0) {
LAB_000c38e0:
      cVar2 = *(char *)(param_1 + 0x56d);
    }
    else {
      if (*(char *)(param_1 + 0xbe0) == '\0') {
LAB_000c385e:
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
        FUN_000294b0(param_4);
        bVar7 = *(byte *)(param_1 + 0x56c) ^ 1;
        uVar1 = FUN_000c3450(param_1,param_2,param_3,param_1,param_1 + 0x90,param_1 + 0xa8,
                             param_1 + 0xc40,param_1 + 0xc84,param_1 + 0xe08,param_1 + 0xca4,
                             param_1 + 0xcb4,bVar7,bVar7);
        *(undefined1 *)(param_1 + 0x56d) = uVar1;
        pthread_mutex_unlock(param_4);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
        goto LAB_000c38e0;
      }
      uVar10 = *(uint *)(param_1 + 0xbf0);
      uVar11 = *(int *)(param_1 + 0xbf4) + (uint)(0xffd2393f < uVar10);
      uVar16 = FUN_0004be44();
      uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
      bVar12 = uVar11 <= uVar8;
      if (uVar8 == uVar11) {
        bVar12 = uVar10 + 3000000 <= (uint)uVar16;
      }
      if (bVar12) goto LAB_000c385e;
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x635);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
      std::operator<<(poVar4,"  use aggressive saved map");
      FUN_0024ff84(auStack_30);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
      FUN_000294b0(param_4);
      bVar7 = *(byte *)(param_1 + 0x56c) ^ 1;
      uVar1 = FUN_000c3450(param_1,param_2,param_3,param_1,param_1 + 0x90,param_1 + 0xa8,
                           param_1 + 0xc40,param_1 + 0xc84,param_1 + 0xe08,param_1 + 0xca4,
                           param_1 + 0xcb4,bVar7,bVar7);
      *(undefined1 *)(param_1 + 0x56d) = uVar1;
      FUN_000b3d88(param_1,param_1 + 0x5e0);
      pthread_mutex_unlock(param_4);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
      cVar2 = *(char *)(param_1 + 0x56d);
    }
    if (cVar2 != '\0') {
      uVar6 = FUN_00149c1c();
      FUN_00149e6c(uVar6,param_1 + 0x47c4);
    }
  }
  lVar14 = FUN_0004be44();
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x656);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"relocation: save state(",0x17);
  poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  iVar5 = FUN_000298bc();
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(iVar5 + 0x38));
  std::operator<<(poVar4,")");
  FUN_0024ff84(auStack_30);
  if (*(char *)(param_1 + 0x56d) == '\0') {
    return;
  }
  FUN_00060c94();
  cVar2 = FUN_00172410();
  uVar6 = FUN_00029eac();
  FUN_001107fc(uVar6,param_1 + 0xc84);
  if ((*(char *)(param_1 + 0x56c) != '\0') &&
     (cVar3 = FUN_000adfc0(param_1), cVar3 != '\0' || cVar2 != '\0')) {
    FUN_000bdc0c(param_1);
    FUN_000b4964(param_1,1);
    FUN_00060c94();
    FUN_001723c0();
    FUN_000619c8();
  }
  iVar5 = *(int *)(param_1 + 0xd8c);
  if (iVar5 << 0x1f < 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0xd90);
    FUN_00062840(1,0);
    FUN_000294b0(__mutex);
    *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) & 0xfffffffe;
    pthread_mutex_unlock(__mutex);
    uVar8 = *(uint *)(param_1 + 0xd8c);
    if ((uVar8 & 2) != 0) {
      FUN_00062840(2,0);
      FUN_000294b0(__mutex);
      *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) & 0xfffffffd;
      goto LAB_000c3c1e;
    }
joined_r0x000c3bc4:
    if (-1 < (int)(uVar8 << 0x1d)) goto LAB_000c3998;
    FUN_00062840(3,0);
    FUN_000294b0(param_1 + 0xd90);
    *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) & 0xfffffffb;
  }
  else {
    if (iVar5 << 0x1e < 0) {
      FUN_00062840(2,0);
      FUN_000294b0(param_1 + 0xd90);
      *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) & 0xfffffffd;
LAB_000c3c1e:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd90));
      uVar8 = *(uint *)(param_1 + 0xd8c);
      goto joined_r0x000c3bc4;
    }
    if (-1 < iVar5 << 0x1d) goto LAB_000c3998;
    FUN_00062840(3,0);
    FUN_000294b0(param_1 + 0xd90);
    *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) & 0xfffffffb;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd90));
LAB_000c3998:
  lVar15 = FUN_0004be44();
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x677);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  time=",7);
  __aeabi_uldivmod((int)(lVar15 - lVar13),(int)((ulonglong)(lVar15 - lVar13) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"(",1);
  __aeabi_uldivmod((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"/",1);
  __aeabi_uldivmod((int)(lVar15 - lVar14),(int)((ulonglong)(lVar15 - lVar14) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar4));
  std::operator<<(poVar4,")");
  FUN_0024ff84(auStack_30);
  return;
}

