// rea decompile_all
// name: FUN_001411f0
// address: 0x1411f0
// body: available
// range: 0x1411f0-0x1413ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001411f0(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  float *pfVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  float *local_48;
  float *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  FUN_0024f8a8(&local_60,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x1b4);
  poVar3 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"hough_match: MapId ",0x13);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,", Argmax Mat Cross Corr",0x17);
  FUN_0024ff84(&local_60);
  local_38 = &local_58;
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = (float *)0x0;
  local_48 = (float *)0x0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_34 = &local_30;
  iVar4 = FUN_00140718(param_2,param_3,&local_60,param_6);
  if (iVar4 != 0) {
    FUN_0024f8a8(auStack_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                 ,0x1b9);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"hough_match: MapId ",0x13);
    poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,", Argmax Mat Cross Corr 2",0x19);
    FUN_0024ff84(auStack_68);
    uVar11 = local_54;
    pfVar6 = local_48;
    if (local_48 != local_44) {
      pfVar2 = local_48 + 1;
      while (pfVar9 = pfVar2, local_44 != pfVar9) {
        in_fpscr = in_fpscr & 0xfffffff;
        pfVar2 = pfVar9 + 1;
        if (*pfVar6 < *pfVar9) {
          pfVar6 = pfVar9;
        }
      }
    }
    iVar5 = (int)pfVar6 - (int)local_48 >> 2;
    __aeabi_idivmod(iVar5,local_54);
    iVar5 = __aeabi_idiv(iVar5,uVar11);
    iVar10 = *(int *)(param_3 + 0x38);
    iVar7 = *(int *)(param_3 + 0x34);
    uVar11 = VectorSignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
    uVar13 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    *param_5 = uVar11;
    param_5[1] = uVar13;
    fVar12 = (float)VectorSignedToFloat((extraout_r1 - iVar7) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat((iVar5 - iVar10) + 1,(byte)(in_fpscr >> 0x16) & 3);
    *param_4 = *param_4 + fVar12;
    param_4[1] = param_4[1] + fVar14;
  }
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = (float *)0x0;
  local_48 = (float *)0x0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar8 = local_38 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  return iVar4;
}

