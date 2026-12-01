// rea decompile_all
// name: FUN_0010cdd4
// address: 0x10cdd4
// body: available
// range: 0x10cdd4-0x10d149 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_0010cdd4(int *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_8c;
  void *local_88;
  int local_84;
  void *local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int *local_60;
  int local_5c;
  int local_58;
  int local_54;
  void *local_50;
  double *local_4c;
  double *local_48;
  void *local_44;
  double *local_40;
  double *local_3c;
  undefined8 local_38;
  double local_30;
  
  pfVar20 = (float *)param_1[1];
  local_50 = (void *)0x0;
  local_4c = (double *)0x0;
  local_48 = (double *)0x0;
  local_44 = (void *)0x0;
  local_40 = (double *)0x0;
  local_3c = (double *)0x0;
  if ((float *)*param_1 == pfVar20) {
    local_8c = 0;
  }
  else {
    pfVar15 = (float *)*param_1;
    while( true ) {
      HintPreloadData(pfVar15 + 0xd);
      local_38 = (double)*pfVar15;
      local_30 = (double)pfVar15[1];
      if (local_4c == local_48) {
        FUN_0010c31c(&local_50,&local_38);
      }
      else {
        if (local_4c != (double *)0x0) {
          *local_4c = local_38;
          local_4c[1] = local_30;
        }
        local_4c = local_4c + 2;
      }
      if (pfVar20 == pfVar15 + 2) break;
      pfVar15 = pfVar15 + 2;
    }
    local_8c = (int)local_4c - (int)local_50 >> 4;
  }
  iVar18 = param_2[1];
  local_6c = &local_8c;
  local_74 = 1;
  local_70 = 0;
  local_88 = local_50;
  if (*param_2 != iVar18) {
    iVar13 = *param_2 + 0x34;
    do {
      while( true ) {
        HintPreloadData(iVar13);
        local_38 = (double)*(float *)(iVar13 + -0x34);
        local_30 = (double)*(float *)(iVar13 + -0x30);
        if (local_3c != local_40) break;
        FUN_0010c31c(&local_44,&local_38);
        iVar10 = iVar13 + -0x2c;
        iVar13 = iVar13 + 8;
        if (iVar18 == iVar10) goto LAB_0010ceca;
      }
      if (local_40 != (double *)0x0) {
        *local_40 = local_38;
        local_40[1] = local_30;
      }
      iVar10 = iVar13 + -0x2c;
      local_40 = local_40 + 2;
      iVar13 = iVar13 + 8;
    } while (iVar18 != iVar10);
  }
