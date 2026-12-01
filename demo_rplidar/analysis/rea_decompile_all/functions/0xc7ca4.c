// rea decompile_all
// name: FUN_000c7ca4
// address: 0xc7ca4
// body: available
// range: 0xc7ca4-0xc8433 inclusive
// range: 0xc8522-0xc8527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000c7ca4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 *param_8,int param_9,undefined1 param_10)

{
  ostream *poVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 auStack_1bd4 [8];
  undefined1 auStack_1bcc [8];
  undefined1 auStack_1bc4 [8];
  undefined1 auStack_1bbc [8];
  undefined1 auStack_1bb4 [8];
  undefined1 auStack_1bac [8];
  undefined1 auStack_1ba4 [8];
  undefined1 auStack_1b9c [8];
  undefined1 auStack_1b94 [8];
  void *apvStack_1b8c [3];
  float *pfStack_1b80;
  float *local_1b7c;
  float *local_1b78;
  void *local_1b74 [3];
  undefined4 local_1b68;
  undefined4 local_1b64;
  undefined4 local_1b60;
  undefined4 local_1b5c;
  undefined1 *apuStack_1b58 [2];
  undefined1 auStack_1b50 [16];
  char *pcStack_1b40;
  int local_1b3c;
  char acStack_1b38 [16];
  undefined1 *apuStack_1b28 [2];
  undefined1 auStack_1b20 [16];
  undefined1 *local_1b10 [2];
  undefined1 auStack_1b08 [16];
  undefined1 *local_1af8 [2];
  undefined1 auStack_1af0 [16];
  void *apvStack_1ae0 [3];
  undefined1 auStack_1ad4 [32];
  float *local_1ab4;
  float local_1ab0;
  float local_1aac;
  float local_1aa8;
  undefined1 *local_1aa4;
  int local_1aa0;
  undefined1 local_1a9c [44];
  undefined4 local_1a70;
  int local_1a6c;
  char *local_19a8;
  int local_19a4;
  undefined4 local_19a0;
  int local_199c;
  undefined1 auStack_1998 [260];
  undefined1 auStack_1894 [76];
  char local_1848;
  
  FUN_000b1878();
  local_1a70 = *(undefined4 *)(param_2 + 0x34);
  local_1a6c = *(int *)(param_2 + 0x38);
  local_1af8[0] = &DAT_00000005;
  local_1ab4 = (float *)0x1;
  local_19a8 = (char *)0x0;
  local_19a4 = 0;
  local_19a0 = local_1a70;
  local_199c = local_1a6c;
  thunk_FUN_00204fe8(param_2,&local_1a70,&local_19a8,local_1af8,&local_1ab4);
  FUN_00142408(0x3f000000,&local_1a70,param_2,param_3);
  local_1b68 = 0;
  local_1b64 = 0;
  local_1b60 = 0;
  local_1b5c = 0;
  FUN_000ad0b4(apuStack_1b58,"local");
  FUN_000723e8(apvStack_1ae0,apuStack_1b58);
  if (apuStack_1b58[0] != auStack_1b50) {
    operator_delete(apuStack_1b58[0]);
  }
  FUN_0024f8a8(auStack_1bd4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d7);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_1bd4);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"QuickHough: matching current map id=",0x24);
  std::ostream::operator<<(poVar1,param_6);
  FUN_0024ff84(auStack_1bd4);
  if (-1 < param_6) {
    if (param_9 < 0) {
      FUN_000b7c68(&local_19a8,param_1,param_5,1);
      FUN_0013f440(&local_1a70);
      iVar2 = FUN_00142634(&local_1a70,&local_19a8,param_6,param_10);
      if (iVar2 != 0) {
        FUN_00141668(apvStack_1b8c,&local_1a70);
        FUN_000b5194(param_1,apvStack_1b8c);
        if (apvStack_1b8c[0] != (void *)0x0) {
          operator_delete(apvStack_1b8c[0]);
        }
      }
      FUN_0002aa44(&local_19a8);
    }
    iVar2 = FUN_000c758c(param_1,param_4,param_10,1,param_5,&local_1b68,param_7,param_6);
    FUN_000ad9f0(param_1);
    if (*(char *)(param_1 + 0xd30) == '\0') {
      FUN_0024f8a8(auStack_1bcc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1e6);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_1bcc);
      std::operator<<(poVar1," user cancel");
      uVar4 = 3;
      FUN_0024ff84(auStack_1bcc);
      goto LAB_000c80da;
    }
    if (iVar2 != 0) {
      FUN_0024f8a8(auStack_1bc4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1eb);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_1bc4);
      std::operator<<(poVar1,"QuickHough: current map ok");
      FUN_0024ff84(auStack_1bc4);
      FUN_0024f8a8(auStack_1bbc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1ec);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_1bbc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"QuickHough, t=",0xe);
      FUN_00029584(&pcStack_1b40,apvStack_1ae0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,pcStack_1b40,local_1b3c);
      if (pcStack_1b40 != acStack_1b38) {
        operator_delete(pcStack_1b40);
      }
      uVar4 = 2;
      FUN_0024ff84(auStack_1bbc);
      goto LAB_000c80da;
    }
  }
  FUN_000ad0b4(apuStack_1b28,"global");
  FUN_000723e8(apvStack_1ae0,apuStack_1b28);
  if (apuStack_1b28[0] != auStack_1b20) {
    operator_delete(apuStack_1b28[0]);
  }
  FUN_0024f8a8(auStack_1bb4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",500);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_1bb4);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"QuickHough: matching spare map count=",0x25);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_1bb4);
  piVar5 = (int *)param_8[1];
  piVar7 = (int *)*param_8;
  local_1b7c = (float *)0x0;
  pfStack_1b80 = (float *)0x0;
  local_1b78 = (float *)0x0;
  if (piVar7 == piVar5) {
LAB_000c83ea:
    FUN_0024f8a8(auStack_1b94,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x239);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_1b94);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"QuickHough, t=",0xe);
    FUN_00029584(&local_19a8,apvStack_1ae0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_19a8,local_19a4);
    if (local_19a8 != (char *)&local_19a0) {
      operator_delete(local_19a8);
    }
    uVar4 = 3;
    FUN_0024ff84(auStack_1b94);
  }
  else {
    piVar9 = piVar7;
    do {
      piVar8 = piVar9 + 6;
      FUN_0024f8a8(auStack_1bac,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1fa);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_1bac);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"QuickHough: spare ",0x12);
      HintPreloadData(piVar8);
      HintPreloadData(piVar9 + 7);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*piVar9,piVar9[1]);
      FUN_0024ff84(auStack_1bac);
      FUN_0016fc30(&local_19a8);
      local_1b10[0] = auStack_1b08;
      FUN_000ad040(local_1b10,*piVar9,piVar9[1] + *piVar9);
      iVar2 = FUN_0016fff4(&local_19a8,local_1b10);
      if (((iVar2 == 0) || (local_1848 == '\0')) || (local_199c == param_6)) {
        puVar3 = local_1b10[0];
        if (local_1b10[0] != auStack_1b08) {
LAB_000c8020:
          operator_delete(puVar3);
        }
      }
      else {
        if (local_1b10[0] != auStack_1b08) {
          operator_delete(local_1b10[0]);
        }
        if (param_9 < ((int)piVar5 - (int)piVar7 >> 3) * -0x55555555) {
          FUN_000b7c68(&local_1ab4,param_1,auStack_1998,0);
          FUN_0013f440(&local_1a70);
          iVar2 = FUN_00142634(&local_1a70,&local_1ab4,local_199c,param_10);
          if (iVar2 != 0) {
            FUN_00141668(local_1b74,&local_1a70);
            FUN_000b5194(param_1,local_1b74);
            if (local_1b74[0] != (void *)0x0) {
              operator_delete(local_1b74[0]);
            }
          }
          FUN_0002aa44(&local_1ab4);
        }
        iVar2 = FUN_000c758c(param_1,param_4,param_10,1,auStack_1998,&local_1b68,auStack_1894,
                             local_199c);
        FUN_000ad9f0(param_1);
        if (*(char *)(param_1 + 0xd30) == '\0') {
          FUN_0024f8a8(auStack_1ba4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x209);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_1ba4);
          std::operator<<(poVar1," user cancel");
          FUN_0024ff84(auStack_1ba4);
          uVar4 = 3;
          FUN_0016fe3c(&local_19a8);
          goto LAB_000c8300;
        }
        if (iVar2 != 0) {
          local_1ab0 = *(float *)(param_1 + 0x574);
          local_1aac = *(float *)(param_1 + 0x578);
          local_1aa8 = *(float *)(param_1 + 0x57c);
          local_1ab4 = *(float **)(param_1 + 0x570);
          local_1aa4 = local_1a9c;
          local_1aa0 = 0;
          local_1a9c[0] = 0;
          std::__cxx11::string::_M_assign((string *)&local_1aa4);
          if (local_1b7c == local_1b78) {
            FUN_000b4f58(&pfStack_1b80,&local_1ab4);
          }
          else {
            pfVar6 = (float *)0x0;
            if (local_1b7c != (float *)0x0) {
              local_1b7c[4] = (float)(local_1b7c + 6);
              *local_1b7c = (float)local_1ab4;
              local_1b7c[1] = local_1ab0;
              local_1b7c[2] = local_1aac;
              local_1b7c[3] = local_1aa8;
              FUN_000ad040(local_1b7c + 4,local_1aa4,local_1aa4 + local_1aa0);
              pfVar6 = local_1b7c;
            }
            local_1b7c = pfVar6 + 10;
          }
          if (local_1aa4 != local_1a9c) {
            operator_delete(local_1aa4);
          }
        }
        FUN_000ad0b4(local_1af8,"spare");
        FUN_000723e8(apvStack_1ae0,local_1af8);
        puVar3 = local_1af8[0];
        if (local_1af8[0] != auStack_1af0) goto LAB_000c8020;
      }
      FUN_0016fe3c(&local_19a8);
      pfVar10 = local_1b7c;
      pfVar6 = pfStack_1b80;
      piVar9 = piVar8;
    } while (piVar5 != piVar8);
    if (pfStack_1b80 == local_1b7c) goto LAB_000c83ea;
    iVar2 = (int)local_1b7c - (int)pfStack_1b80;
    FUN_000c140c(pfStack_1b80,local_1b7c,(0x1f - LZCOUNT((iVar2 >> 3) * -0x33333333)) * 2,0);
    if (iVar2 < 0x2a8) {
      FUN_000ad414(pfVar6,pfVar10);
    }
    else {
      pfVar11 = pfVar6 + 0xa0;
      FUN_000ad414(pfVar6,pfVar11);
      for (; pfVar10 != pfVar11; pfVar11 = pfVar11 + 10) {
        FUN_000ad330(pfVar11);
      }
    }
    *(float *)(param_1 + 0x570) = *pfStack_1b80;
    *(float *)(param_1 + 0x574) = pfStack_1b80[1];
    *(float *)(param_1 + 0x578) = pfStack_1b80[2];
    *(undefined1 *)(param_1 + 0x56e) = 1;
    FUN_0016fc30(&local_19a8);
    local_1ab4 = &local_1aac;
    FUN_000ad040(&local_1ab4,pfStack_1b80[4],(int)pfStack_1b80[5] + (int)pfStack_1b80[4]);
    FUN_0016fff4(&local_19a8,&local_1ab4);
    if (local_1ab4 != &local_1aac) {
      operator_delete(local_1ab4);
    }
    FUN_0024f8a8(auStack_1b9c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x231);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_1b9c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"QuickHough: select best map! mapid:",0x23);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," score= ",8);
    poVar1 = std::ostream::_M_insert<double>((double)pfStack_1b80[3]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," pose= ( ",9);
    poVar1 = std::ostream::_M_insert<double>((double)*pfStack_1b80);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," , ",3);
    poVar1 = std::ostream::_M_insert<double>((double)pfStack_1b80[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," , ",3);
    poVar1 = std::ostream::_M_insert<double>((double)pfStack_1b80[2]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," )",2);
    std::endl<char,std::char_traits<char>>(poVar1);
    FUN_0024ff84(auStack_1b9c);
    FUN_000bb7fc(param_1,&local_19a8);
    uVar4 = FUN_00060c94();
    FUN_00174934(uVar4,local_199c);
    FUN_000adb8c(param_1);
    uVar4 = 4;
    *(undefined1 *)(param_1 + 0x47a1) = 1;
    FUN_0016fe3c(&local_19a8);
  }
LAB_000c8300:
  pfVar6 = local_1b7c;
  pfVar10 = pfStack_1b80;
  if (pfStack_1b80 != local_1b7c) {
    do {
      if ((float *)pfVar10[4] != pfVar10 + 6) {
        operator_delete((float *)pfVar10[4]);
      }
      pfVar10 = pfVar10 + 10;
    } while (pfVar6 != pfVar10);
    pfVar6 = pfStack_1b80;
  }
  if (pfVar6 != (float *)0x0) {
    operator_delete(pfVar6);
  }
LAB_000c80da:
  FUN_0013f3e4(&local_1a70);
  FUN_0002cfb8(auStack_1ad4);
  if (apvStack_1ae0[0] != (void *)0x0) {
    operator_delete(apvStack_1ae0[0]);
  }
  return uVar4;
}

