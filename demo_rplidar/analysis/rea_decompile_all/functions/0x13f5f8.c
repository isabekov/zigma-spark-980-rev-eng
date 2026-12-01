// rea decompile_all
// name: FUN_0013f5f8
// address: 0x13f5f8
// body: available
// range: 0x13f5f8-0x13f8e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0013f672 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0013f5f8(int param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5,
            int *param_6)

{
  bool bVar1;
  ostream *poVar2;
  double *pdVar3;
  void *__dest;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  void **ppvVar7;
  undefined4 *puVar8;
  size_t __n;
  uint in_fpscr;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_114;
  int local_110;
  undefined1 auStack_10c [20];
  undefined1 auStack_f8 [20];
  undefined1 auStack_e4 [20];
  undefined1 auStack_d0 [4];
  int local_cc;
  int local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_a8;
  int *local_a4;
  int aiStack_a0 [2];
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
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  FUN_0024f8a8(&local_60,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x130);
  poVar2 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hough_match: MapId ",0x13);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", Rotate With Angle ",0x14);
  std::ostream::operator<<(poVar2,*param_6);
  FUN_0024ff84(&local_60);
  local_60 = 0;
  local_5c = 0;
  uVar9 = VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
  FUN_00343f68((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,auStack_d0,&local_60);
  fVar11 = *param_4;
  fVar10 = param_4[1];
  fVar12 = *param_5;
  fVar13 = param_5[1];
  pdVar3 = (double *)(*local_a4 + 0x10 + local_c0);
  local_54 = *(int *)(param_1 + 0x4c);
  *(double *)(local_c0 + 0x10) = *(double *)(local_c0 + 0x10) + (double)fVar11;
  local_58 = *(int *)(param_1 + 0x50);
  local_50 = *(int *)(param_1 + 0x18);
  *pdVar3 = *pdVar3 + (double)fVar10;
  local_44 = local_54 * local_58 + local_50;
  *param_5 = fVar12 + fVar11;
  local_98 = 0x42ff0000;
  local_70 = &local_90;
  local_64 = 0;
  param_5[1] = fVar13 + param_4[1];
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
  local_5c = 2;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_60 = 0x42ff4000;
  local_30[1] = 1;
  local_6c = &local_68;
  local_48 = local_50;
  local_40 = local_44;
  local_34 = local_30;
  local_30[0] = local_54;
  FUN_002829f4(auStack_e4,&local_98);
  FUN_0029c588(&local_60,auStack_e4);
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
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar6 = local_38 + -1;
    do {
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  FUN_0028297c(auStack_10c,&local_98);
  FUN_002829f4(auStack_f8,&local_98);
  FUN_0028297c(auStack_e4,auStack_d0);
  local_114 = (int)*param_3;
  local_110 = (int)param_3[1];
  memset(&local_60,0,0x20);
  FUN_0034e128(auStack_10c,auStack_f8,auStack_e4,&local_114);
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
  iVar5 = (int)__dest + __n;
  if (__n != 0) {
    __dest = memmove(__dest,pvVar4,__n);
  }
  pvVar4 = (void *)*param_2;
  param_2[1] = iVar5;
  param_2[2] = iVar5;
  *param_2 = __dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar5 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_98);
    }
  }
  iVar5 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)0x0;
  local_88 = 0;
  if (0 < local_94) {
    ppvVar7 = local_70 + -1;
    do {
      ppvVar7 = ppvVar7 + 1;
      *ppvVar7 = (void *)0x0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_94);
  }
  local_84 = (int *)0x0;
  if (local_6c != &local_68) {
    FUN_0027f94c();
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar5 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(auStack_d0);
    }
  }
  iVar5 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar8 = (undefined4 *)(local_a8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != aiStack_a0) {
    FUN_0027f94c();
  }
  return 1;
}

