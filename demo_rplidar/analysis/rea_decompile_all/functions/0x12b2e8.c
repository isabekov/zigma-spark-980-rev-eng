// rea decompile_all
// name: FUN_0012b2e8
// address: 0x12b2e8
// body: available
// range: 0x12b2e8-0x12b6fd inclusive
// range: 0x12b724-0x12b8b1 inclusive
// range: 0x12b8ec-0x12b921 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0012b466 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0012b2e8(uint *param_1,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  double in_d0;
  float fVar15;
  double extraout_d7;
  double dVar16;
  double extraout_d7_00;
  float fVar17;
  float fVar18;
  undefined **local_21c;
  int local_218;
  undefined4 local_214;
  void *local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined1 auStack_204 [20];
  undefined1 auStack_1f0 [4];
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1c8;
  int *local_1c4;
  undefined1 auStack_1b8 [56];
  undefined1 auStack_180 [56];
  undefined *local_148;
  undefined4 local_144;
  undefined ***local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined **local_110;
  int local_10c;
  void **local_108;
  undefined4 local_104;
  undefined4 local_100;
  
  iVar6 = *param_2;
  if (iVar6 < 0) {
    return true;
  }
  iVar8 = param_2[2];
  if (iVar8 < 0) {
    return true;
  }
  iVar10 = iVar6 + iVar8;
  if ((int)param_1[3] < iVar10) {
    return true;
  }
  iVar14 = param_2[1];
  if (iVar14 < 0) {
    return true;
  }
  iVar11 = param_2[3];
  if (iVar11 < 0) {
    return true;
  }
  iVar13 = iVar14 + iVar11;
  if ((int)param_1[2] < iVar13) {
    return true;
  }
  if (*param_3 < 0) {
    return true;
  }
  if (param_3[2] < 0) {
    return true;
  }
  if ((int)param_1[3] < *param_3 + param_3[2]) {
    return true;
  }
  if (param_3[1] < 0) {
    return true;
  }
  if (param_3[3] < 0) {
    return true;
  }
  if ((int)param_1[2] < param_3[1] + param_3[3]) {
    return true;
  }
  if (param_4 == 0) {
    iVar11 = iVar11 + 1;
    iVar8 = 0;
    if (iVar14 < iVar13) {
      pcVar5 = (char *)(param_1[4] + *(int *)param_1[0xb] * iVar14 + iVar6);
      do {
        cVar2 = *pcVar5;
        iVar14 = iVar14 + 1;
        pcVar5 = pcVar5 + *(int *)param_1[0xb];
        if (cVar2 != '\0') {
          iVar8 = iVar8 + 1;
        }
      } while (iVar13 != iVar14);
    }
  }
  else if (param_4 == 1) {
    iVar11 = iVar11 + 1;
    if (iVar14 < iVar13) {
      iVar8 = 0;
      pcVar5 = (char *)(param_1[4] + *(int *)param_1[0xb] * iVar14 + iVar10);
      do {
        cVar2 = *pcVar5;
        iVar14 = iVar14 + 1;
        pcVar5 = pcVar5 + *(int *)param_1[0xb];
        if (cVar2 != '\0') {
          iVar8 = iVar8 + 1;
        }
      } while (iVar13 != iVar14);
    }
    else {
LAB_0012b892:
      iVar8 = 0;
    }
  }
  else if (param_4 == 2) {
    iVar11 = iVar8 + 1;
    if (iVar10 <= iVar6) goto LAB_0012b892;
    iVar8 = 0;
    pcVar5 = (char *)(iVar6 + *(int *)param_1[0xb] * iVar14 + param_1[4]);
    do {
      pcVar7 = pcVar5 + 1;
      if (*pcVar5 != '\0') {
        iVar8 = iVar8 + 1;
      }
      pcVar5 = pcVar7;
    } while (pcVar7 != (char *)(iVar10 + *(int *)param_1[0xb] * iVar14 + param_1[4]));
  }
  else {
    if (param_4 != 3) goto LAB_0012b3c8;
    iVar11 = iVar8 + 1;
    if (iVar10 <= iVar6) goto LAB_0012b892;
    iVar8 = 0;
    pcVar5 = (char *)(iVar6 + *(int *)param_1[0xb] * iVar13 + param_1[4]);
    do {
      pcVar7 = pcVar5 + 1;
      if (*pcVar5 != '\0') {
        iVar8 = iVar8 + 1;
      }
      pcVar5 = pcVar7;
    } while (pcVar7 != (char *)(iVar10 + *(int *)param_1[0xb] * iVar13 + param_1[4]));
  }
  if (iVar8 < iVar11 / 3) {
    return true;
  }
