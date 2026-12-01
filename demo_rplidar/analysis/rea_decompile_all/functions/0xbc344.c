// rea decompile_all
// name: FUN_000bc344
// address: 0xbc344
// body: available
// range: 0xbc344-0xbc7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000bc344(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  undefined4 local_1b58;
  undefined1 auStack_1b48 [8];
  undefined1 auStack_1b40 [8];
  undefined1 auStack_1b38 [8];
  undefined1 auStack_1b30 [8];
  undefined1 auStack_1b28 [8];
  undefined1 auStack_1b20 [8];
  undefined1 auStack_1b18 [8];
  undefined1 *apuStack_1b10 [2];
  undefined1 auStack_1b08 [16];
  undefined1 *apuStack_1af8 [2];
  undefined1 auStack_1af0 [16];
  undefined1 *apuStack_1ae0 [2];
  undefined1 auStack_1ad8 [16];
  char *local_1ac8;
  int iStack_1ac4;
  char acStack_1ac0 [16];
  undefined1 *apuStack_1ab0 [2];
  undefined1 auStack_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *apuStack_1a80 [2];
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined1 *apuStack_1a50 [2];
  undefined1 auStack_1a48 [16];
  undefined1 *apuStack_1a38 [2];
  undefined1 auStack_1a30 [16];
  undefined1 *apuStack_1a20 [2];
  undefined1 auStack_1a18 [16];
  undefined1 *apuStack_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *apuStack_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined1 *apuStack_19d8 [2];
  undefined1 auStack_19d0 [16];
  char *pcStack_19c0;
  int local_19bc;
  char acStack_19b8 [16];
  undefined1 auStack_19a8 [6532];
  
  FUN_0016fc30(auStack_19a8);
  FUN_0024f8a8(auStack_1b48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x5ef);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_1b48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"mapChoice,map_id=",0x11);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_1b48);
  FUN_000298bc();
  iVar2 = FUN_0009bd08();
  if (iVar2 == 0) {
    FUN_0024f8a8(auStack_1b40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x5f1);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_1b40);
    std::operator<<(poVar1,"mapChoice,robot running");
    FUN_0024ff84(auStack_1b40);
    local_1b58 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00060c94();
    iVar2 = FUN_001720e8(uVar3,param_2);
    if (iVar2 == 0) {
      FUN_0024f8a8(auStack_1b38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x5f6);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_1b38);
      std::operator<<(poVar1,"mapChoice,not a member");
      FUN_0024ff84(auStack_1b38);
      local_1b58 = 0xfffffffe;
    }
    else {
      FUN_000ad0b4(apuStack_1b10,&DAT_003cfff8);
      FUN_0004c670(apuStack_1af8,apuStack_1b10,param_2);
      iVar2 = FUN_0004e134(apuStack_1af8);
      if (apuStack_1af8[0] != auStack_1af0) {
        operator_delete(apuStack_1af8[0]);
      }
      if (apuStack_1b10[0] != auStack_1b08) {
        operator_delete(apuStack_1b10[0]);
      }
      if (iVar2 == 0) {
        FUN_0024f8a8(auStack_1b30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x5fb
                    );
        poVar1 = (ostream *)FUN_0024ffcc(auStack_1b30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"mapChoice,file=",0xf);
        FUN_000ad0b4(apuStack_1ae0,&DAT_003cfff8);
        FUN_0004c670(&local_1ac8,apuStack_1ae0,param_2);
        poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_1ac8,iStack_1ac4);
        std::operator<<(poVar1,",not exist");
        if (local_1ac8 != acStack_1ac0) {
          operator_delete(local_1ac8);
        }
        if (apuStack_1ae0[0] != auStack_1ad8) {
          operator_delete(apuStack_1ae0[0]);
        }
        local_1b58 = 0xfffffffd;
        FUN_0024ff84(auStack_1b30);
      }
      else {
        FUN_000ad0b4(apuStack_1ab0,&DAT_003cfff8);
        FUN_0004c670(apuStack_1a98,apuStack_1ab0,param_2);
        iVar2 = FUN_0016fff4(auStack_19a8,apuStack_1a98);
        if (apuStack_1a98[0] != auStack_1a90) {
          operator_delete(apuStack_1a98[0]);
        }
        if (apuStack_1ab0[0] != auStack_1aa8) {
          operator_delete(apuStack_1ab0[0]);
        }
        if (iVar2 == 0) {
          FUN_0024f8a8(auStack_1b28,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x600);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_1b28);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"mapChoice,parse ",0x10);
          FUN_000ad0b4(apuStack_1a08,&DAT_003cfff8);
          FUN_0004c670(&pcStack_19c0,apuStack_1a08,param_2);
          poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar1,pcStack_19c0,local_19bc);
          std::operator<<(poVar1,",error");
          if (pcStack_19c0 != acStack_19b8) {
            operator_delete(pcStack_19c0);
          }
          if (apuStack_1a08[0] != auStack_1a00) {
            operator_delete(apuStack_1a08[0]);
          }
          local_1b58 = 0xfffffffc;
          FUN_0024ff84(auStack_1b28);
        }
        else {
          uVar3 = FUN_00060c94();
          iVar2 = FUN_00174934(uVar3,param_2);
          if (iVar2 == 0) {
            FUN_000adb8c(param_1);
            FUN_000b8c0c(param_1);
            FUN_000bb7fc(param_1,auStack_19a8);
            uVar3 = FUN_00029eac();
            FUN_00123490(uVar3,param_1 + 0xc84);
            uVar3 = FUN_00029eac();
            FUN_001107fc(uVar3,param_1 + 0xc84);
            uVar3 = FUN_00149c1c();
            FUN_00149dc4(uVar3,param_1 + 0x47c4);
            iVar2 = FUN_0004be1c();
            if (iVar2 != 0) {
              FUN_000ad0b4(apuStack_1a80,&DAT_003cfff8);
              FUN_0004c670(apuStack_1a68,apuStack_1a80,param_2);
              FUN_0004d808(apuStack_1a50);
              FUN_0004bec4(apuStack_1a38);
              FUN_0002c208(apuStack_1a20,apuStack_1a50,apuStack_1a38);
              psVar4 = (string *)std::__cxx11::string::append((char *)apuStack_1a20);
              std::__cxx11::string::string((string *)apuStack_1a08,psVar4);
              FUN_000ad2e4(apuStack_19f0,vsnprintf,0x10,&DAT_003ce6cc,param_2);
              FUN_0002c208(apuStack_19d8,(string *)apuStack_1a08,apuStack_19f0);
              psVar4 = (string *)std::__cxx11::string::append((char *)apuStack_19d8);
              std::__cxx11::string::string((string *)&pcStack_19c0,psVar4);
              FUN_001906d0(apuStack_1a68,(string *)&pcStack_19c0);
              if (pcStack_19c0 != acStack_19b8) {
                operator_delete(pcStack_19c0);
              }
              if (apuStack_19d8[0] != auStack_19d0) {
                operator_delete(apuStack_19d8[0]);
              }
              if (apuStack_19f0[0] != auStack_19e8) {
                operator_delete(apuStack_19f0[0]);
              }
              if (apuStack_1a08[0] != auStack_1a00) {
                operator_delete(apuStack_1a08[0]);
              }
              if (apuStack_1a20[0] != auStack_1a18) {
                operator_delete(apuStack_1a20[0]);
              }
              if (apuStack_1a38[0] != auStack_1a30) {
                operator_delete(apuStack_1a38[0]);
              }
              if (apuStack_1a50[0] != auStack_1a48) {
                operator_delete(apuStack_1a50[0]);
              }
              if (apuStack_1a68[0] != auStack_1a60) {
                operator_delete(apuStack_1a68[0]);
              }
              if (apuStack_1a80[0] != auStack_1a78) {
                operator_delete(apuStack_1a80[0]);
              }
            }
            FUN_0024f8a8(auStack_1b18,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                         0x61d);
            poVar1 = (ostream *)FUN_0024ffcc(auStack_1b18);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar1,"mapChoice,employ end,employer=",0x1e);
            poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,",m_valid_info",0xd);
            std::ostream::_M_insert<bool>(SUB41(poVar1,0));
            FUN_0024ff84(auStack_1b18);
            local_1b58 = 0;
          }
          else {
            FUN_0024f8a8(auStack_1b20,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                         0x606);
            poVar1 = (ostream *)FUN_0024ffcc(auStack_1b20);
            std::operator<<(poVar1,"mapChoice,employ map failed");
            FUN_0024ff84(auStack_1b20);
            local_1b58 = 0xfffffffb;
          }
        }
      }
    }
  }
  FUN_0016fe3c(auStack_19a8);
  return local_1b58;
}

