
void FUN_000cf2d0(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  ostream *poVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  void *local_90;
  int local_8c;
  undefined4 local_88;
  void *local_84;
  int local_80;
  undefined4 local_7c;
  void *local_78;
  float *local_74;
  float *local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
  }
  pfVar9 = (float *)((float *)(param_1 + 0xb8));
  FUN_00063910((int)((int)&DAT_0047e440),(float *)(pfVar9));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
  }
  CommVSLAM_vf49((int)((int)&DAT_0047e440),(undefined4 *)(&local_9c));
  *(undefined4 *)(param_1 + 0xac) = local_9c;
  *(undefined4 *)(param_1 + 0xb0) = local_98;
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0xb4) = local_94;
  local_90 = (void *)((void *)0x0);
  *(undefined4 *)(param_1 + 0x2130) = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = (void *)((void *)0x0);
  local_80 = 0;
  local_7c = 0;
  local_78 = (void *)((void *)0x0);
  local_74 = (float *)((float *)0x0);
  local_70 = (float *)((float *)0x0);
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = (undefined4 *)((undefined4 *)0x0);
  local_4c = (undefined4 *)((undefined4 *)0x0);
  pfVar10 = (float *)(pfVar9);
  do {
    fVar16 = *pfVar10;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 == 1.2) << 0x1e;
    in_fpscr = uVar5 | (uint)(1.2 <= fVar16) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
      fVar12 = FUN_000a2ae0();
      fVar12 = fVar12 / 2000.0;
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar12) << 0x1f |
              (uint)(fVar16 == fVar12) << 0x1e;
      in_fpscr = uVar5 | (uint)(NAN(fVar16) || NAN(fVar12)) << 0x1c;
      bVar3 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (iVar7 - 0x2eU < 0x5a) {
          FUN_0007548c((int *)((int *)&local_90),(undefined4 *)(pfVar10));
          local_a4[0] = VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c((int *)((int *)&local_6c),(undefined4 *)(local_a4));
        }
        if (iVar7 - 0xe1U < 0x5b) {
          FUN_0007548c((int *)((int *)&local_84),(undefined4 *)(pfVar10));
          local_a4[0] = VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c((int *)((int *)&local_60),(undefined4 *)(local_a4));
        }
        else if (iVar7 < 0x2e) {
          if (local_74 == local_70) {
            FUN_000347ac((int *)((int *)&local_78),(undefined4 *)(pfVar10));
          }
          else {
            if (local_74 != (float *)0x0) {
              *local_74 = *pfVar10;
            }
            local_74 = (float *)(local_74 + 1);
          }
          local_a4[0] = VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          if (local_50 == local_4c) {
            FUN_000347ac((int *)((int *)&local_54),(undefined4 *)(local_a4));
          }
          else {
            if (local_50 != (undefined4 *)0x0) {
              *local_50 = local_a4[0];
            }
            local_50 = (undefined4 *)(local_50 + 1);
          }
        }
        if (iVar7 - 0x13cU < 0x2c) {
          FUN_0007548c((int *)((int *)&local_78),(undefined4 *)(pfVar10));
          local_a4[0] = VCVT_S32_TO_F32(iVar7 + -0x167,(byte)(in_fpscr >> 0x16) & 3);
          FUN_0007546c((int *)((int *)&local_54),(undefined4 *)(local_a4));
        }
      }
    }
    iVar7 = iVar7 + 1;
    pfVar10 = (float *)(pfVar10 + 1);
  } while (iVar7 != 0x168);
  fVar12 = 0.0;
  iVar11 = 1;
  iVar7 = 0;
  fVar17 = 0.003;
  fVar16 = fVar12;
  do {
    if (iVar7 == 0) {
      if ((uint)(local_80 - (int)local_84) >> 2 == 0) {
        fVar16 = 3080.0;
      }
      else {
        fVar16 = FUN_000cf0c0((int *)((int *)&local_84));
        fVar13 = FUN_000cee50((int *)((int *)&local_60));
        fVar14 = BITCAST(float, VCVT_U32_TO_F32
                                  (local_80 - (int)local_84 >> 2,(byte)(in_fpscr >> 0x16) & 3));
        fVar13 = log10f(fVar13);
        fVar16 = (fVar16 * 0.65 - (fVar13 * 0.35000002) / 3.0) / (fVar14 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.003) << 0x1f |
                (uint)(fVar16 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar16) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = fVar17;
        }
      }
    }
    else if (iVar7 == 1) {
      if ((uint)((int)local_74 - (int)local_78) >> 2 == 0) {
        fVar12 = 3080.0;
      }
      else {
        fVar12 = FUN_000cf0c0((int *)((int *)&local_78));
        fVar13 = FUN_000cee50((int *)((int *)&local_54));
        fVar14 = BITCAST(float, VCVT_U32_TO_F32
                                  ((int)local_74 - (int)local_78 >> 2,(byte)(in_fpscr >> 0x16) & 3));
        fVar13 = log10f(fVar13);
        fVar12 = (fVar12 * 0.65 - (fVar13 * 0.35000002) / 3.0) / (fVar14 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.003) << 0x1f |
                (uint)(fVar12 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar12) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar12 = fVar17;
        }
      }
    }
    else {
      if ((uint)(local_8c - (int)local_90) >> 2 == 0) {
        fVar13 = 3080.0;
      }
      else {
        fVar13 = FUN_000cf0c0((int *)((int *)&local_90));
        fVar14 = FUN_000cee50((int *)((int *)&local_6c));
        fVar15 = BITCAST(float, VCVT_U32_TO_F32
                                  (local_8c - (int)local_90 >> 2,(byte)(in_fpscr >> 0x16) & 3));
        fVar14 = log10f(fVar14);
        fVar13 = (fVar13 * 0.65 - (fVar14 * 0.35000002) / 3.0) / (fVar15 / 90.0 + 0.0001);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.003) << 0x1f |
                (uint)(fVar13 == 0.003) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar13) << 0x1c;
        bVar3 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar13 = fVar17;
        }
      }
      if (iVar11 == 3) break;
    }
    iVar7 = iVar7 + 1;
    iVar11 = iVar11 + 1;
  } while( true );
  if (fVar16 <= fVar12) {
    fVar17 = fVar16;
  }
  else {
    fVar17 = fVar12;
  }
  fVar14 = *(float *)(param_1 + 0x2154);
  if (fVar13 < fVar17) {
    fVar17 = fVar13;
  }
  if (fVar12 <= fVar16) {
    fVar12 = fVar16;
  }
  if (fVar12 < fVar13) {
    fVar12 = fVar13;
  }
  *(float *)(param_1 + 0x2150) = fVar14;
  fVar14 = fVar14 * 0.3 + fVar12 * 0.7;
  *(float *)(param_1 + 0x2158) = fVar17;
  *(float *)(param_1 + 0x214c) = fVar12;
  fVar12 = (fVar13 + fVar16) * 0.5;
  *(float *)(param_1 + 0x2154) = fVar14;
  ceres_24f8a8((undefined4 *)(local_a4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x477));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_a4)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"Spac smooth: ",0xd);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)fVar14));
  std____ostream_insert_char_std__char_traits_char(poVar4,"  cur: ",7);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x214c)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"  last: ",8);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x2150)));
  piVar8 = (int *)(*(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c));
  if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar8[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar8 + 0x18))(piVar8,10);
    }
  }
  std__ostream__put((char)poVar4);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(local_a4));
  fVar17 = *(float *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2144) = 0;
  if ((fVar12 <= 0.028) || (0.5 < fVar12)) {
    if (fVar12 < 0.028) {
      *(undefined4 *)(param_1 + 0x2130) = 3;
      *(undefined1 *)(param_1 + 0x2144) = 1;
      fVar16 = FUN_000a2ae0();
      cVar2 = *(char *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x14) = 0x40000000;
      fVar16 = fVar16 / 2000.0 + 0.01;
      *(float *)(param_1 + 0x24) = fVar16 * fVar16;
      goto joined_r0x000cf866;
    }
    if (fVar16 <= 0.5) {
      *(undefined4 *)(param_1 + 0x2130) = 1;
      fVar16 = FUN_000a2ae0();
    }
    else {
      if (0.5 < fVar13) {
        *(undefined4 *)(param_1 + 0x2130) = 0;
        fVar16 = FUN_000a2ae0();
        *(undefined4 *)(param_1 + 0x14) = 0x40600000;
        fVar16 = fVar16 / 2000.0 + 0.04;
        *(float *)(param_1 + 0x24) = fVar16 * fVar16;
        if (*(char *)(param_1 + 0x34) != '\0') {
          *(undefined4 *)(param_1 + 0x14) = 0x40400000;
        }
        cVar2 = *(char *)(param_1 + 0x35);
        goto joined_r0x000cf8a6;
      }
      *(undefined4 *)(param_1 + 0x2130) = 2;
      fVar16 = FUN_000a2ae0();
    }
    cVar2 = *(char *)(param_1 + 0x36);
    *(undefined4 *)(param_1 + 0x14) = 0x40200000;
    fVar16 = fVar16 / 2000.0 + 0.03;
    *(float *)(param_1 + 0x24) = fVar16 * fVar16;
  }
  else {
    *(undefined4 *)(param_1 + 0x2130) = 0;
    fVar16 = FUN_000a2ae0();
    cVar2 = *(char *)(param_1 + 0x35);
    *(undefined4 *)(param_1 + 0x14) = 0x40600000;
    fVar16 = fVar16 / 2000.0 + 0.02;
    *(float *)(param_1 + 0x24) = fVar16 * fVar16;
joined_r0x000cf8a6:
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x14) = 0x40200000;
    }
    cVar2 = *(char *)(param_1 + 0x36);
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  }
  if (*(char *)(param_1 + 0x37) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3fc00000;
  }
  cVar2 = *(char *)(param_1 + 0x38);
