// rea decompile_all
// name: FUN_000b67a0
// address: 0xb67a0
// body: available
// range: 0xb67a0-0xb6a85 inclusive
// range: 0xb6a9c-0xb6e97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000b67a0(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  ostream *poVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  uint in_fpscr;
  ulonglong in_d0;
  float fVar21;
  float fVar22;
  float fVar23;
  ulonglong uVar24;
  float fVar25;
  float fVar26;
  int local_a4;
  int local_a0;
  undefined1 auStack_9c [8];
  int local_94 [2];
  void *local_8c;
  int local_88;
  undefined4 local_84;
  void *local_80;
  int local_7c;
  undefined4 local_78;
  void *local_74;
  int *local_70;
  int *local_6c;
  void *local_68;
  int *local_64;
  int *local_60;
  void *local_5c;
  int *local_58;
  int *local_54;
  
  pfVar12 = (float *)param_2[1];
  uVar24 = in_d0 & 0xffffffff;
  local_8c = (void *)0x0;
  local_88 = 0;
  local_84 = 0;
  local_80 = (void *)0x0;
  local_7c = 0;
  local_78 = 0;
  local_74 = (void *)0x0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  local_68 = (void *)0x0;
  local_64 = (int *)0x0;
  local_60 = (int *)0x0;
  local_a4 = 0;
  local_a0 = 0;
  if ((float *)*param_2 != pfVar12) {
    iVar15 = 0;
    pvVar16 = (void *)0x0;
    iVar18 = 0;
    bVar20 = false;
    iVar19 = 0;
    iVar8 = 0;
    pfVar17 = (float *)*param_2;
    do {
      pfVar6 = pfVar17 + 3;
      uVar3 = (iVar19 >> 2) * -0x55555555;
      uVar10 = (iVar8 >> 2) * -0x55555555;
      piVar13 = local_70;
      if (uVar3 == 0) {
        if (uVar10 == 0) {
          FUN_000b54b8(&local_8c,pfVar17);
          if (local_64 == local_60) {
            FUN_00033a18(&local_68,&local_a0);
          }
          else {
            if (local_64 != (int *)0x0) {
              *local_64 = local_a0;
            }
            local_64 = local_64 + 1;
          }
          iVar19 = local_88 - (int)local_8c;
          iVar8 = local_7c - (int)local_80;
          uVar3 = (iVar19 >> 2) * -0x55555555;
          local_a4 = local_a4 + 1;
          uVar10 = (iVar8 >> 2) * -0x55555555;
          iVar15 = local_7c;
          pvVar16 = local_8c;
          iVar18 = local_88;
          piVar13 = local_70;
        }
      }
      else if (uVar10 < uVar3) {
        fVar22 = *(float *)(iVar18 + -8) - pfVar17[1];
        fVar21 = *(float *)(iVar18 + -0xc) - *pfVar17;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar22 * fVar22 + fVar21 * fVar21 < 0.275625) {
          FUN_000b54b8(&local_80,pfVar17);
          local_a4 = local_a4 + 1;
          if (local_70 == local_6c) {
            FUN_00033a18(&local_74,&local_a4);
            iVar19 = local_88 - (int)local_8c;
            goto LAB_000b6c50;
          }
          if (local_70 != (int *)0x0) {
            *local_70 = local_a4;
          }
          iVar19 = local_88 - (int)local_8c;
          iVar8 = local_7c - (int)local_80;
          uVar3 = (iVar19 >> 2) * -0x55555555;
          uVar10 = (iVar8 >> 2) * -0x55555555;
          iVar15 = local_7c;
          pvVar16 = local_8c;
          iVar18 = local_88;
          piVar13 = local_70 + 1;
        }
        else {
          local_88 = iVar18 + -0xc;
          iVar19 = local_88 - (int)pvVar16;
          local_a4 = 0;
          local_64 = local_64 + -1;
          uVar3 = (iVar19 >> 2) * -0x55555555;
          bVar20 = true;
          iVar18 = local_88;
        }
      }
      else if (uVar10 == uVar3) {
        HintPreloadData(pfVar6);
        fVar22 = *(float *)(iVar15 + -8) - pfVar17[1];
        HintPreloadData(pfVar17 + 4);
        fVar21 = *(float *)(iVar15 + -0xc) - *pfVar17;
        in_fpscr = in_fpscr & 0xfffffff;
        if (0.275625 <= fVar22 * fVar22 + fVar21 * fVar21) {
          bVar20 = true;
        }
        if (bVar20) {
          FUN_000b54b8(&local_8c,pfVar17);
          if (local_64 == local_60) {
            FUN_00033a18(&local_68,&local_a0);
          }
          else {
            if (local_64 != (int *)0x0) {
              *local_64 = local_a0;
            }
            local_64 = local_64 + 1;
          }
          bVar20 = false;
          iVar19 = local_88 - (int)local_8c;
          local_a4 = 1;
LAB_000b6c50:
          iVar8 = local_7c - (int)local_80;
          uVar3 = (iVar19 >> 2) * -0x55555555;
          uVar10 = (iVar8 >> 2) * -0x55555555;
          iVar15 = local_7c;
          pvVar16 = local_8c;
          iVar18 = local_88;
          piVar13 = local_70;
        }
        else {
          *(float *)(iVar15 + -0xc) = *pfVar17;
          *(float *)(iVar15 + -8) = pfVar17[1];
          local_a4 = local_a4 + 1;
          HintPreloadData(pfVar17 + 5);
          *(float *)(iVar15 + -4) = pfVar17[2];
          local_70[-1] = local_a4;
        }
      }
      local_a0 = local_a0 + 1;
      local_70 = piVar13;
      if (pfVar12 == pfVar6) goto LAB_000b68f2;
      pfVar17 = pfVar6;
    } while( true );
  }
  goto LAB_000b6ca0;
