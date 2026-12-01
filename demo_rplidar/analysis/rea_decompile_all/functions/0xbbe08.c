// rea decompile_all
// name: FUN_000bbe08
// address: 0xbbe08
// body: available
// range: 0xbbe08-0xbc1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bbe08(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_1ac8 [8];
  undefined1 auStack_1ac0 [8];
  undefined1 auStack_1ab8 [8];
  undefined1 *puStack_1ab0;
  undefined4 local_1aac;
  undefined1 local_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *local_1a80;
  size_t local_1a7c;
  undefined1 local_1a78 [16];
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
  undefined1 auStack_19d8 [48];
  undefined1 auStack_19a8 [12];
  int local_199c;
  
  FUN_001715bc(auStack_19d8);
  FUN_0016fc30(auStack_19a8);
  local_1aac = 0;
  local_1aa8[0] = 0;
  puStack_1ab0 = local_1aa8;
  if (param_2 == (undefined4 *)0x0) {
    FUN_0024f8a8(auStack_1ac8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x48f);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_1ac8);
    std::operator<<(poVar5,"result null");
    FUN_0024ff84(auStack_1ac8);
  }
  else {
    if (*(int *)(param_1 + 0xd70) == 0) {
      *param_2 = 1;
      goto LAB_000bbe4c;
    }
    apuStack_1a98[0] = auStack_1a90;
    FUN_000ad040(apuStack_1a98,*(int *)(param_1 + 0xd74),
                 *(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xd74));
    iVar3 = FUN_0016fff4(auStack_19a8,apuStack_1a98);
    if (apuStack_1a98[0] != auStack_1a90) {
      operator_delete(apuStack_1a98[0]);
    }
    if (iVar3 == 0) {
      *param_2 = 3;
    }
    else if (*(int *)(param_1 + 0xd70) == local_199c) {
      FUN_000ad0b4((string *)&local_1a80,&DAT_003cfff8);
      FUN_0004c670((string *)apuStack_19f0,(string *)&local_1a80,*(undefined4 *)(param_1 + 0xd70));
      std::__cxx11::string::operator=((string *)&puStack_1ab0,(string *)apuStack_19f0);
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (local_1a80 != local_1a78) {
        operator_delete(local_1a80);
      }
      uVar8 = FUN_0004be44();
      local_1a80 = local_1a78;
      local_1a7c = 0;
      local_1a78[0] = 0;
      FUN_0004c770((string *)&local_1a80);
      FUN_000ad0b4(apuStack_1a68,&DAT_003cfb94);
      FUN_0004c670(apuStack_1a50,apuStack_1a68,local_199c);
      psVar4 = (string *)
               std::__cxx11::string::replace((uint)apuStack_1a50,0,(char *)0x0,(uint)local_1a80);
      std::__cxx11::string::string((string *)apuStack_19f0,psVar4);
      std::__cxx11::string::operator=((string *)&local_1a80,(string *)apuStack_19f0);
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (apuStack_1a50[0] != auStack_1a48) {
        operator_delete(apuStack_1a50[0]);
      }
      if (apuStack_1a68[0] != auStack_1a60) {
        operator_delete(apuStack_1a68[0]);
      }
      if (((local_1a7c == *(size_t *)(param_1 + 0xd78)) &&
          (((local_1a7c == 0 ||
            (iVar3 = memcmp(local_1a80,*(void **)(param_1 + 0xd74),local_1a7c), iVar3 == 0)) &&
           (iVar3 = FUN_0004e134((string *)&local_1a80), iVar3 != 0)))) ||
         (iVar3 = FUN_0004e840(param_1 + 0xd74,(string *)&puStack_1ab0), iVar3 != 0)) {
        FUN_0024f8a8(auStack_1ac0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x4a5
                    );
        poVar5 = (ostream *)FUN_0024ffcc(auStack_1ac0);
        std::operator<<(poVar5,"Relocation::reEmploy(),waitting...");
        FUN_0024ff84(auStack_1ac0);
        do {
          iVar3 = FUN_0004e134((string *)&puStack_1ab0);
          if (iVar3 != 0) break;
          uVar9 = FUN_0004be44();
          uVar1 = (int)((ulonglong)uVar9 >> 0x20) - (int)((ulonglong)uVar8 >> 0x20);
          uVar2 = (uint)((uint)uVar9 < (uint)uVar8);
          bVar7 = uVar1 == uVar2;
          if (uVar1 == uVar2) {
            bVar7 = (undefined *)((uint)uVar9 - (uint)uVar8) < &DAT_000f4240;
          }
        } while (bVar7);
        FUN_0024f8a8(auStack_1ab8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x4ac
                    );
        poVar5 = (ostream *)FUN_0024ffcc(auStack_1ab8);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"Relocation::reEmploy(),ct=",0x1a)
        ;
        FUN_0004be44();
        std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar5));
        FUN_0024ff84(auStack_1ab8);
        uVar6 = FUN_00060c94();
        FUN_00174934(uVar6,*(undefined4 *)(param_1 + 0xd70));
        FUN_000adb8c(param_1);
        FUN_000adadc(param_1);
        FUN_000b8c0c(param_1);
        FUN_000bb7fc(param_1,auStack_19a8);
        uVar6 = FUN_00029eac();
        FUN_00123490(uVar6,param_1 + 0xc84);
        uVar6 = FUN_00029eac();
        FUN_001107fc(uVar6,param_1 + 0xc84);
        uVar6 = FUN_00149c1c();
        FUN_00149dc4(uVar6,param_1 + 0x47c4);
        iVar3 = FUN_0004be1c();
        if (iVar3 != 0) {
          FUN_0004d808(apuStack_1a38);
          FUN_0004bec4(apuStack_1a20);
          FUN_0002c208(apuStack_1a08,apuStack_1a38,apuStack_1a20);
          psVar4 = (string *)std::__cxx11::string::append((char *)apuStack_1a08);
          std::__cxx11::string::string((string *)apuStack_19f0,psVar4);
          FUN_001906d0((string *)&puStack_1ab0,(string *)apuStack_19f0);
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
        }
        *param_2 = 0;
      }
      else {
        *param_2 = 4;
      }
      if (local_1a80 != local_1a78) {
        operator_delete(local_1a80);
      }
    }
    else {
      *param_2 = 2;
    }
  }
  if (puStack_1ab0 != local_1aa8) {
    operator_delete(puStack_1ab0);
  }
LAB_000bbe4c:
  FUN_0016fe3c(auStack_19a8);
  FUN_001715e0(auStack_19d8);
  return;
}

