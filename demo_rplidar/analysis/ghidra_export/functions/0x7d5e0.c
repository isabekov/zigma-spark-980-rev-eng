
void FUN_0007d5e0(undefined4 param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  double *pdVar4;
  ostream *poVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double adStack_150 [8];
  double local_110;
  double local_108;
  double local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  double adStack_b0 [5];
  double *local_84;
  float local_80;
  float local_7c;
  double local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  fVar10 = FUN_000a2ae0();
  local_84 = (double *)(&local_d0);
  fVar17 = 100.0;
  iVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  fVar10 = fVar10 / 2000.0 - 0.02;
  fVar11 = FUN_000a2ae0();
  fVar12 = FUN_000a2ae0();
  fVar18 = (fVar12 / 2000.0 + 0.145) * 0.5;
  fVar13 = FUN_000a2ae0();
  fVar13 = fVar13 / 2000.0;
  local_d0 = 0.0;
  local_c8 = 0;
  local_c0 = 0;
  local_78 = 0.0;
  local_70 = 0;
  local_60 = 0;
  local_68 = 0x3ff0000000000000;
  FUN_000357c8((double *)(adStack_b0),(double *)(&local_78));
  pdVar4 = (double *)((double *)FUN_000acbdc());
  FUN_00036c74((double *)(adStack_150),(double *)(pdVar4));
  FUN_00036d10((undefined4 *)((undefined4 *)&local_110),(double *)(local_84),(double *)(adStack_150));
  fVar12 = fVar17;
  do {
    if (0xb3 < iVar6 - 0x5aU) {
      fVar15 = *param_2;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar15 != 0.0) {
        fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
        sincosf((fVar14 * 3.1415927) / 180.0,&local_7c,&local_80);
        fVar16 = local_7c * fVar15;
        fVar14 = local_80 * fVar15 - (float)local_110;
        fVar15 = (float)local_108 + fVar16;
        fVar15 = fVar15 * fVar15 + fVar14 * fVar14;
        in_fpscr = in_fpscr & 0xfffffff;
        fVar14 = SQRT(fVar15);
        if (fVar15 < 0.0) {
          sqrtf(fVar15);
        }
        uVar1 = in_fpscr & 0xfffffff;
        uVar9 = uVar1 | (uint)(fVar10 < fVar14) << 0x1f | (uint)(fVar10 == fVar14) << 0x1e;
        in_fpscr = uVar9 | (uint)(NAN(fVar10) || NAN(fVar14)) << 0x1c;
        bVar3 = (byte)(uVar9 >> 0x18);
        if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (in_fpscr = uVar1, fVar14 <= fVar11 / 2000.0 + 0.145)) {
          fVar16 = ABS(fVar16);
          uVar2 = uVar1 | (uint)(fVar18 < fVar16) << 0x1f | (uint)(fVar18 == fVar16) << 0x1e;
          uVar9 = uVar2 | (uint)(NAN(fVar18) || NAN(fVar16)) << 0x1c;
          bVar3 = (byte)(uVar2 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
            uVar1 = uVar1 | (uint)(fVar12 < fVar14) << 0x1f | (uint)(fVar12 == fVar14) << 0x1e;
            uVar9 = uVar1 | (uint)(NAN(fVar12) || NAN(fVar14)) << 0x1c;
            uVar8 = 1;
            bVar3 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
              fVar12 = fVar14;
            }
          }
          uVar9 = uVar9 & 0xfffffff;
          uVar1 = uVar9 | (uint)(fVar13 < fVar16) << 0x1f | (uint)(fVar13 == fVar16) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar16)) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (uVar7 = 1, in_fpscr = uVar9, fVar14 < fVar17)) {
            fVar17 = fVar14;
          }
        }
      }
    }
    param_2 = (float *)(param_2 + 1);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x168);
  FUN_001f51d8((undefined4)(fVar17),(undefined4)(fVar12),(undefined1)(uVar7),(undefined1)(uVar8));
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2a9a));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_78)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"wf slow=",8);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar12));
  std____ostream_insert_char_std__char_traits_char(poVar5,",normal slow=",0xd);
  std__ostream___M_insert_double((double)fVar17);
  ceres_24ff84((undefined4 *)((undefined4 *)&local_78));
  return;
}