LAB_000b6a80:
  piVar4 = (int *)((int)local_74 + iVar18 * 4);
  do {
    if (3 < *piVar4) {
      if (iVar18 < iVar19) {
        iVar18 = *(int *)((int)local_68 + ((int)piVar13 - (int)local_74));
        iVar8 = iVar11 + -1 + *(int *)((int)local_68 + ((int)piVar4 - (int)local_74));
      }
      else {
        iVar8 = *(int *)((int)local_68 + ((int)piVar4 - (int)local_74));
        iVar18 = iVar11 + -1 + *(int *)((int)local_68 + ((int)piVar13 - (int)local_74));
      }
      pfVar9 = (float *)(*param_2 + iVar18 * 0xc);
      pfVar6 = (float *)(*param_2 + iVar8 * 0xc);
      fVar25 = pfVar9[1];
      fVar26 = pfVar6[1];
      pow((double)ABS(*pfVar6 - *pfVar9),2.0);
      pow((double)ABS(fVar26 - fVar25),2.0);
      iVar18 = *(int *)((int)local_74 + iVar19 * 4);
      piVar13 = local_70;
      if (iVar19 < (int)local_70 - (int)local_74 >> 2) {
        iVar19 = iVar7;
      }
      goto LAB_000b6b22;
    }
    iVar18 = iVar18 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar18 < iVar8);
  iVar18 = 0;
  goto LAB_000b6a80;
LAB_000b6c8a:
  fVar25 = (float)(uVar24 >> 0x20);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar21 <= fVar25) || (fVar22 <= fVar23)) goto LAB_000b6ca0;
  fVar21 = (fVar21 - fVar25) * (fVar22 - fVar23);
  uVar3 = in_fpscr | (uint)(fVar21 == (float)uVar24) << 0x1e;
  uVar10 = uVar3 | (uint)((float)uVar24 <= fVar21) << 0x1d;
  if (!(bool)((byte)(uVar10 >> 0x1d) & 1) || SUB41(uVar3 >> 0x1e,0)) goto LAB_000b6e1e;
  goto LAB_000b6cb0;