LAB_0012b3c8:
  local_144 = *(undefined4 *)param_1[10];
  local_148 = (undefined *)((undefined4 *)param_1[10])[1];
  FUN_002a365c(&local_110,&local_148,*param_1 & 0xfff);
  FUN_0012ab50(auStack_1f0,&local_110);
  FUN_00069330(&local_110);
  FUN_002846dc(auStack_1b8,auStack_1f0,param_2);
  FUN_002846dc(auStack_180,param_1,param_2);
  FUN_002829f4(&local_110,auStack_1b8);
  FUN_0029c588(auStack_180,&local_110);
  local_21c = (undefined **)0x0;
  local_218 = 0;
  local_214 = 0;
  local_210 = (void *)0x0;
  local_20c = 0;
  local_208 = 0;
  FUN_0028297c(&local_148,auStack_1f0);
  FUN_002829f4(&local_110,auStack_1f0);
  FUN_00305fe0(0,(int)((ulonglong)in_d0 >> 0x20),0,&local_148,&local_110,0);
  FUN_002829f4(auStack_204,auStack_1f0);
  local_144 = 0x8004000c;
  local_138 = 0;
  local_13c = 0;
  local_148 = &DAT_004651c8;
  local_110 = (undefined **)&DAT_004651c8;
  local_104 = 0;
  local_100 = 0;
  local_10c = 0x8003001c;
  local_108 = &local_210;
  local_140 = &local_21c;
  FUN_0035aa14(auStack_204,&local_148,&local_110);
  iVar6 = local_218 - (int)local_21c;
  if ((iVar6 >> 2) * -0x55555555 < 1) {
    fVar18 = 0.0;
  }
  else {
    iVar8 = 0;
    fVar18 = 0.0;
    do {
      local_108 = (void **)((int)local_21c + iVar8);
      local_104 = 0;
      local_100 = 0;
      local_110 = &PTR_DAT_00465190;
      local_10c = 0x8003000c;
      FUN_0035c1c8(&local_110,0);
      iVar8 = iVar8 + 0xc;
      in_d0 = (double)fVar18 + in_d0;
      fVar18 = (float)in_d0;
    } while (iVar8 != iVar6);
  }
  if (0 < local_1e8) {
    iVar6 = 0;
    do {
      if (0 < local_1e4) {
        iVar8 = 0;
        do {
          iVar10 = local_1e0 + iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(iVar10 + *local_1c4 * iVar6) = 0;
        } while (iVar8 < local_1e4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1e8);
  }
  FUN_002846dc(&local_148,auStack_1f0,param_3);
  FUN_0012aa90(auStack_1b8,&local_148);
  FUN_00050150(&local_148);
  FUN_002846dc(&local_110,param_1,param_3);
  FUN_0012aa90(auStack_180,&local_110);
  FUN_00050150(&local_110);
  FUN_002829f4(&local_110,auStack_1b8);
  FUN_0029c588(auStack_180,&local_110);
  local_108 = (void **)local_214;
  local_10c = local_218;
  local_110 = local_21c;
  local_21c = (undefined **)0x0;
  local_218 = 0;
  local_214 = 0;
  FUN_00051af0(&local_110);
  pvVar4 = local_210;
  local_20c = 0;
  local_208 = 0;
  local_210 = (void *)0x0;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  FUN_0028297c(&local_148,auStack_1f0);
  FUN_002829f4(&local_110,auStack_1f0);
  FUN_00305fe0(0,(int)((ulonglong)in_d0 >> 0x20),0,&local_148,&local_110,0);
  FUN_002829f4(auStack_204,auStack_1f0);
  local_110 = (undefined **)&DAT_004651c8;
  local_104 = 0;
  local_148 = &DAT_004651c8;
  local_144 = 0x8004000c;
  local_13c = 0;
  local_138 = 0;
  local_10c = 0x8003001c;
  local_100 = 0;
  local_108 = &local_210;
  local_140 = &local_21c;
  FUN_0035aa14(auStack_204,&local_148,&local_110,0);
  dVar16 = extraout_d7;
  if (local_1e0 != 0) {
    if (local_1ec < 3) {
      local_1e4 = local_1e4 * local_1e8;
    }
    else {
      if (local_1ec < 9) {
        local_1e4 = 1;
        iVar6 = 0;
      }
      else {
        local_1e4 = 1;
        iVar6 = 0;
        iVar8 = local_1c8 + 0x74;
        do {
          iVar6 = iVar6 + 8;
          HintPreloadData(iVar8);
          local_1e4 = *(int *)(iVar8 + -0x58) *
                      *(int *)(iVar8 + -0x5c) *
                      *(int *)(iVar8 + -0x60) *
                      *(int *)(iVar8 + -100) *
                      *(int *)(iVar8 + -0x68) *
                      *(int *)(iVar8 + -0x6c) * *(int *)(iVar8 + -0x70) * *(int *)(iVar8 + -0x74) *
                      local_1e4;
          iVar8 = iVar8 + 0x20;
        } while (iVar6 != (local_1ec - 9U & 0xfffffff8) + 8);
      }
      piVar12 = (int *)(local_1c8 + iVar6 * 4);
      do {
        iVar6 = iVar6 + 1;
        local_1e4 = *piVar12 * local_1e4;
        piVar12 = piVar12 + 1;
      } while (iVar6 < local_1ec);
    }
    if (local_1e4 != 0) {
      if (local_1dc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1dc);
          iVar6 = *local_1dc;
          bVar3 = (bool)hasExclusiveAccess(local_1dc);
        } while (!bVar3);
        *local_1dc = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          FUN_0028289c(auStack_1f0);
          dVar16 = extraout_d7_00;
        }
      }
      iVar6 = 0;
      local_1d0 = 0;
      local_1d4 = 0;
      local_1d8 = 0;
      local_1e0 = 0;
      if (0 < local_1ec) {
        puVar9 = (undefined4 *)(local_1c8 + -4);
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_1ec);
      }
      local_1dc = (int *)0x0;
    }
  }
  iVar6 = local_218 - (int)local_21c;
  if ((iVar6 >> 2) * -0x55555555 < 1) {
    fVar17 = 0.0;
  }
  else {
    iVar8 = 0;
    fVar17 = 0.0;
    do {
      local_108 = (void **)((int)local_21c + iVar8);
      local_110 = &PTR_DAT_00465190;
      local_10c = 0x8003000c;
      local_104 = 0;
      local_100 = 0;
      FUN_0035c1c8(&local_110,0);
      dVar16 = (double)fVar17;
      iVar8 = iVar8 + 0xc;
      in_d0 = dVar16 + in_d0;
      fVar17 = (float)in_d0;
    } while (iVar6 != iVar8);
  }
  fVar15 = SUB84(dVar16,0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar18 < fVar17) << 0x1f | (uint)(fVar18 == fVar17) << 0x1e
          | (uint)(fVar17 <= fVar18) << 0x1d;
  if ((int)uVar1 < 0) {
    fVar15 = fVar18 / fVar17;
  }
  if (-1 < (int)uVar1) {
    fVar15 = fVar17 / fVar18;
  }
  if (local_210 != (void *)0x0) {
    operator_delete(local_210);
  }
  FUN_00051af0(&local_21c);
  FUN_00050150(auStack_180);
  FUN_00050150(auStack_1b8);
  FUN_00050150(auStack_1f0);
  return 0.9 < fVar15;
}

