/* REVIEW(float-cast): pcode has 12 int->float and 16 float->int reinterpret casts; rewrote 12 and 19 */

void FUN_000d0618(float *param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint extraout_r2;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  uint in_fpscr;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float *local_60;
  float local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  int local_44;
  
  iVar11 = 0;
  FUN_000cf2d0((int)((int)param_1));
  local_58 = (float *)((float *)0x0);
  local_54 = (float *)((float *)0x0);
  local_50 = (float *)((float *)0x0);
  if ((int)param_1[0x466] < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 0.0;
    pfVar6 = (float *)(param_1 + 0x198);
    do {
      HintPreloadData(pfVar6);
      HintPreloadData(pfVar6 + 1);
      fVar18 = pfVar6[-2];
      fVar13 = pfVar6[-1];
      fVar14 = FUN_000a2ae0();
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 / 2000.0 - 0.01 < fVar18) {
        dVar15 = BITCAST(double, VCVT_S32_TO_F64(fVar13,(byte)(in_fpscr >> 0x16) & 3));
        sincosf((float)((double)param_1[0x2d] - dVar15 * 0.017453),&local_6c,&local_70);
        fVar13 = param_1[0x2c] + local_6c * fVar18;
        pfVar19 = (float *)(BITCAST(float *, (param_1[0x2b] + local_70 * fVar18)));
        if (*(char *)(param_1 + 0x840) == '\0') {
          param_1[BITCAST(int, fVar12) * 2 + 0x56c] = BITCAST(float, pfVar19);
          param_1[BITCAST(int, fVar12) * 2 + 0x56d] = fVar13;
          local_48 = (float *)(BITCAST(float *, fVar13));
          local_4c = (float *)(pfVar19);
          if (local_54 == local_50) {
            FUN_000cd7fc((undefined4 *)(&local_58),(undefined4 *)(&local_4c));
          }
          else {
            if (local_54 != (float *)0x0) {
              *local_54 = BITCAST(float, pfVar19);
              local_54[1] = fVar13;
            }
            local_54 = (float *)(local_54 + 2);
          }
          fVar12 = BITCAST(float, (BITCAST(int, fVar12) + 1));
        }
        else {
          fVar14 = fmodf(BITCAST(float, pfVar19),0.05);
          local_64 = fmodf(fVar13,0.05);
          local_68 = BITCAST(float, pfVar19) - fVar14;
          local_64 = fVar13 - local_64;
          local_4c = (float *)((float *)0x0);
          local_48 = (float *)((float *)0x0);
          local_44 = 0;
          FUN_000cd644(local_68,local_64,0.05,(undefined4)(param_1),(undefined4 *)(&local_4c));
          iVar2 = (int)local_48 - (int)local_4c >> 3;
          if (iVar2 != 0) {
            pfVar7 = (float *)(local_4c + 0xe);
            iVar5 = 0;
            uVar9 = in_fpscr;
            do {
              HintPreloadData(pfVar7);
              fVar18 = pfVar7[-0xe];
              fVar14 = pfVar7[-0xd];
              in_fpscr = uVar9;
              if (BITCAST(float *, param_1[0x13]) != (float *)0x0) {
                pfVar8 = (float *)(param_1 + 0x12);
                pfVar10 = (float *)(BITCAST(float *, param_1[0x13]));
                do {
                  while ((uVar9 = uVar9 & 0xfffffff, fVar18 <= pfVar10[4] && (fVar14 <= pfVar10[5]))
                        ) {
                    pfVar3 = (float *)(pfVar10 + 2);
                    pfVar8 = (float *)(pfVar10);
                    pfVar10 = (float *)(BITCAST(float *, *pfVar3));
                    if (BITCAST(float *, *pfVar3) == (float *)0x0) goto LAB_000d0766;
                  }
                  pfVar10 = (float *)(BITCAST(float *, pfVar10[3]));
                } while (pfVar10 != (float *)0x0);
LAB_000d0766:
                in_fpscr = uVar9;
                if (pfVar8 != param_1 + 0x12) {
                  fVar16 = pfVar8[4];
                  uVar1 = uVar9 | (uint)(fVar16 < fVar18) << 0x1f | (uint)(fVar16 == fVar18) << 0x1e
                  ;
                  in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar18)) << 0x1c;
                  bVar4 = (byte)(uVar1 >> 0x18);
                  if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar18 = pfVar8[5];
                    uVar1 = uVar9 | (uint)(fVar18 < fVar14) << 0x1f |
                            (uint)(fVar18 == fVar14) << 0x1e;
                    in_fpscr = uVar1 | (uint)(NAN(fVar18) || NAN(fVar14)) << 0x1c;
                    bVar4 = (byte)(uVar1 >> 0x18);
                    if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      fVar14 = pfVar8[6];
                      uVar9 = uVar9 | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
                      in_fpscr = uVar9 | (uint)NAN(fVar14) << 0x1c;
                      bVar4 = (byte)(uVar9 >> 0x18);
                      if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                        param_1[BITCAST(int, fVar12) * 2 + 0x56c] = BITCAST(float, pfVar19);
                        param_1[BITCAST(int, fVar12) * 2 + 0x56d] = fVar13;
                        local_60 = (float *)(pfVar19);
                        local_5c = fVar13;
                        if (local_54 == local_50) {
                          FUN_000cd7fc((undefined4 *)(&local_58),(undefined4 *)(&local_60));
                        }
                        else {
                          if (local_54 != (float *)0x0) {
                            *local_54 = BITCAST(float, pfVar19);
                            local_54[1] = fVar13;
                          }
                          local_54 = (float *)(local_54 + 2);
                        }
                        fVar12 = BITCAST(float, (BITCAST(int, fVar12) + 1));
                        break;
                      }
                    }
                  }
                }
              }
              iVar5 = iVar5 + 1;
              pfVar7 = (float *)(pfVar7 + 2);
              uVar9 = in_fpscr;
            } while (iVar5 != iVar2);
          }
          if (local_4c != (float *)0x0) {
            operator_delete(local_4c);
          }
        }
      }
      iVar11 = iVar11 + 1;
      pfVar6 = (float *)(pfVar6 + 2);
    } while (iVar11 < (int)param_1[0x466]);
  }
  fVar13 = param_1[0x56a];
  fVar17 = *param_1;
  fVar16 = (param_1[0x858] - param_1[BITCAST(int, fVar13) * 2 + 0x467]) *
           (param_1[0x858] - param_1[BITCAST(int, fVar13) * 2 + 0x467]) +
           (param_1[0x857] - param_1[BITCAST(int, fVar13) * 2 + 0x466]) *
           (param_1[0x857] - param_1[BITCAST(int, fVar13) * 2 + 0x466]);
  fVar14 = tanhf(param_1[0x855] * 4.0);
  fVar18 = param_1[0x467];
  uVar9 = extraout_r2;
  if (fVar16 <= 0.5) {
    uVar9 = 0xcccd;
    param_1[5] = 1.0;
  }
  if (fVar16 <= 0.5) {
    param_1[0xb] = BITCAST(float, (uVar9 & 0xffff | 0x3dcc0000));
  }
  if (*(char *)(param_1 + 0x851) == '\0') {
    param_1[0xc] = fVar17 * fVar14 * fVar18 * 0.5;
    if ((BITCAST(float, (BITCAST(int, fVar13) + -1)) != param_1[0x84a]) || (1.0 < fVar16)) {
      fVar13 = tanhf(param_1[0x856] / 10.0);
      fVar13 = (0.95 - fVar13) * 0.25 * fVar18 * 0.5;
      param_1[7] = fVar13;
      param_1[6] = (1.0 - fVar13) - param_1[8];
      goto LAB_000d089e;
    }
  }
  else {
    param_1[0xc] = 0.3;
    if ((BITCAST(float, (BITCAST(int, fVar13) + -1)) != param_1[0x84a]) || (1.0 < fVar16)) {
      param_1[7] = 0.4;
      param_1[8] = 0.05;
      param_1[6] = 0.55;
      goto LAB_000d089e;
    }
  }
  param_1[7] = 0.1;
  param_1[0xc] = 0.25;
  param_1[6] = 0.9 - param_1[8];