LAB_000b68f2:
  iVar8 = (int)piVar13 - (int)local_74;
  if (((uint)(iVar8 >> 2) < uVar3) && (uVar10 < uVar3)) {
    local_88 = iVar18 + -0xc;
    local_64 = local_64 + -1;
    pfVar12 = (float *)*param_2;
    pfVar17 = (float *)param_2[1];
  }
  else {
    pfVar12 = (float *)*param_2;
    pfVar17 = (float *)param_2[1];
  }
  iVar15 = 0;
  if (uVar10 != 0) {
    if (uVar10 < 9) {
      uVar3 = 0;
      iVar15 = 0;
    }
    else {
      uVar14 = 0;
      iVar15 = 0;
      uVar3 = (uVar10 - 9 & 0xfffffff8) + 8;
      iVar18 = (int)local_74 + 100;
      do {
        uVar14 = uVar14 + 8;
        if (4 < *(int *)(iVar18 + -100)) {
          iVar15 = iVar15 + 1;
        }
        if (4 < *(int *)(iVar18 + -0x60)) {
          iVar15 = iVar15 + 1;
        }
        if (4 < *(int *)(iVar18 + -0x5c)) {
          iVar15 = iVar15 + 1;
        }
        piVar4 = (int *)(iVar18 + -0x4c);
        if (4 < *(int *)(iVar18 + -0x58)) {
          iVar15 = iVar15 + 1;
        }
        HintPreloadData(iVar18);
        if (4 < *(int *)(iVar18 + -0x54)) {
          iVar15 = iVar15 + 1;
        }
        piVar1 = (int *)(iVar18 + -0x48);
        if (4 < *(int *)(iVar18 + -0x50)) {
          iVar15 = iVar15 + 1;
        }
        iVar18 = iVar18 + 0x20;
        if (4 < *piVar4) {
          iVar15 = iVar15 + 1;
        }
        if (4 < *piVar1) {
          iVar15 = iVar15 + 1;
        }
      } while (uVar3 != uVar14);
    }
    piVar4 = (int *)((int)local_74 + uVar3 * 4);
    do {
      uVar3 = uVar3 + 1;
      if (4 < *piVar4) {
        iVar15 = iVar15 + 1;
      }
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar10);
  }
  if (pfVar12 != pfVar17) {
    fVar22 = -3.4028235e+38;
    iVar19 = 0;
    fVar23 = 3.4028235e+38;
    iVar18 = 0;
    uVar24 = CONCAT44(0x7f7fffff,(int)in_d0);
    fVar21 = fVar22;
    do {
      iVar8 = iVar8 >> 2;
      if (iVar19 < iVar8) {
        HintPreloadData(pfVar12 + 6);
        pfVar6 = (float *)((int)local_8c + iVar19 * 0xc);
        in_fpscr = in_fpscr & 0xfffffff;
        if (((*pfVar6 == *pfVar12) && (HintPreloadData(pfVar12 + 7), pfVar6[1] == pfVar12[1])) &&
           (pfVar6[2] == pfVar12[2])) {
          iVar7 = *(int *)((int)local_74 + iVar19 * 4);
          if (4 < iVar7) {
            if (2 < iVar15 && iVar7 < 9) {
              iVar7 = iVar19 + 1;
              iVar18 = iVar19;
              if (iVar19 != 0) goto LAB_000b6a60;
              do {
                iVar18 = iVar8;
LAB_000b6a60:
                iVar18 = iVar18 + -1;
                piVar13 = (int *)((int)local_74 + iVar18 * 4);
                do {
                  iVar11 = *piVar13;
                  if (3 < iVar11) {
                    iVar18 = iVar7;
                    if (iVar8 <= iVar7) {
                      iVar18 = 0;
                    }
                    goto LAB_000b6a80;
                  }
                  bVar20 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                  piVar13 = piVar13 + -1;
                } while (bVar20);
              } while( true );
            }
            iVar18 = iVar7;
          }
          iVar19 = iVar19 + 1;
        }
      }
LAB_000b6b22:
      if (iVar18 != 0) {
        fVar25 = *pfVar12;
        iVar18 = iVar18 + -1;
        fVar26 = pfVar12[1];
        if (fVar25 < (float)(uVar24 >> 0x20)) {
          uVar24 = CONCAT44(fVar25,(int)uVar24);
        }
        if (fVar25 <= fVar21) {
          fVar25 = fVar21;
        }
        fVar21 = fVar25;
        uVar3 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar22) << 0x1f |
                (uint)(fVar26 == fVar22) << 0x1e;
        in_fpscr = uVar3 | (uint)(NAN(fVar26) || NAN(fVar22)) << 0x1c;
        if (fVar26 < fVar23) {
          fVar23 = fVar26;
        }
        bVar2 = (byte)(uVar3 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar22 = fVar26;
        }
      }
      if (pfVar17 == pfVar12 + 3) goto LAB_000b6c8a;
      iVar8 = (int)piVar13 - (int)local_74;
      pfVar12 = pfVar12 + 3;
    } while( true );
  }