joined_r0x000cf866:
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  }
  if (*(char *)(param_1 + 0x39) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3f333333;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0x3ecccccd;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x3b);
  if (uVar5 == 0) {
    fVar12 = *(float *)(param_1 + 0x14);
    fVar16 = fVar12 / 10.0;
  }
  else {
    fVar12 = 0.2;
    fVar16 = 0.02;
    *(undefined4 *)(param_1 + 0x14) = 0x3e4ccccd;
  }
  bVar1 = fVar17 != fVar12;
  iVar7 = 0;
  iVar11 = 0;
  if (bVar1) {
    uVar5 = 0;
  }
  *(float *)(param_1 + 0x2c) = fVar16;
  if (!bVar1) {
    uVar5 = *(int *)(param_1 + 0x40) + 1;
  }
  *(uint *)(param_1 + 0x40) = uVar5;
  do {
    while ((fVar16 = *pfVar9, fVar16 <= 1.5 && (fVar12 = FUN_000a2ae0(), fVar12 / 2000.0 < fVar16)))
    {
      fVar16 = *pfVar9;
      iVar6 = param_1 + iVar11 * 8;
      iVar11 = iVar11 + 1;
      pfVar9 = (float *)(pfVar9 + 1);
      *(float *)(iVar6 + 0x658) = fVar16;
      *(int *)(iVar6 + 0x65c) = iVar7;
      iVar7 = iVar7 + 1;
      *(int *)(param_1 + 0x1198) = iVar11;
      if (iVar7 == 0x168) goto LAB_000cf7c2;
    }
    iVar7 = iVar7 + 1;
    pfVar9 = (float *)(pfVar9 + 1);
  } while (iVar7 != 0x168);
LAB_000cf7c2:
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_84 != (void *)0x0) {
    operator_delete(local_84);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  return;
}

