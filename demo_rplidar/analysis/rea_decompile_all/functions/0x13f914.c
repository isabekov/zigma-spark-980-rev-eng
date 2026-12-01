// rea decompile_all
// name: FUN_0013f914
// address: 0x13f914
// body: available
// range: 0x13f914-0x13fbf5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013f914(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  void *__dest;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void **ppvVar9;
  int iVar10;
  int iVar11;
  size_t __n;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  char *local_c4;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined1 auStack_ac [20];
  undefined4 local_98;
  int local_94;
  void *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  void *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  void **local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  char *local_50;
  int *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  FUN_0024f8a8(&local_60,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x143);
  poVar2 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hough_match: MapId ",0x13);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", Clip",6);
  FUN_0024ff84(&local_60);
  local_58 = param_2[0xe];
  local_54 = param_2[0xd];
  iVar7 = local_54;
  iVar13 = local_58;
  if (local_58 < 1) {
    iVar11 = 0;
    iVar12 = 0;
    local_c4 = (char *)*param_2;
  }
  else {
    iVar6 = 0;
    iVar11 = 0;
    iVar12 = 0;
    local_c4 = (char *)*param_2;
    pcVar15 = local_c4;
    do {
      if (0 < local_54) {
        iVar10 = 0;
        pcVar5 = pcVar15;
        do {
          iVar17 = iVar6;
          if (iVar6 < iVar11) {
            iVar17 = iVar11;
          }
          iVar3 = iVar6;
          if (iVar13 <= iVar6) {
            iVar3 = iVar13;
          }
          iVar14 = iVar10;
          if (iVar10 < iVar12) {
            iVar14 = iVar12;
          }
          iVar16 = iVar10;
          if (iVar7 <= iVar10) {
            iVar16 = iVar7;
          }
          iVar10 = iVar10 + 1;
          if (*pcVar5 != '\0') {
            iVar13 = iVar3;
            iVar11 = iVar17;
            iVar7 = iVar16;
            iVar12 = iVar14;
          }
          pcVar5 = pcVar5 + 1;
        } while (local_54 != iVar10);
      }
      iVar6 = iVar6 + 1;
      pcVar15 = pcVar15 + local_54;
    } while (local_58 != iVar6);
  }
  fVar18 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = local_c4 + local_54 * local_58;
  local_50 = local_c4;
  local_48 = local_c4;
  local_70 = &local_90;
  local_98 = 0x42ff0000;
  *param_3 = *param_3 - fVar18;
  param_3[1] = param_3[1] - fVar19;
  local_60 = 0x42ff4000;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = (void *)0x0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)0x0;
  local_88 = 0;
  local_84 = (int *)0x0;
  local_74 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_5c = 2;
  local_30[1] = 1;
  local_6c = &local_68;
  local_40 = local_44;
  local_34 = local_30;
  local_30[0] = local_54;
  FUN_002829f4(auStack_ac,&local_98);
  FUN_0029c588(&local_60,auStack_ac);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar6 = 0;
  local_40 = (char *)0x0;
  local_44 = (char *)0x0;
  local_48 = (char *)0x0;
  local_50 = (char *)0x0;
  if (0 < local_5c) {
    piVar8 = local_38 + -1;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  local_b0 = iVar11 - iVar13;
  local_b4 = iVar12 - iVar7;
  local_bc = iVar7;
  local_b8 = iVar13;
  FUN_002846dc(&local_60,&local_98,&local_bc);
  FUN_002829f4(auStack_ac,&local_98);
  FUN_0029c588(&local_60,auStack_ac);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar7 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar7 = 0;
  local_40 = (char *)0x0;
  local_44 = (char *)0x0;
  local_48 = (char *)0x0;
  local_50 = (char *)0x0;
  if (0 < local_5c) {
    piVar8 = local_38 + -1;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  pvVar4 = local_80;
  __n = local_7c - (int)local_80;
  param_2[0xe] = local_90;
  __dest = local_90;
  if (__n == 0) {
    __dest = (void *)0x0;
  }
  param_2[0xd] = local_8c;
  if (__n != 0) {
    __dest = operator_new(__n);
  }
  iVar7 = (int)__dest + __n;
  if (__n != 0) {
    __dest = memmove(__dest,pvVar4,__n);
  }
  pvVar4 = (void *)*param_2;
  param_2[1] = iVar7;
  param_2[2] = iVar7;
  *param_2 = __dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar7 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_98);
    }
  }
  iVar7 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)0x0;
  local_88 = 0;
  if (0 < local_94) {
    ppvVar9 = local_70 + -1;
    do {
      ppvVar9 = ppvVar9 + 1;
      *ppvVar9 = (void *)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_94);
  }
  local_84 = (int *)0x0;
  if (local_6c != &local_68) {
    FUN_0027f94c();
  }
  return 1;
}

