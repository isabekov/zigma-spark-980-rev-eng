// rea decompile_all
// name: FUN_00142b90
// address: 0x142b90
// body: available
// range: 0x142b90-0x142f89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00142b90(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  ostream *poVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  undefined1 auStack_30 [12];
  
  FUN_0002dc6c(param_2,param_1);
  FUN_0002dc6c(param_2 + 3,param_1 + 0xc);
  FUN_0002dc6c(param_2 + 6,param_1 + 0x18);
  iVar19 = *(int *)(param_1 + 0x34);
  pbVar6 = (byte *)param_2[1];
  param_2[9] = *(int *)(param_1 + 0x24);
  pbVar8 = (byte *)*param_2;
  param_2[10] = *(int *)(param_1 + 0x28);
  param_2[0xb] = *(int *)(param_1 + 0x2c);
  iVar10 = *(int *)(param_1 + 0x30);
  param_2[0xd] = iVar19;
  iVar7 = *(int *)(param_1 + 0x38);
  param_2[0xc] = iVar10;
  iVar11 = *(int *)(param_1 + 0x40);
  iVar10 = *(int *)(param_1 + 0x3c);
  param_2[0xe] = iVar7;
  param_2[0x10] = iVar11;
  param_2[0xf] = iVar10;
  if (pbVar8 == pbVar6) {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/MapSimilarity.cpp"
                 ,0x1a);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"MapSimilarity: map data empty",0x1d);
    FUN_0024ff84(auStack_30);
    return 0;
  }
  pbVar12 = pbVar8 + 1;
  if ((byte *)0x1e < pbVar6 && pbVar8 + 1 < pbVar6 + -0x1f) {
    do {
      pbVar12 = pbVar8;
      if (*pbVar12 < 0x80) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xfa;
      }
      if (pbVar12[1] < 0x80) {
        bVar18 = 0;
      }
      else {
        bVar18 = 0xfa;
      }
      if (pbVar12[2] < 0x80) {
        bVar5 = 0;
      }
      else {
        bVar5 = 0xfa;
      }
      if (pbVar12[3] < 0x80) {
        bVar20 = 0;
      }
      else {
        bVar20 = 0xfa;
      }
      if (pbVar12[4] < 0x80) {
        bVar17 = 0;
      }
      else {
        bVar17 = 0xfa;
      }
      if (pbVar12[5] < 0x80) {
        bVar14 = 0;
      }
      else {
        bVar14 = 0xfa;
      }
      if (pbVar12[6] < 0x80) {
        bVar16 = 0;
      }
      else {
        bVar16 = 0xfa;
      }
      if (pbVar12[7] < 0x80) {
        bVar15 = 0;
      }
      else {
        bVar15 = 0xfa;
      }
      if (pbVar12[8] < 0x80) {
        bVar1 = 0;
      }
      else {
        bVar1 = 0xfa;
      }
      *pbVar12 = bVar4;
      if (pbVar12[9] < 0x80) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xfa;
      }
      pbVar12[2] = bVar5;
      if (pbVar12[10] < 0x80) {
        bVar5 = 0;
      }
      else {
        bVar5 = 0xfa;
      }
      pbVar12[4] = bVar17;
      pbVar12[3] = bVar20;
      if (pbVar12[0xb] < 0x80) {
        bVar20 = 0;
      }
      else {
        bVar20 = 0xfa;
      }
      pbVar12[5] = bVar14;
      if (pbVar12[0xc] < 0x80) {
        bVar17 = 0;
      }
      else {
        bVar17 = 0xfa;
      }
      pbVar12[6] = bVar16;
      pbVar12[7] = bVar15;
      if (pbVar12[0xd] < 0x80) {
        bVar14 = 0;
      }
      else {
        bVar14 = 0xfa;
      }
      pbVar12[8] = bVar1;
      if (pbVar12[0xe] < 0x80) {
        bVar16 = 0;
      }
      else {
        bVar16 = 0xfa;
      }
      pbVar12[9] = bVar4;
      pbVar12[10] = bVar5;
      pbVar12[1] = bVar18;
      if (pbVar12[0xf] < 0x80) {
        bVar4 = 0;
      }
      pbVar12[0xb] = bVar20;
      if (0x7f < pbVar12[0xf]) {
        bVar4 = 0xfa;
      }
      pbVar12[0xc] = bVar17;
      pbVar12[0xd] = bVar14;
      HintPreloadData(pbVar12 + 0x22);
      pbVar12[0xe] = bVar16;
      bVar18 = pbVar12[0x10];
      pbVar12[0xf] = bVar4;
      bVar4 = bVar18;
      if (bVar18 < 0x80) {
        bVar4 = 0;
      }
      if (0x7f < bVar18) {
        bVar4 = 0xfa;
      }
      if (pbVar12[0x11] < 0x80) {
        bVar18 = 0;
      }
      else {
        bVar18 = 0xfa;
      }
      if (pbVar12[0x12] < 0x80) {
        bVar5 = 0;
      }
      else {
        bVar5 = 0xfa;
      }
      if (pbVar12[0x13] < 0x80) {
        bVar20 = 0;
      }
      else {
        bVar20 = 0xfa;
      }
      if (pbVar12[0x14] < 0x80) {
        bVar17 = 0;
      }
      else {
        bVar17 = 0xfa;
      }
      if (pbVar12[0x15] < 0x80) {
        bVar14 = 0;
      }
      else {
        bVar14 = 0xfa;
      }
      if (pbVar12[0x16] < 0x80) {
        bVar16 = 0;
      }
      else {
        bVar16 = 0xfa;
      }
      pbVar12[0x10] = bVar4;
      if (pbVar12[0x17] < 0x80) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xfa;
      }
      if (pbVar12[0x18] < 0x80) {
        bVar15 = 0;
      }
      else {
        bVar15 = 0xfa;
      }
      pbVar12[0x11] = bVar18;
      if (pbVar12[0x19] < 0x80) {
        bVar18 = 0;
      }
      else {
        bVar18 = 0xfa;
      }
      pbVar12[0x12] = bVar5;
      if (pbVar12[0x1a] < 0x80) {
        bVar5 = 0;
      }
      else {
        bVar5 = 0xfa;
      }
      pbVar12[0x14] = bVar17;
      if (pbVar12[0x1b] < 0x80) {
        bVar17 = 0;
      }
      else {
        bVar17 = 0xfa;
      }
      pbVar12[0x16] = bVar16;
      pbVar12[0x15] = bVar14;
      if (pbVar12[0x1c] < 0x80) {
        bVar14 = 0;
      }
      else {
        bVar14 = 0xfa;
      }
      pbVar12[0x17] = bVar4;
      if (pbVar12[0x1d] < 0x80) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xfa;
      }
      pbVar12[0x19] = bVar18;
      if (pbVar12[0x1e] < 0x80) {
        bVar18 = 0;
      }
      else {
        bVar18 = 0xfa;
      }
      pbVar12[0x1a] = bVar5;
      if (pbVar12[0x1f] < 0x80) {
        bVar5 = 0;
      }
      else {
        bVar5 = 0xfa;
      }
      pbVar12[0x13] = bVar20;
      pbVar12[0x18] = bVar15;
      pbVar12[0x1b] = bVar17;
      pbVar12[0x1c] = bVar14;
      pbVar12[0x1d] = bVar4;
      pbVar12[0x1e] = bVar18;
      pbVar12[0x1f] = bVar5;
      pbVar8 = pbVar12 + 0x20;
    } while (pbVar12 + 0x21 < pbVar6 + -0x1f);
    pbVar12 = pbVar12 + 0x21;
  }
  while( true ) {
    if (*pbVar8 < 0x80) {
      bVar4 = 0;
    }
    else {
      bVar4 = 0xfa;
    }
    *pbVar8 = bVar4;
    if (pbVar6 == pbVar12) break;
    pbVar8 = pbVar12;
    pbVar12 = pbVar12 + 1;
  }
  if ((1 < iVar7) && (1 < iVar19)) {
    iVar11 = 1;
    iVar10 = iVar19;
    do {
      iVar13 = iVar10 + 1;
      iVar10 = iVar10 + iVar19;
      do {
        iVar2 = *param_2;
        uVar21 = *(byte *)(iVar2 + (iVar13 - iVar19)) + 1;
        uVar9 = *(byte *)(iVar2 + iVar13 + -1) + 1;
        if (uVar21 <= uVar9) {
          uVar9 = uVar21;
        }
        bVar4 = *(byte *)(iVar2 + iVar13);
        if ((uVar9 & 0xff) <= (uint)*(byte *)(iVar2 + iVar13)) {
          bVar4 = (byte)uVar9;
        }
        *(byte *)(iVar2 + iVar13) = bVar4;
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar10);
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar7);
  }
  iVar7 = iVar7 + -2;
  if ((-1 < iVar7) && (1 < iVar19)) {
    iVar10 = iVar19 * iVar7;
    do {
      iVar11 = iVar19 + -2 + iVar10;
      do {
        iVar13 = *param_2;
        uVar21 = *(byte *)(iVar13 + iVar19 + iVar11) + 1;
        uVar9 = *(byte *)(iVar13 + iVar11 + 1) + 1;
        if (uVar21 <= uVar9) {
          uVar9 = uVar21;
        }
        bVar4 = *(byte *)(iVar13 + iVar11);
        if ((uVar9 & 0xff) <= (uint)*(byte *)(iVar13 + iVar11)) {
          bVar4 = (byte)uVar9;
        }
        *(byte *)(iVar13 + iVar11) = bVar4;
        iVar11 = iVar11 + -1;
      } while (iVar10 + -1 != iVar11);
      iVar7 = iVar7 + -1;
      iVar10 = iVar10 - iVar19;
    } while (iVar7 != -1);
  }
  return 1;
}

