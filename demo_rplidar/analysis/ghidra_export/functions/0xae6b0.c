
int FUN_000ae6b0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  bool bVar4;
  ostream *poVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  uint local_78;
  int iStack_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  int *local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  uVar13 = 0;
  local_70 = 0;
  iStack_6c = 0;
  local_78 = 0;
  iStack_74 = 0;
  iVar14 = 0;
  local_68 = 0;
  iStack_64 = 0;
  (**(code **)(*param_2 + 0x10))(&local_5c);
  piVar3 = (int *)(local_5c);
  local_50 = 0;
  local_4c = 0;
  iVar15 = local_5c[0xd];
  local_40 = 0;
  local_44 = iVar15 + -1;
  local_3c = 0;
  local_48 = local_5c[0xc] + -1;
LAB_000ae77c:
  iVar10 = local_40;
  if (local_3c == iVar15) {
    if ((int)(-(uint)(0x960 < local_68) - iStack_64) < 0 ==
        (SBORROW4(0,iStack_64) != SBORROW4(-iStack_64,(uint)(0x960 < local_68)))) {
      fVar6 = BITCAST(float, __aeabi_l2f(CONCAT44(iVar14,uVar13)));
      fVar7 = BITCAST(float, __aeabi_l2f(CONCAT44(iStack_6c,local_70)));
      fVar6 = fVar6 / fVar7;
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.36) << 0x1f | (uint)(fVar6 == 0.36) << 0x1e;
      bVar2 = (byte)(uVar13 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar6)) {
        fVar7 = BITCAST(float, VCVT_S32_TO_F32(local_68,(byte)(uVar13 >> 0x16) & 3));
        fVar6 = BITCAST(float, __aeabi_l2f(CONCAT44(iStack_74,local_78)));
        if (0.26 < fVar7 / fVar6) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
      }
    }
    else {
      iVar10 = 1;
    }
    piVar3 = (int *)(local_5c);
    local_5c = (int *)((int *)0x0);
    if ((piVar3 != (int *)0x0) && ((**(code **)(*piVar3 + 4))(), local_5c != (int *)0x0)) {
      (**(code **)(*local_5c + 4))();
    }
    return iVar10;
  }
LAB_000ae708:
  if (piVar3[0xc] <= local_40) goto LAB_000ae71a;
  if (local_3c < 0) goto LAB_000ae71a;
  if (piVar3[0xd] <= local_3c) goto LAB_000ae71a;
  do {
    bVar4 = cartographer_203720((int)((int)piVar3),(int *)(&local_40));
    if (bVar4) {
      fVar6 = cartographer_206d50((int)((int)piVar3),(int *)(&local_40));
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.5) << 0x1f | (uint)(fVar6 == 0.5) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000ae74c;
      bVar4 = 0xfffffffe < local_70;
      local_70 = local_70 + 1;
      iStack_6c = iStack_6c + (uint)bVar4;
      bVar4 = 0xfffffffe < local_78;
      local_78 = local_78 + 1;
      iStack_74 = iStack_74 + (uint)bVar4;
      fVar6 = cartographer_206d50((int)((int)piVar3),(int *)(&local_40));
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.6) << 0x1f | (uint)(fVar6 == 0.6) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      iVar10 = local_40;
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar12 = local_40 + -1;
        iVar16 = local_40 + 1;
        if (iVar12 <= iVar16) {
          iVar8 = local_3c;
          do {
            iVar11 = iVar8 + -1;
            iVar9 = iVar8 + 1;
            if (iVar11 <= iVar9) {
              if (iVar12 < 0) {
                do {
                  if (iVar9 < iVar11 + 1) break;
                  iVar11 = iVar11 + 2;
                } while (iVar11 <= iVar9);
              }
              else {
                do {
                  while (iVar8 == iVar11 && iVar10 == iVar12) {
LAB_000ae880:
                    iVar11 = iVar11 + 1;
                    if (iVar8 + 1 < iVar11) goto LAB_000ae8ba;
                  }
                  bVar4 = iVar11 == 0;
                  if (-1 < iVar11) {
                    bVar4 = piVar3[0xc] == iVar12;
                  }
                  local_58 = iVar12;
                  local_54 = iVar11;
                  if ((bVar4 || (-1 >= iVar11 || piVar3[0xc] < iVar12)) || (piVar3[0xd] <= iVar11))
                  goto LAB_000ae880;
                  bVar4 = cartographer_203720((int)((int)piVar3),(int *)(&local_58));
                  if (bVar4) {
                    fVar6 = cartographer_206d50((int)((int)piVar3),(int *)(&local_58));
                    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.6) << 0x1f |
                            (uint)(fVar6 == 0.6) << 0x1e;
                    in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
                    bVar2 = (byte)(uVar1 >> 0x18);
                    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      bVar4 = 0xfffffffe < uVar13;
                      uVar13 = uVar13 + 1;
                      iVar14 = iVar14 + (uint)bVar4;
                      iVar10 = local_40;
                      goto LAB_000ae74e;
                    }
                  }
                  iVar11 = iVar11 + 1;
                  iVar10 = local_40;
                  iVar8 = local_3c;
                } while (iVar11 <= local_3c + 1);
LAB_000ae8ba:
                iVar16 = iVar10 + 1;
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 <= iVar16);
        }
      }
    }
    else {
LAB_000ae74c:
      iVar10 = local_40;
    }
LAB_000ae74e:
    if ((((-1 < iVar10) && (iVar10 < piVar3[0xc])) && (-1 < local_3c)) && (local_3c < piVar3[0xd]))
    {
      bVar4 = cartographer_203720((int)((int)piVar3),(int *)(&local_40));
      if (bVar4) {
        fVar6 = cartographer_206d50((int)((int)piVar3),(int *)(&local_40));
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == 0.5) << 0x1e;
        in_fpscr = uVar1 | (uint)(0.5 <= fVar6) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          bVar4 = 0xfffffffe < local_78;
          local_78 = local_78 + 1;
          iStack_74 = iStack_74 + (uint)bVar4;
          fVar6 = cartographer_206d50((int)((int)piVar3),(int *)(&local_40));
          in_fpscr = in_fpscr & 0xfffffff;
          iVar10 = local_40;
          if (fVar6 < 0.3) {
            bVar4 = 0xfffffffe < local_68;
            local_68 = local_68 + 1;
            iStack_64 = iStack_64 + (uint)bVar4;
          }
          goto LAB_000ae764;
        }
      }
      iVar10 = local_40;
    }
LAB_000ae764:
    if (iVar10 < local_48) {
      local_40 = iVar10 + 1;
    }
    else {
      local_3c = local_3c + 1;
      local_40 = local_50;
    }
    if (local_40 == 0) goto LAB_000ae77c;
    if (-1 < local_40) goto LAB_000ae708;
LAB_000ae71a:
    glog_2524a8((undefined4 *)(&local_58),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                (undefined4)(0x16c2));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_58)));
    std____ostream_insert_char_std__char_traits_char
              (poVar5,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    glog_2524ee((undefined4)(&local_58));
  } while( true );
}

