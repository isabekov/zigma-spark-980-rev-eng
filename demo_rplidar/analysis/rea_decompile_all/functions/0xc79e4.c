// rea decompile_all
// name: FUN_000c79e4
// address: 0xc79e4
// body: available
// range: 0xc79e4-0xc7be5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000c79e4(void *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  ostream *poVar3;
  string *psVar4;
  undefined4 uVar5;
  undefined1 auStack_1ae8 [8];
  undefined1 *apuStack_1ae0 [2];
  undefined1 auStack_1ad8 [16];
  undefined1 *apuStack_1ac8 [2];
  undefined1 auStack_1ac0 [16];
  undefined1 *apuStack_1ab0 [2];
  undefined1 auStack_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *apuStack_1a80 [2];
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined4 *local_1a50;
  undefined4 uStack_1a4c;
  undefined4 uStack_1a48;
  undefined4 uStack_1a44;
  undefined1 auStack_1a38 [120];
  undefined1 auStack_19c0 [12];
  undefined1 auStack_19b4 [12];
  undefined4 local_19a8;
  undefined4 uStack_19a4;
  undefined4 uStack_19a0;
  undefined4 uStack_199c;
  
  FUN_00205d08(auStack_1a38);
  iVar2 = FUN_000ade04(param_1);
  if ((iVar2 == 0) || (iVar2 = FUN_000aded0(param_1), iVar2 != 0)) {
    uVar5 = 0;
  }
  else {
    FUN_0024f8a8(auStack_1ae8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xaa);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_1ae8);
    std::operator<<(poVar3,"match current gridmap\n");
    FUN_0024ff84(auStack_1ae8);
    iVar2 = FUN_0004be1c();
    if (iVar2 != 0) {
      FUN_0016ebc4(&local_19a8);
      FUN_000bd7c8(param_1,&local_19a8);
      FUN_0004d808(apuStack_1ae0);
      FUN_0004bec4(apuStack_1ac8);
      FUN_0002c208(apuStack_1ab0,apuStack_1ae0,apuStack_1ac8);
      psVar4 = (string *)std::__cxx11::string::append((char *)apuStack_1ab0);
      std::__cxx11::string::string((string *)&local_1a50,psVar4);
      FUN_0016ef88(&local_19a8,(string *)&local_1a50,1);
      if (local_1a50 != &uStack_1a48) {
        operator_delete(local_1a50);
      }
      if (apuStack_1ab0[0] != auStack_1aa8) {
        operator_delete(apuStack_1ab0[0]);
      }
      if (apuStack_1ac8[0] != auStack_1ac0) {
        operator_delete(apuStack_1ac8[0]);
      }
      if (apuStack_1ae0[0] != auStack_1ad8) {
        operator_delete(apuStack_1ae0[0]);
      }
      FUN_0004d808(apuStack_1a98);
      FUN_0004bec4(apuStack_1a80);
      FUN_0002c208(apuStack_1a68,apuStack_1a98,apuStack_1a80);
      psVar4 = (string *)std::__cxx11::string::append((char *)apuStack_1a68);
      std::__cxx11::string::string((string *)&local_1a50,psVar4);
      FUN_000ae654(param_1,(string *)&local_1a50,param_2);
      if (local_1a50 != &uStack_1a48) {
        operator_delete(local_1a50);
      }
      if (apuStack_1a68[0] != auStack_1a60) {
        operator_delete(apuStack_1a68[0]);
      }
      if (apuStack_1a80[0] != auStack_1a78) {
        operator_delete(apuStack_1a80[0]);
      }
      if (apuStack_1a98[0] != auStack_1a90) {
        operator_delete(apuStack_1a98[0]);
      }
      FUN_0016edd4(&local_19a8);
    }
    uVar1 = *(undefined1 *)((int)param_1 + 0x56d);
    FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd34));
    memcpy(auStack_1a38,param_1,0x78);
    FUN_0002dc6c(auStack_19c0,(int)param_1 + 0x78);
    FUN_0002dc6c(auStack_19b4,(int)param_1 + 0x84);
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
    local_1a50 = *(undefined4 **)((int)param_1 + 0xc30);
    uStack_1a4c = *(undefined4 *)((int)param_1 + 0xc34);
    uStack_1a48 = *(undefined4 *)((int)param_1 + 0xc38);
    uStack_1a44 = *(undefined4 *)((int)param_1 + 0xc3c);
    local_19a8 = *(undefined4 *)((int)param_1 + 0xe08);
    uStack_19a4 = *(undefined4 *)((int)param_1 + 0xe0c);
    uStack_19a0 = *(undefined4 *)((int)param_1 + 0xe10);
    uStack_199c = *(undefined4 *)((int)param_1 + 0xe14);
    uVar5 = FUN_000c758c(param_1,param_2,0,uVar1,auStack_1a38,&local_1a50,&local_19a8,
                         *(undefined4 *)((int)param_1 + 0xd64));
  }
  FUN_0002a948(auStack_1a38);
  return uVar5;
}

