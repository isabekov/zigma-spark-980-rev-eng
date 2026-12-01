// rea decompile_all
// name: FUN_000df0bc
// address: 0xdf0bc
// body: available
// range: 0xdf0bc-0xdf2f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000df0bc(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  ostream *poVar2;
  uint uVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  void *local_54;
  int *local_50;
  int *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  float *local_3c;
  int local_38;
  undefined4 local_34;
  
  if ((uint)(param_4[1] - *param_4) >> 5 == 0) {
    return -1;
  }
  local_54 = (void *)0x0;
  local_50 = (int *)0x0;
  local_4c = (int *)0x0;
  local_48 = (void *)0x0;
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  FUN_000a2ae0();
  piVar8 = (int *)*param_4;
  piVar1 = (int *)param_4[1];
  if (piVar8 == piVar1) {
    iVar11 = -1;
  }
  else {
    iVar11 = -1;
    piVar5 = piVar8;
    do {
      piVar6 = piVar5 + 8;
      if (iVar11 < *piVar5) {
        iVar11 = *piVar5;
      }
      piVar5 = piVar6;
    } while (piVar1 != piVar6);
  }
  if (param_2 != iVar11) {
    FUN_0024f8a8(auStack_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp"
                 ,0xd3);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_6c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"current node make no edge, use last to search small region ",0x3b);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"->",2);
    std::ostream::operator<<(poVar2,iVar11);
    FUN_0024ff84(auStack_6c);
    piVar1 = (int *)param_4[1];
    piVar8 = (int *)*param_4;
  }
  uVar3 = (int)piVar1 - (int)piVar8;
  if (uVar3 >> 5 != 0) {
    pfVar10 = (float *)0x0;
    do {
      while (piVar1 = piVar8 + (int)pfVar10 * 8, piVar8[(int)pfVar10 * 8] != iVar11) {
        pfVar10 = (float *)((int)pfVar10 + 1);
        if ((float *)((int)uVar3 >> 5) <= pfVar10) goto LAB_000df1c4;
      }
      if (local_50 == local_4c) {
        FUN_000de02c(&local_54);
      }
      else {
        if (local_50 != (int *)0x0) {
          iVar4 = piVar1[1];
          iVar7 = piVar1[2];
          iVar9 = piVar1[3];
          *local_50 = *piVar1;
          local_50[1] = iVar4;
          local_50[2] = iVar7;
          local_50[3] = iVar9;
          iVar4 = piVar1[5];
          iVar7 = piVar1[6];
          iVar9 = piVar1[7];
          local_50[4] = piVar1[4];
          local_50[5] = iVar4;
          local_50[6] = iVar7;
          local_50[7] = iVar9;
        }
        local_50 = local_50 + 8;
      }
      local_3c = pfVar10;
      if (local_44 == local_40) {
        FUN_00033a18(&local_48,&local_3c);
      }
      else {
        if (local_44 != (uint *)0x0) {
          *local_44 = (uint)pfVar10;
        }
        local_44 = local_44 + 1;
      }
      pfVar10 = (float *)((int)pfVar10 + 1);
      piVar8 = (int *)*param_4;
      uVar3 = param_4[1] - (int)piVar8;
    } while (pfVar10 < (float *)((int)uVar3 >> 5));
  }
LAB_000df1c4:
  local_3c = (float *)0x0;
  local_38 = 0;
  local_34 = 0;
  if ((((uint)((int)local_50 - (int)local_54) >> 5 != 0) &&
      (iVar11 = FUN_00089010(&local_54,&local_3c), iVar11 != 0)) &&
     (iVar11 = local_38 - (int)local_3c >> 2, iVar11 != 0)) {
    iVar4 = -1;
    fVar13 = 3.4028235e+38;
    iVar9 = -1;
    iVar7 = 0;
    pfVar10 = local_3c;
    do {
      fVar12 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      if (((0.12 < fVar12) && (fVar12 < 4.0)) && (fVar12 < fVar13)) {
        iVar9 = *(int *)((int)local_48 + iVar7 * 4);
        fVar13 = fVar12;
      }
      if (fVar12 == 0.0) {
        iVar4 = *(int *)((int)local_48 + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar11);
    if (iVar9 != -1) {
      FUN_0024f8a8(auStack_64,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp"
                   ,0xee);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_64);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"goto small region, area=",0x18);
      std::ostream::_M_insert<double>((double)fVar13);
      FUN_0024ff84(auStack_64);
      iVar4 = iVar9;
      goto LAB_000df1e4;
    }
    if (iVar4 != -1) {
      FUN_0024f8a8(auStack_5c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp"
                   ,0xf2);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_5c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"goto zero(thin)",0xf);
      FUN_0024ff84(auStack_5c);
      goto LAB_000df1e4;
    }
  }
  iVar4 = FUN_000deea0(param_1,param_2,param_3,param_4);
LAB_000df1e4:
  if (local_3c != (float *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  return iVar4;
}

