// rea decompile_all
// name: FUN_000698d0
// address: 0x698d0
// body: available
// range: 0x698d0-0x69a55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000698d0(int param_1,float *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  uint uVar16;
  undefined1 auStack_30 [12];
  
  iVar3 = *(int *)(param_1 + 0x27bc);
  if ((iVar3 != 0) && (iVar9 = *(int *)(param_1 + 0x27c0), iVar9 != 0)) {
    fVar12 = *(float *)(param_1 + 0x27c4);
    if (fVar12 != 0.0) {
      fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x27b4),
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x27b8),
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      uVar14 = (uint)(*param_2 / fVar12 + fVar13);
      uVar16 = (uint)(-param_2[1] / fVar12 + fVar15);
      uVar4 = uVar14 >> 0x1f;
      if (iVar3 <= (int)uVar14) {
        uVar4 = 1;
      }
      uVar4 = uVar4 | uVar16 >> 0x1f;
      if (iVar9 <= (int)uVar16) {
        uVar4 = 1;
      }
      if (uVar4 != 0) {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x4094);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"valid ecp, out ofnew map",0x18);
        FUN_0024ff84(auStack_30);
        return uVar4;
      }
      iVar8 = uVar16 - 2;
      uVar16 = uVar16 + 2;
      if (iVar8 <= (int)uVar16) {
        iVar6 = iVar3 * iVar8;
        iVar7 = uVar14 - 2;
        uVar4 = uVar16;
        do {
          if (iVar7 <= (int)(uVar14 + 2)) {
            iVar2 = iVar7;
            if (iVar8 < 0 || iVar9 < iVar8) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            do {
              bVar10 = -1 < iVar2;
              bVar11 = iVar2 == 0;
              if (bVar10) {
                bVar11 = iVar3 == iVar2;
              }
              if (!bVar11 && (bVar10 && iVar2 <= iVar3)) {
                uVar4 = 1;
              }
              if (bVar11 || (!bVar10 || iVar3 < iVar2)) {
                uVar4 = 0;
              }
              if (((uVar5 & uVar4) != 0) &&
                 (uVar4 = 1 << (iVar2 + iVar6 & 0x1fU),
                 (uVar4 & *(uint *)(*(int *)(param_1 + 0x27a0) + ((uint)(iVar2 + iVar6) >> 5) * 4))
                 != 0)) {
                return 0;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 <= (int)(uVar14 + 2));
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + iVar3;
        } while (iVar8 <= (int)uVar16);
      }
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x40a1
                  );
      poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
      std::operator<<(poVar1,"valid ecp, no ec");
      FUN_0024ff84(auStack_30);
      return 1;
    }
  }
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x408e);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"valid ecp, new map",0x12);
  FUN_0024ff84(auStack_30);
  return 1;
}

