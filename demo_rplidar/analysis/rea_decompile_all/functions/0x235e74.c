// rea decompile_all
// name: FUN_00235e74
// address: 0x235e74
// body: available
// range: 0x235e74-0x2361b1 inclusive
// range: 0x2361b8-0x23653d inclusive
// range: 0x236546-0x23654b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00235e74(float param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5,
                int *param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 unaff_r10;
  uint uVar16;
  undefined4 unaff_r11;
  int iVar17;
  bool bVar18;
  int *local_94;
  ulonglong local_90;
  int local_78;
  int local_6c [3];
  undefined4 local_60;
  int local_5c [3];
  int local_50;
  int local_4c;
  undefined8 local_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  
  lVar5 = CONCAT44(unaff_r11,unaff_r10);
  local_6c[0] = *param_2;
  if (*param_3 < local_6c[0]) {
    iVar9 = FUN_00235e74(param_3,param_2,param_4,param_5,param_6);
    return iVar9;
  }
  local_6c[1] = 0;
  if ((local_6c[0] < 0) &&
     (local_40 = FUN_001fd244(local_6c,local_6c + 1,"begin.x() >= 0"), local_40 != 0)) {
    FUN_002524ca(&local_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                 ,0x2b,&local_40);
    FUN_0024ffcc(&local_38);
  }
  else {
    local_6c[2] = param_2[1];
    local_60 = 0;
    if ((-1 < local_6c[2]) ||
       (local_40 = FUN_001fd244(local_6c + 2,&local_60,"begin.y() >= 0"), local_40 == 0)) {
      local_5c[1] = 0;
      iVar9 = param_3[1];
      local_5c[0] = iVar9;
      if (iVar9 < 0) {
        local_40 = FUN_001fd244(local_5c,local_5c + 1,"end.y() >= 0");
        if (local_40 != 0) {
          FUN_002524ca(&local_38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                       ,0x2d,&local_40);
          FUN_0024ffcc(&local_38);
          lVar5 = CONCAT44(unaff_r11,unaff_r10);
          goto LAB_00236476;
        }
        iVar9 = param_3[1];
        local_40 = 0;
      }
      iVar17 = *param_2;
      local_94 = (int *)*param_6;
      iVar8 = *param_3;
      local_78 = param_6[1];
      iVar13 = iVar17 / 1000;
      uVar1 = (ulonglong)
              (((double)param_1 / *(double *)(param_5 + 4)) *
              ((double)param_1 / *(double *)(param_5 + 4)));
      iVar14 = (int)uVar1;
      local_90 = uVar1 & 0xffffffff;
      if (iVar13 == iVar8 / 1000) {
        iVar8 = param_2[1];
        if (iVar9 < iVar8) {
          iVar17 = iVar8;
        }
        else {
          iVar17 = iVar9;
          iVar9 = iVar8;
        }
        local_38._4_4_ = iVar9 / 1000;
        iVar17 = iVar17 / 1000;
        if (iVar17 < local_38._4_4_) {
          return local_38._4_4_;
        }
        local_38._0_4_ = iVar13;
        if (param_1 <= 0.1) {
          do {
            iVar9 = FUN_00207380(param_5,&local_38,param_4);
            local_38._4_4_ = local_38._4_4_ + 1;
          } while (local_38._4_4_ <= iVar17);
          return iVar9;
        }
        do {
          if ((local_78 - local_38._4_4_) * (local_78 - local_38._4_4_) +
              ((int)local_94 - (int)local_38) * ((int)local_94 - (int)local_38) < iVar14) {
            FUN_00207380(param_5,&local_38,param_4);
          }
          local_38._4_4_ = local_38._4_4_ + 1;
        } while (local_38._4_4_ <= iVar17);
        return local_38._4_4_;
      }
      iVar7 = param_2[1];
      iVar9 = iVar9 - iVar7;
      local_3c = iVar7 / 1000;
      iVar10 = iVar17;
      if (iVar17 < iVar8) {
        iVar10 = iVar8;
      }
      iVar12 = (iVar8 % 1000) * 2 + 1;
      lVar2 = (longlong)((iVar7 % 1000) * 2 + 1) * (longlong)(iVar8 - iVar17) +
              (longlong)((1000 - iVar17 % 1000) * 2 + -1) * (longlong)iVar9;
      lVar4 = (longlong)(iVar8 - iVar17);
      lVar5 = lVar4 * 2000;
      uVar16 = (uint)lVar5;
      iVar8 = (int)((ulonglong)lVar5 >> 0x20);
      local_40 = iVar13;
      if (0 < iVar9) {
        if (param_1 <= 0.1) goto LAB_00236036;
LAB_00235fa0:
        iVar13 = (int)((ulonglong)lVar2 >> 0x20);
        if ((local_78 - local_3c) * (local_78 - local_3c) +
            ((int)local_94 - local_40) * ((int)local_94 - local_40) < iVar14) goto LAB_00236036;
        bVar18 = uVar16 < (uint)lVar2;
        iVar17 = (iVar8 - iVar13) - (uint)bVar18;
        if (iVar17 < 0 == (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar18)))
        goto LAB_00236076;
LAB_00235fc2:
        iVar13 = local_40;
        do {
          local_3c = local_3c + 1;
          lVar3 = lVar2 + lVar4 * -2000;
          iVar7 = (int)((ulonglong)lVar3 >> 0x20);
          lVar2 = lVar2 + lVar4 * -2000;
          if (((int)local_94 - iVar13) * ((int)local_94 - iVar13) +
              (local_78 - local_3c) * (local_78 - local_3c) < iVar14) {
            FUN_00207380(param_5,&local_40,param_4);
            iVar13 = local_40;
          }
          bVar18 = uVar16 < (uint)lVar3;
          iVar17 = (iVar8 - iVar7) - (uint)bVar18;
        } while (iVar17 < 0 != (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar18)));
        do {
          local_40 = iVar13 + 1;
          lVar3 = lVar2;
          if (lVar2 == lVar5) {
            lVar3 = 0;
            iVar17 = local_3c;
          }
          if (lVar5 == lVar2) {
            iVar17 = iVar17 + 1;
          }
          if (lVar2 == lVar5) {
            local_3c = iVar17;
          }
          if (iVar10 / 1000 == local_40) {
            lVar3 = (longlong)iVar12 * (longlong)iVar9 + lVar3;
            uVar11 = (uint)lVar3;
            iVar9 = (int)((ulonglong)lVar3 >> 0x20);
            piVar15 = param_5;
            piVar6 = local_94;
            if ((0.1 < param_1) &&
               (iVar14 <= ((int)local_94 - local_40) * ((int)local_94 - local_40) +
                          (local_78 - local_3c) * (local_78 - local_3c))) {
              if ((int)((iVar8 - iVar9) - (uint)(uVar16 < uVar11)) < 0 ==
                  (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar16 < uVar11))))
              goto LAB_002361ec;
              goto LAB_002361a2;
            }
            FUN_00207380(param_5,&local_40,param_4);
            if ((int)((iVar8 - iVar9) - (uint)(uVar16 < uVar11)) < 0 ==
                (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar16 < uVar11))))
            goto LAB_002361ec;
            if (0.1 < param_1) goto LAB_002361a2;
            do {
              lVar2 = lVar3 + lVar4 * -2000;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20);
              lVar3 = lVar3 + lVar4 * -2000;
              local_3c = local_3c + 1;
              FUN_00207380(param_5,&local_40,param_4);
              bVar18 = uVar16 < (uint)lVar2;
              if ((int)((iVar8 - iVar9) - (uint)bVar18) < 0 ==
                  (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)bVar18)))
              goto LAB_002361ec;
            } while( true );
          }
          lVar2 = (longlong)iVar9 * 2000 + lVar3;
          if (0.1 < param_1) goto LAB_00235fa0;
