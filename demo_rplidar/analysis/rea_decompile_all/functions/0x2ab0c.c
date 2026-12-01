// rea decompile_all
// name: FUN_0002ab0c
// address: 0x2ab0c
// body: available
// range: 0x2ab0c-0x2ac9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002ab0c(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  ostream *poVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  uint uVar18;
  undefined1 auStack_28 [12];
  
  if (((*param_1 == param_1[1]) || (param_3 == 0 || param_2 == 0)) ||
     (uVar15 = 0, param_3 < (int)((param_1[1] - *param_1) + 3U >> 2))) {
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x40b);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"origin_to_2bit param error,origin size",0x26);
    poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,",buffer size=",0xd);
    std::ostream::operator<<(poVar4,param_3);
    FUN_0024ff84(auStack_28);
    return 0xffffffff;
  }
  FUN_0004be44();
  iVar9 = *param_1;
  uVar11 = param_1[1] - iVar9;
  if (uVar11 >> 2 == 0) {
    uVar15 = 0;
    uVar13 = 0;
  }
  else {
    pbVar17 = (byte *)(param_2 + -1);
    iVar5 = 1;
    do {
      pbVar14 = (byte *)(iVar9 + iVar5);
      iVar12 = iVar9 + iVar5;
      bVar16 = *(byte *)(iVar12 + 1);
      iVar5 = iVar5 + 4;
      bVar8 = *(byte *)(iVar12 + 2);
      bVar1 = *(byte *)(iVar9 + uVar15 * 4);
      bVar10 = (*pbVar14 < 0x81) << 4;
      if (*pbVar14 == 0x80) {
        bVar10 = 0x30;
      }
      bVar7 = (bVar16 < 0x81) << 2;
      if (bVar16 == 0x80) {
        bVar7 = 0xc;
      }
      bVar16 = bVar8 < 0x81;
      if (bVar8 == 0x80) {
        bVar16 = 3;
      }
      bVar8 = (bVar1 < 0x81) << 6;
      if (bVar1 == 0x80) {
        bVar8 = 0xc0;
      }
      uVar15 = uVar15 + 1;
      pbVar17 = pbVar17 + 1;
      *pbVar17 = bVar10 | bVar7 | bVar16 | bVar8;
      iVar9 = *param_1;
      uVar11 = param_1[1] - iVar9;
    } while (uVar15 < uVar11 >> 2);
    uVar13 = uVar15 * 4;
  }
  if (uVar13 < uVar11) {
    uVar3 = 0;
    if (uVar11 != uVar13) {
      uVar18 = 6;
      uVar6 = 0;
      pbVar17 = (byte *)(uVar13 + iVar9);
      do {
        pbVar14 = pbVar17 + 1;
        uVar13 = (uint)(*pbVar17 < 0x81);
        if (*pbVar17 == 0x80) {
          uVar13 = 3;
        }
        uVar2 = uVar18 & 0xff;
        uVar18 = uVar18 - 2;
        uVar6 = uVar6 | uVar13 << uVar2 & 0xff;
        uVar3 = (undefined1)uVar6;
        pbVar17 = pbVar14;
      } while (pbVar14 != (byte *)(uVar11 + iVar9));
    }
    *(undefined1 *)(param_2 + uVar15) = uVar3;
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x425)
  ;
  poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"origin_to_2bit,ts=",0x12);
  FUN_0004be44();
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  FUN_0024ff84(auStack_28);
  return 0;
}

