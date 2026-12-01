// rea decompile_all
// name: FUN_000b07d8
// address: 0xb07d8
// body: available
// range: 0xb07d8-0xb08e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000b07d8(int param_1)

{
  bool bVar1;
  ostream *poVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_20 [8];
  
  if (((*(char *)(param_1 + 0x56d) == '\0') ||
      (pcVar3 = *(char **)(param_1 + 0xe64), *(char **)(param_1 + 0xe68) == pcVar3)) ||
     (*pcVar3 == '\0')) {
    return false;
  }
  fVar6 = *(float *)(*(int *)(pcVar3 + 0x14) + 4);
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1f79);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Relocation::check_near_kidnap_place score:",0x2a);
  poVar2 = std::ostream::_M_insert<double>((double)fVar6);
  std::endl<char,std::char_traits<char>>(poVar2);
  FUN_0024ff84(auStack_20);
  if (fVar6 < 0.55) {
    bVar1 = false;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xe64) + 0x14);
    fVar6 = hypotf(-*(float *)(param_1 + 0x120) - *(float *)(iVar4 + 8),
                   *(float *)(param_1 + 0x11c) - *(float *)(iVar4 + 0xc));
    fVar5 = hypotf((float)*(undefined8 *)(param_1 + 0x4748),
                   (float)((ulonglong)*(undefined8 *)(param_1 + 0x4748) >> 0x20));
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1f8c);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Relocation::check_near_kidnap_place dis:",0x28);
    poVar2 = std::ostream::_M_insert<double>((double)ABS(fVar5 - fVar6));
    std::endl<char,std::char_traits<char>>(poVar2);
    FUN_0024ff84(auStack_20);
    bVar1 = (double)ABS(fVar5 - fVar6) < 0.3;
  }
  return bVar1;
}