LAB_00236036:
          iVar13 = (int)((ulonglong)lVar2 >> 0x20);
          FUN_00207380(param_5,&local_40,param_4);
          bVar18 = uVar16 < (uint)lVar2;
          iVar17 = (iVar8 - iVar13) - (uint)bVar18;
          if (iVar17 < 0 != (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar18))) {
            if (0.1 < param_1) goto LAB_00235fc2;
            do {
              lVar3 = lVar2 + lVar4 * -2000;
              iVar13 = (int)((ulonglong)lVar3 >> 0x20);
              lVar2 = lVar2 + lVar4 * -2000;
              local_3c = local_3c + 1;
              FUN_00207380(param_5,&local_40,param_4);
              bVar18 = uVar16 < (uint)lVar3;
              iVar17 = (iVar8 - iVar13) - (uint)bVar18;
            } while (iVar17 < 0 != (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar18))
                    );
          }
LAB_00236076:
          iVar13 = local_40;
        } while( true );
      }
      do {
        if ((param_1 <= 0.1) ||
           (((int)local_94 - local_40) * ((int)local_94 - local_40) +
            (local_78 - local_3c) * (local_78 - local_3c) < iVar14)) {
          FUN_00207380(param_5,&local_40,param_4);
          if (lVar2 < 0) {
            if (0.1 < param_1) goto LAB_00236116;
            do {
              lVar2 = lVar5 + lVar2;
              local_3c = local_3c + -1;
              FUN_00207380(param_5,&local_40,param_4);
            } while (lVar2 < 0);
          }
LAB_002360ba:
          iVar13 = local_40;
        }
        else {
          if (-1 < lVar2) goto LAB_002360ba;
LAB_00236116:
          iVar13 = local_40;
          lVar4 = lVar2;
          while( true ) {
            local_3c = local_3c + -1;
            lVar2 = lVar5 + lVar4;
            if (((int)local_94 - iVar13) * ((int)local_94 - iVar13) +
                (local_78 - local_3c) * (local_78 - local_3c) < iVar14) {
              FUN_00207380(param_5,&local_40,param_4);
              iVar13 = local_40;
            }
            if (-1 < (int)((int)((ulonglong)lVar4 >> 0x20) +
                          iVar8 + (uint)CARRY4((uint)lVar4,uVar16))) break;
            lVar4 = lVar4 + lVar5;
          }
        }
        local_40 = iVar13 + 1;
        if (lVar2 == 0) {
          local_3c = local_3c + -1;
          lVar2 = lVar5;
        }
        if (iVar10 / 1000 == local_40) goto LAB_0023631a;
        lVar2 = (longlong)iVar9 * 2000 + lVar2;
      } while( true );
    }
    FUN_002524ca(&local_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                 ,0x2c,&local_40);
    FUN_0024ffcc(&local_38);
    lVar5 = CONCAT44(unaff_r11,unaff_r10);
  }
  goto LAB_00236476;
