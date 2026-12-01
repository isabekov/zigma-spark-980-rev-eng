// rea decompile_all
// name: FUN_000c7614
// address: 0xc7614
// body: available
// range: 0xc7614-0xc7823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000c7614(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  ostream *poVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined1 auStack_1a88 [8];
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
  undefined1 auStack_19d8 [48];
  undefined1 auStack_19a8 [12];
  undefined4 local_199c;
  undefined1 auStack_1998 [144];
  undefined1 auStack_1908 [116];
  undefined1 auStack_1894 [76];
  undefined1 local_1848;
  
  FUN_001715bc(auStack_19d8);
  FUN_0016fc30(auStack_19a8);
  iVar1 = FUN_000ade04(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_000aded0(param_1), iVar1 == 0)) {
    FUN_0024f8a8(auStack_1a88,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x81);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_1a88);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"match local gridmap(",0x14);
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_3,param_3[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
    std::operator<<(poVar2,"\n");
    FUN_0024ff84(auStack_1a88);
    apuStack_19f0[0] = auStack_19e8;
    FUN_000ad040((string *)apuStack_19f0,*param_3,param_3[1] + *param_3);
    iVar1 = FUN_0016fff4(auStack_19a8,(string *)apuStack_19f0);
    if (apuStack_19f0[0] != auStack_19e8) {
      operator_delete(apuStack_19f0[0]);
    }
    if (iVar1 != 0) {
      iVar1 = FUN_0004be1c();
      if (iVar1 != 0) {
        FUN_0004d808(apuStack_1a80);
        FUN_0004bec4(apuStack_1a68);
        FUN_0002c208(apuStack_1a50,apuStack_1a80,apuStack_1a68);
        psVar3 = (string *)std::__cxx11::string::append((char *)apuStack_1a50);
        std::__cxx11::string::string((string *)apuStack_19f0,psVar3);
        FUN_001906d0(param_3,(string *)apuStack_19f0);
        if (apuStack_19f0[0] != auStack_19e8) {
          operator_delete(apuStack_19f0[0]);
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
        FUN_0004d808(apuStack_1a38);
        FUN_0004bec4(apuStack_1a20);
        FUN_0002c208(apuStack_1a08,apuStack_1a38,apuStack_1a20);
        psVar3 = (string *)std::__cxx11::string::append((char *)apuStack_1a08);
        std::__cxx11::string::string((string *)apuStack_19f0,psVar3);
        FUN_000ae654(param_1,(string *)apuStack_19f0,param_2);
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
      iVar1 = FUN_000c758c(param_1,param_2,0,local_1848,auStack_1998,auStack_1908,auStack_1894,
                           local_199c);
      if (iVar1 != 0) {
        FUN_000bb7fc(param_1,auStack_19a8);
        uVar4 = FUN_00060c94();
        FUN_00174934(uVar4,local_199c);
        FUN_000adb8c(param_1);
        goto LAB_000c7646;
      }
    }
  }
  iVar1 = 0;
LAB_000c7646:
  FUN_0016fe3c(auStack_19a8);
  FUN_001715e0(auStack_19d8);
  return iVar1;
}

