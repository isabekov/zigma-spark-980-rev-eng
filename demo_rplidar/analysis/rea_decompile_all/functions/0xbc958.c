// rea decompile_all
// name: FUN_000bc958
// address: 0xbc958
// body: available
// range: 0xbc958-0xbcad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bc958(int param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined1 *apuStack_19d0 [2];
  undefined1 auStack_19c8 [16];
  undefined1 *apuStack_19b8 [2];
  undefined1 auStack_19b0 [16];
  undefined1 auStack_19a0 [12];
  undefined4 local_1994;
  
  fVar4 = (float)param_2[4];
  fVar3 = (float)param_2[2];
  *(float *)(param_1 + 0x570) = (float)param_2[3];
  *(float *)(param_1 + 0x574) = -fVar3;
  *(float *)(param_1 + 0x578) = fVar4 - 1.5707964;
  *(undefined1 *)(param_1 + 0x56e) = 1;
  FUN_0024f8a8(auStack_19a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1fc0);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_19a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  pose=(",8);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x570));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x574));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x578));
  std::operator<<(poVar1,")");
  FUN_0024ff84(auStack_19a0);
  FUN_0024f8a8(auStack_19a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1fc1);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_19a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  map ",6);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"->",2);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_19a0);
  if (*(int *)(param_1 + 0xd64) != *param_2) {
    FUN_0016fc30(auStack_19a0);
    FUN_000ad0b4(apuStack_19d0,&DAT_003cfff8);
    FUN_0004c670(apuStack_19b8,apuStack_19d0,*param_2);
    FUN_0016fff4(auStack_19a0,apuStack_19b8);
    if (apuStack_19b8[0] != auStack_19b0) {
      operator_delete(apuStack_19b8[0]);
    }
    if (apuStack_19d0[0] != auStack_19c8) {
      operator_delete(apuStack_19d0[0]);
    }
    FUN_000bb7fc(param_1,auStack_19a0);
    uVar2 = FUN_00060c94();
    FUN_00174934(uVar2,local_1994);
    FUN_000adb8c(param_1);
    *(undefined1 *)(param_1 + 0x47a1) = 1;
    FUN_0016fe3c(auStack_19a0);
  }
  return;
}