LAB_000d089e:
  local_4c = (float *)((float *)0x0);
  local_48 = (float *)((float *)0x0);
  uVar9 = (int)local_54 - (int)local_58;
  local_44 = 0;
  pfVar6 = (float *)((float *)0x0);
  if ((int)uVar9 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pfVar6 = (float *)(operator_new(uVar9));
  }
  local_44 = (int)pfVar6 + uVar9;
  local_48 = (float *)(pfVar6);
  if (local_58 != local_54) {
    pfVar19 = (float *)(pfVar6);
    pfVar7 = (float *)(local_58);
    do {
      if (pfVar19 != (float *)0x0) {
        fVar13 = pfVar7[1];
        *pfVar19 = *pfVar7;
        pfVar19[1] = fVar13;
      }
      pfVar7 = (float *)(pfVar7 + 2);
      pfVar19 = (float *)(pfVar19 + 2);
    } while (pfVar7 != local_54);
    local_48 = (float *)((float *)((int)pfVar6 + ((int)pfVar7 - (int)(local_58 + 2) & 0xfffffff8U) + 8));
  }
  local_4c = (float *)(pfVar6);
  FUN_000d0104((int)((int)param_1),(undefined4 *)(&local_4c));
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  FUN_000cc424((undefined4 *)(&DAT_0048fcfc),(undefined4 *)(param_1 + 0x841));
  param_1[0x849] = fVar12;
  if (local_58 != (float *)0x0) {
    operator_delete(local_58);
  }
  return;
}

