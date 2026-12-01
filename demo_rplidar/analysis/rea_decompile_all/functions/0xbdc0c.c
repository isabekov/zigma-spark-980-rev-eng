// rea decompile_all
// name: FUN_000bdc0c
// address: 0xbdc0c
// body: available
// range: 0xbdc0c-0xbddfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bdc0c(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  string *psVar5;
  undefined1 auStack_1a90 [8];
  undefined1 auStack_1a88 [8];
  undefined1 *puStack_1a80;
  int local_1a7c;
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
  undefined1 auStack_19a8 [6532];
  
  FUN_001715bc(auStack_19d8);
  puStack_1a80 = local_1a78;
  local_1a7c = 0;
  local_1a78[0] = 0;
  FUN_0016ebc4(auStack_19a8);
  FUN_0024f8a8(auStack_1a90,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x44f);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_1a90);
  std::operator<<(poVar1,"Relocation::saveToFlash() begin");
  FUN_0024ff84(auStack_1a90);
  FUN_00060c94();
  iVar2 = FUN_00172410();
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xd68);
    *(int *)(param_1 + 0xd68) = iVar2 + 1;
  }
  else {
    FUN_00060c94();
    iVar2 = FUN_001723c0();
  }
  *(int *)(param_1 + 0xd64) = iVar2;
  FUN_000bd7c8(param_1,auStack_19a8);
  FUN_000ad0b4(apuStack_1a68,&DAT_003cfff8);
  FUN_0004c670((string *)apuStack_1a50,apuStack_1a68,iVar2);
  std::__cxx11::string::operator=((string *)&puStack_1a80,(string *)apuStack_1a50);
  if (apuStack_1a50[0] != auStack_1a48) {
    operator_delete(apuStack_1a50[0]);
  }
  if (apuStack_1a68[0] != auStack_1a60) {
    operator_delete(apuStack_1a68[0]);
  }
  apuStack_19f0[0] = auStack_19e8;
  FUN_000ad040((string *)apuStack_19f0,puStack_1a80,puStack_1a80 + local_1a7c);
  iVar3 = FUN_0016ef88(auStack_19a8,(string *)apuStack_19f0,0);
  if (apuStack_19f0[0] != auStack_19e8) {
    operator_delete(apuStack_19f0[0]);
  }
  if (iVar3 != 0) {
    uVar4 = FUN_00060c94();
    FUN_00174934(uVar4,iVar2);
    FUN_000adb8c(param_1);
    FUN_000adadc(param_1);
    iVar2 = FUN_0004be1c();
    if (iVar2 != 0) {
      FUN_0004d808(apuStack_1a38);
      FUN_0004bec4(apuStack_1a20);
      FUN_0002c208(apuStack_1a08,apuStack_1a38,apuStack_1a20);
      psVar5 = (string *)std::__cxx11::string::append((char *)apuStack_1a08);
      std::__cxx11::string::string((string *)apuStack_19f0,psVar5);
      FUN_001906d0((string *)&puStack_1a80,(string *)apuStack_19f0);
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
  }
  FUN_0024f8a8(auStack_1a88,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x475);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_1a88);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::saveToFlash() end,employer=",0x27);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_1a88);
  FUN_0016edd4(auStack_19a8);
  if (puStack_1a80 != local_1a78) {
    operator_delete(puStack_1a80);
  }
  FUN_001715e0(auStack_19d8);
  return;
}