LAB_0023631a:
  lVar2 = (longlong)iVar12 * (longlong)iVar9 + lVar2;
  piVar15 = param_5;
  piVar6 = local_94;
  if ((param_1 <= 0.1) ||
     (((int)local_94 - local_40) * ((int)local_94 - local_40) +
      (local_78 - local_3c) * (local_78 - local_3c) < iVar14)) {
    FUN_00207380(param_5,&local_40,param_4);
    if (lVar2 < 0) {
      if (0.1 < param_1) goto LAB_00236354;
      do {
        uVar1 = (ulonglong)lVar2 >> 0x20;
        uVar11 = (uint)lVar2;
        lVar2 = lVar2 + lVar5;
        local_3c = local_3c + -1;
        FUN_00207380(param_5,&local_40,param_4);
      } while ((int)((int)uVar1 + iVar8 + (uint)CARRY4(uVar11,uVar16)) < 0);
    }
  }
  else if (lVar2 < 0) {
LAB_00236354:
    lVar4 = lVar2;
    while( true ) {
      local_3c = local_3c + -1;
      lVar2 = lVar5 + lVar4;
      if (((int)local_94 - local_40) * ((int)local_94 - local_40) +
          (local_78 - local_3c) * (local_78 - local_3c) < iVar14) {
        FUN_00207380(param_5,&local_40,param_4);
      }
      piVar15 = local_94;
      piVar6 = &local_40;
      if (-1 < (int)((int)((ulonglong)lVar4 >> 0x20) + iVar8 + (uint)CARRY4((uint)lVar4,uVar16)))
      break;
      lVar4 = lVar4 + lVar5;
    }
  }
  local_94 = piVar6;
  param_2 = (int *)lVar2;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_38 = lVar2;
  param_5 = piVar15;
  if (lVar2 == 0) {
    local_4c = FUN_00235e2c(&local_38,&local_48,"sub_y != 0");
    if (local_4c != 0) {
      FUN_002524ca(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                   ,0xa3,&local_4c);
      FUN_0024ffcc(&local_38);
      goto LAB_00236476;
    }
  }
  local_4c = local_3c;
  iVar9 = param_3[1] * 0x10624dd3;
  iVar14 = param_3[1] / 1000;
  local_48 = CONCAT44(local_48._4_4_,iVar14);
  if (local_3c != iVar14) {
    local_50 = FUN_001fd244(&local_4c,&local_48,"current.y() == end.y() / kSubpixelScale");
    iVar9 = 0;
    if (local_50 != 0) {
      FUN_002524ca(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                   ,0xa4,&local_50);
      FUN_0024ffcc(&local_38);
LAB_00236476:
      do {
        while( true ) {
          lVar3 = CONCAT44(&local_38,param_2);
          FUN_002524ee(&local_38);
LAB_002361a2:
          iVar9 = (int)((ulonglong)lVar5 >> 0x20);
          do {
            local_3c = local_3c + 1;
            lVar2 = lVar3 - lVar5;
            iVar14 = (int)((ulonglong)lVar2 >> 0x20);
            lVar3 = lVar3 - lVar5;
            if (((int)local_94 - local_40) * ((int)local_94 - local_40) +
                (local_78 - local_3c) * (local_78 - local_3c) < (int)local_90) {
              FUN_00207380(param_5,&local_40,param_4);
            }
            bVar18 = (uint)lVar5 < (uint)lVar2;
            piVar15 = local_94;
            piVar6 = &local_40;
          } while ((int)((iVar9 - iVar14) - (uint)bVar18) < 0 !=
                   (SBORROW4(iVar9,iVar14) != SBORROW4(iVar9 - iVar14,(uint)bVar18)));
LAB_002361ec:
          local_94 = piVar6;
          param_2 = (int *)lVar3;
          local_48 = lVar3;
          local_38 = lVar5;
          param_5 = piVar15;
          if (lVar3 == lVar5) break;
LAB_002361fe:
          local_5c[2] = local_3c;
          local_50 = param_3[1] / 1000;
          if (local_3c == local_50) {
            return param_3[1] * 0x10624dd3;
          }
          iVar9 = FUN_001fd244(local_5c + 2,&local_50,"current.y() == end.y() / kSubpixelScale");
          local_48 = CONCAT44(local_48._4_4_,iVar9);
          if (iVar9 == 0) {
            return 0;
          }
          FUN_002524ca(&local_38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                       ,0x82,&local_48);
          FUN_0024ffcc(&local_38);
        }
        local_4c = FUN_00235de4(&local_48,&local_38,"sub_y != denominator");
        if (local_4c == 0) goto LAB_002361fe;
        FUN_002524ca(&local_38,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/ray_casting.cc"
                     ,0x81,&local_4c);
        FUN_0024ffcc(&local_38);
      } while( true );
    }
  }
  return iVar9;
}

