// rea decompile_all
// name: FUN_000b054c
// address: 0xb054c
// body: available
// range: 0xb054c-0xb06e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000b054c(int param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 unaff_r6;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined1 auStack_30 [8];
  
  if (*(char *)(param_1 + 0x4790) == '\0') {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1f59);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
    std::operator<<(poVar1,"invalid safe gridmap");
    FUN_0024ff84(auStack_30);
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x4788);
  fVar6 = (float)VectorSignedToFloat((int)*(float *)(param_1 + 0x4780),(byte)(in_fpscr >> 0x16) & 3)
  ;
  iVar7 = (int)(fVar6 + (float)in_d0 / (float)*(double *)(*param_2 + 0x10));
  bVar4 = iVar7 < 0;
  bVar5 = iVar7 == 0;
  if (!bVar4) {
    bVar5 = iVar2 == iVar7;
  }
  if (!bVar5 && (!bVar4 && iVar7 <= iVar2)) {
    unaff_r6 = 1;
  }
  if (bVar5 || (bVar4 || iVar2 < iVar7)) {
    unaff_r6 = 0;
  }
  if (!bVar5 && (!bVar4 && iVar7 <= iVar2)) {
    iVar3 = *(int *)(param_1 + 0x478c);
    fVar6 = (float)((ulonglong)in_d0 >> 0x20);
    fVar8 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat((int)(fVar8 - *(float *)(param_1 + 0x4784)),
                                       (byte)(in_fpscr >> 0x16) & 3);
    iVar9 = (int)(fVar8 + -fVar6 / (float)*(double *)(*param_2 + 0x10));
    bVar4 = iVar9 < 0;
    bVar5 = iVar9 == 0;
    if (!bVar4) {
      bVar5 = iVar3 == iVar9;
    }
    if (!bVar5 && (!bVar4 && iVar9 <= iVar3)) {
      unaff_r6 = 1;
    }
    if (bVar5 || (bVar4 || iVar3 < iVar9)) {
      unaff_r6 = 0;
    }
    if (!bVar5 && (!bVar4 && iVar9 <= iVar3)) {
      if (*(char *)(iVar9 * iVar2 + *(int *)(param_1 + 0x4774) + iVar7) != '\0') {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x1f66);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"is_safe(",8);
        poVar1 = std::ostream::_M_insert<double>((double)(float)in_d0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = std::ostream::_M_insert<double>((double)fVar6);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,")->(",4);
        poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar7);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar9);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
        poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
        poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar3);
        std::operator<<(poVar1,")");
        FUN_0024ff84(auStack_30);
        return unaff_r6;
      }
      unaff_r6 = 0;
    }
  }
  return unaff_r6;
}