LAB_0010ceca:
  local_68 = 1;
  local_80 = local_44;
  local_84 = (int)local_40 - (int)local_44 >> 4;
  local_64 = 0;
  local_60 = &local_84;
  FUN_001a1e48(1,&local_74,&local_68,&local_5c);
  iVar13 = 0;
  local_38 = 0.0;
  local_30 = (double)((ulonglong)local_30 & 0xffffffff00000000);
  iVar18 = local_5c;
  if (0 < local_5c) {
    do {
      if ((local_58 == 0) || (*(int *)(local_58 + iVar13 * 4) == 0)) {
        if (local_38._4_4_ == local_30._0_4_) {
          FUN_0010961c(&local_38);
        }
        else {
          if (local_38._4_4_ != (undefined4 *)0x0) {
            *local_38._4_4_ = 0;
            local_38._4_4_[1] = 0;
            local_38._4_4_[2] = 0;
          }
          local_38 = (double)CONCAT44(local_38._4_4_ + 3,(int)local_38);
        }
        iVar10 = iVar13 * 8;
        iVar18 = local_54 + iVar10;
        if (0 < *(int *)(local_54 + iVar13 * 8)) {
          iVar12 = 0;
          iVar7 = local_54;
          do {
            while( true ) {
              pdVar8 = (double *)(*(int *)(iVar18 + 4) + iVar12 * 0x10);
              pfVar20 = *(float **)((int)local_38._4_4_ + -8);
              local_7c = (float)*pdVar8;
              local_78 = (float)pdVar8[1];
              if (pfVar20 != *(float **)((int)local_38._4_4_ + -4)) break;
              FUN_0007a854((int)local_38._4_4_ + -0xc,&local_7c);
              iVar12 = iVar12 + 1;
              iVar18 = local_54 + iVar10;
              iVar7 = local_54;
              if (*(int *)(local_54 + iVar10) <= iVar12) goto LAB_0010cfb0;
            }
            if (pfVar20 != (float *)0x0) {
              *pfVar20 = local_7c;
              pfVar20[1] = local_78;
            }
            iVar11 = *(int *)(iVar7 + iVar10);
            iVar12 = iVar12 + 1;
            *(float **)((int)local_38._4_4_ + -8) = pfVar20 + 2;
            iVar18 = iVar7 + iVar10;
          } while (iVar12 < iVar11);
        }
LAB_0010cfb0:
        iVar18 = local_5c;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar18);
  }
  FUN_001a1dfc(&local_5c);
  fVar24 = 0.0;
  fVar25 = fVar24;
  if (local_38._4_4_ != (undefined4 *)(int)local_38) {
    iVar18 = (int)local_38 + 0x18;
    do {
      iVar10 = *(int *)(iVar18 + -0x18);
      HintPreloadData(iVar18);
      HintPreloadData(iVar18 + 4);
      iVar13 = *(int *)(iVar18 + -0x14) - iVar10 >> 3;
      if (iVar13 < 1) {
        fVar23 = fVar24;
      }
      else {
        fVar22 = 0.0;
        fVar23 = fVar22;
        if (iVar13 < 5) {
          iVar7 = 0;
          iVar12 = 0;
        }
        else {
          iVar11 = iVar10 + 0x6c;
          iVar19 = 0x18;
          iVar21 = 1;
          iVar7 = 0;
          do {
            iVar9 = iVar21 << 3;
            pfVar20 = (float *)(iVar11 + -0x6c);
            pfVar15 = (float *)(iVar11 + -0x68);
            if (iVar13 <= iVar21) {
              iVar9 = 0;
            }
            iVar16 = iVar19 + -8;
            if (iVar13 <= iVar7 + 2) {
              iVar16 = 0;
            }
            iVar14 = iVar19;
            if (iVar13 <= iVar7 + 3) {
              iVar14 = 0;
            }
            pfVar1 = (float *)(iVar11 + -100);
            iVar7 = iVar7 + 4;
            iVar12 = iVar7 * 8;
            iVar21 = iVar21 + 4;
            pfVar2 = (float *)(iVar11 + -0x60);
            iVar17 = iVar12;
            if (iVar13 <= iVar7) {
              iVar17 = 0;
            }
            iVar19 = iVar19 + 0x20;
            pfVar3 = (float *)(iVar11 + -0x5c);
            pfVar4 = (float *)(iVar11 + -0x58);
            pfVar5 = (float *)(iVar11 + -0x54);
            pfVar6 = (float *)(iVar11 + -0x50);
            HintPreloadData(iVar11);
            iVar11 = iVar11 + 0x20;
            fVar23 = fVar23 + *pfVar20 * ((float *)(iVar9 + iVar10))[1] +
                     ((float *)(iVar16 + iVar10))[1] * *pfVar1 +
                     ((float *)(iVar14 + iVar10))[1] * *pfVar3 +
                     ((float *)(iVar17 + iVar10))[1] * *pfVar5;
            fVar22 = fVar22 + *pfVar15 * *(float *)(iVar9 + iVar10) +
                     *(float *)(iVar16 + iVar10) * *pfVar2 + *(float *)(iVar14 + iVar10) * *pfVar4 +
                     *(float *)(iVar17 + iVar10) * *pfVar6;
          } while (iVar21 < iVar13 + -3);
        }
        pfVar20 = (float *)(iVar12 + iVar10);
        do {
          iVar7 = iVar7 + 1;
          iVar12 = (8 - iVar10) + (int)pfVar20;
          if (iVar13 <= iVar7) {
            iVar12 = 0;
          }
          fVar23 = fVar23 + *pfVar20 * ((float *)(iVar12 + iVar10))[1];
          fVar22 = fVar22 + pfVar20[1] * *(float *)(iVar12 + iVar10);
          pfVar20 = pfVar20 + 2;
        } while (iVar7 < iVar13);
        fVar23 = ABS(fVar23 - fVar22) * 0.5;
      }
      iVar13 = iVar18 + -0xc;
      fVar25 = fVar25 + fVar23;
      iVar18 = iVar18 + 0xc;
    } while (local_38._4_4_ != (undefined4 *)iVar13);
  }
  FUN_00107da0(&local_38);
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return fVar25;
}