LAB_000b6ca0:
  fVar21 = 0.0;
  uVar3 = in_fpscr & 0xfffffff | (uint)((float)uVar24 == 0.0) << 0x1e;
  uVar10 = uVar3 | (uint)((float)uVar24 <= 0.0) << 0x1d;
  if (!(bool)((byte)(uVar10 >> 0x1d) & 1) || SUB41(uVar3 >> 0x1e,0)) {
LAB_000b6e1e:
    FUN_0024f8a8(auStack_9c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1863);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_9c);
    std::operator<<(poVar5,"1.check_point_cloud:area check failed!!!");
    FUN_0024ff84(auStack_9c);
    if (param_3 == 0) {
      fVar21 = -1.0;
      goto LAB_000b6d76;
    }
  }
LAB_000b6cb0:
  piVar13 = (int *)0x0;
  local_5c = (void *)0x0;
  local_58 = (int *)0x0;
  iVar15 = *param_2;
  iVar8 = param_2[1];
  local_54 = (int *)0x0;
  if (iVar15 == iVar8) {
    fVar22 = 0.0;
    iVar15 = iVar8;
  }
  else {
    iVar18 = iVar15 + 0x30;
    do {
      HintPreloadData(iVar18);
      fVar22 = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x30) +
               *(float *)(iVar15 + 4) * *(float *)(iVar15 + 4);
      uVar3 = uVar10 & 0xfffffff;
      uVar14 = uVar3 | (uint)(fVar22 < 0.25) << 0x1f | (uint)(fVar22 == 0.25) << 0x1e;
      uVar10 = uVar14 | (uint)NAN(fVar22) << 0x1c;
      bVar2 = (byte)(uVar14 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) &&
         (uVar10 = uVar3, 0.0225 <= fVar22)) {
        local_94[0] = 0x169;
        local_94[0] = FUN_000ae96c(param_1,iVar15);
        uVar10 = uVar3;
        if (local_94[0] != -1) {
          if (local_54 == piVar13) {
            FUN_00033a18(&local_5c,local_94);
            piVar13 = local_58;
            uVar10 = uVar3;
          }
          else {
            if (piVar13 != (int *)0x0) {
              *piVar13 = local_94[0];
            }
            local_58 = piVar13 + 1;
            piVar13 = local_58;
          }
        }
      }
      iVar15 = iVar15 + 0xc;
      iVar18 = iVar18 + 0xc;
    } while (iVar8 != iVar15);
    iVar8 = *param_2;
    fVar22 = (float)VectorUnsignedToFloat
                              ((int)piVar13 - (int)local_5c >> 2,(byte)(uVar10 >> 0x16) & 3);
    iVar15 = param_2[1];
  }
  fVar23 = (float)VectorUnsignedToFloat
                            ((iVar15 - iVar8 >> 2) * -0x55555555,(byte)(uVar10 >> 0x16) & 3);
  if (((float)(in_d0 >> 0x20) <= fVar22 / fVar23) && (fVar21 < 20.0)) {
    FUN_0024f8a8(local_94,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                 0x1887);
    poVar5 = (ostream *)FUN_0024ffcc(local_94);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"2.check_point_cloud:Nearby_point rate",0x25);
    std::ostream::_M_insert<double>((double)(fVar22 / fVar23));
    FUN_0024ff84(local_94);
    if (param_3 == 0) {
      fVar21 = -1.0;
    }
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
LAB_000b6d76:
  if (local_68 != (void *)0x0) {
    operator_delete(local_68);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  if (local_8c != (void *)0x0) {
    operator_delete(local_8c);
  }
  return fVar21;
}

