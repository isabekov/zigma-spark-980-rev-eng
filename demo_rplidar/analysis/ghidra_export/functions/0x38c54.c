/* REVIEW(float-cast): pcode has 25 int->float and 1 float->int reinterpret casts; rewrote 31 and 1 */

undefined4
FUN_00038c54(float *param_1,float *param_2,float *param_3,int *param_4,uint *param_5,
            undefined4 param_6,undefined4 *param_7,char param_8,byte param_9,char param_10,
            char param_11)

{
  bool bVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  undefined4 uVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  void *local_9c;
  float *local_8c;
  float *local_88;
  float *local_84;
  short *local_80;
  int local_7c;
  undefined4 local_78;
  float *local_74;
  float local_70;
  uint local_6c;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  param_4[1] = *param_4;
  fVar23 = *param_1;
  local_8c = (float *)((float *)0x0);
  local_88 = (float *)((float *)0x0);
  local_84 = (float *)((float *)0x0);
  if (param_10 != '\0') {
    fVar18 = FUN_000a2ae0();
    local_74 = (float *)((float *)CONCAT22(local_74._2_2_,*(undefined2 *)((int)param_1 + 0x2a)));
    FUN_0002d35c(((fVar18 / 2000.0) * 5.0) / 9.0,(int)((int)(param_1 + 0xc)),(float *)(param_2),(char *)((char *)&local_74));
    FUN_00029c78(fVar23,(int)((int)param_1),(float *)(param_2));
  }
  if (param_11 != '\0') {
    FUN_00029c78(fVar23,(int)((int)param_1),(float *)(param_3));
  }
  fVar23 = param_1[0xd];
  fVar18 = BITCAST(float, *(undefined8 *)(param_1 + 0xe));
  fVar19 = BITCAST(float, ((ulonglong)*(undefined8 *)(param_1 + 0xe) >> 0x20));
  fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar18 + fVar23 * *param_3),(byte)(in_fpscr >> 0x16) & 3
                                     ));
  fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar18 + fVar23 * BITCAST(float, *(undefined8 *)param_2)),
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar19 + fVar23 * param_3[1]),
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar19 + fVar23 * BITCAST(float, ((ulonglong)
                                                                      *(undefined8 *)param_2 >> 0x20
                                                                     ))),(byte)(in_fpscr >> 0x16) & 3
                                     ));
  printf("PP: (%d,%d) -> (%d,%d)\n",(int)(short)(int)fVar18,(int)(short)(int)fVar23,
         (int)(short)(int)fVar20,(int)(short)(int)fVar22);
  local_80 = (short *)((short *)0x0);
  local_7c = 0;
  local_74 = (float *)(param_1 + 0x10);
  local_78 = 0;
  local_64 = (void *)((void *)0x0);
  local_60 = 0;
  local_5c = 0;
  local_70 = BITCAST(float, ((int)fVar18 & 0xffffU | (int)fVar23 << 0x10));
  local_58 = 0;
  local_6c = (int)fVar20 & 0xffffU | (int)fVar22 << 0x10;
  local_50 = (undefined4 *)((undefined4 *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_54 = 0x93;
  if (param_8 == '\0') {
    iVar5 = FUN_00037f78((int *)((int *)&local_74),(int)(400),(int)((uint)param_9));
  }
  else {
    iVar5 = FUN_00038610((int *)((int *)&local_74));
  }
  FUN_0002f718((uint *)((uint *)&local_80),(uint *)((uint *)&local_64));
  *param_7 = local_58;
  if (local_50 != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)(local_50);
    do {
      local_50 = (undefined4 *)((undefined4 *)puVar10[1]);
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete_f71457((void *)*puVar10);
      }
      operator_delete_ov2(puVar10,8);
      puVar10 = (undefined4 *)(local_50);
    } while (local_50 != (undefined4 *)0x0);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (iVar5 == 0) {
    local_88 = (float *)(local_8c);
    if (local_80 != (short *)0x0) {
      operator_delete(local_80);
    }
    puts("fail to compute path");
    uVar13 = 0xffffffff;
  }
  else {
    uVar6 = local_7c - (int)local_80 >> 2;
    local_88 = (float *)(local_8c);
    if (uVar6 != 0) {
      FUN_0002f62c((int *)((int *)&local_8c),(uint)(uVar6));
      uVar6 = (int)local_88 - (int)local_8c >> 3;
      if (uVar6 != 0) {
        if (uVar6 < 9) {
          uVar7 = 0;
        }
        else {
          uVar7 = (uVar6 - 9 & 0xfffffff8) + 8;
          uVar9 = 0;
          psVar8 = (short *)(local_80);
          pfVar12 = (float *)(local_8c + 0x14);
          do {
            uVar9 = uVar9 + 8;
            fVar20 = param_1[0xe];
            fVar21 = param_1[0xc];
            fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[1],(byte)(in_fpscr >> 0x16) & 3));
            HintPreloadData(pfVar12);
            HintPreloadData(pfVar12 + 8);
            fVar19 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar8,(byte)(in_fpscr >> 0x16) & 3));
            HintPreloadData(pfVar12 + 1);
            fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[3],(byte)(in_fpscr >> 0x16) & 3));
            fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[2],(byte)(in_fpscr >> 0x16) & 3));
            sVar3 = psVar8[5];
            pfVar12[-0x13] = ((fVar23 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-0x14] = ((fVar19 + 0.5) - fVar20) * fVar21;
            fVar19 = param_1[0xe];
            fVar21 = param_1[0xc];
            fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)sVar3,(byte)(in_fpscr >> 0x16) & 3));
            fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[4],(byte)(in_fpscr >> 0x16) & 3));
            sVar3 = psVar8[7];
            pfVar12[-0x11] = ((fVar18 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-0x12] = ((fVar22 + 0.5) - fVar19) * fVar21;
            fVar19 = param_1[0xe];
            fVar21 = param_1[0xc];
            fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)sVar3,(byte)(in_fpscr >> 0x16) & 3));
            fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[6],(byte)(in_fpscr >> 0x16) & 3));
            pfVar12[-0xf] = ((fVar23 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-0x10] = ((fVar20 + 0.5) - fVar19) * fVar21;
            fVar23 = param_1[0xe];
            fVar20 = param_1[0xc];
            HintPreloadData(pfVar12 + 9);
            pfVar12[-0xd] = ((fVar18 + 0.5) - param_1[0xf]) * fVar20;
            pfVar12[-0xe] = ((fVar22 + 0.5) - fVar23) * fVar20;
            fVar21 = param_1[0xc];
            fVar20 = param_1[0xe];
            fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[9],(byte)(in_fpscr >> 0x16) & 3));
            fVar19 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[8],(byte)(in_fpscr >> 0x16) & 3));
            sVar3 = psVar8[0xf];
            fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[0xb],(byte)(in_fpscr >> 0x16) & 3));
            fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[10],(byte)(in_fpscr >> 0x16) & 3));
            sVar4 = psVar8[0xd];
            pfVar12[-0xb] = ((fVar18 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-0xc] = ((fVar19 + 0.5) - fVar20) * fVar21;
            fVar19 = param_1[0xe];
            fVar21 = param_1[0xc];
            fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
            fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[0xc],(byte)(in_fpscr >> 0x16) & 3));
            pfVar12[-9] = ((fVar23 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-10] = ((fVar22 + 0.5) - fVar19) * fVar21;
            fVar19 = param_1[0xe];
            fVar21 = param_1[0xc];
            fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)sVar3,(byte)(in_fpscr >> 0x16) & 3));
            fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)psVar8[0xe],(byte)(in_fpscr >> 0x16) & 3));
            pfVar12[-7] = ((fVar18 + 0.5) - param_1[0xf]) * fVar21;
            pfVar12[-8] = ((fVar20 + 0.5) - fVar19) * fVar21;
            fVar18 = param_1[0xe];
            fVar20 = param_1[0xc];
            pfVar12[-5] = ((fVar23 + 0.5) - param_1[0xf]) * fVar20;
            pfVar12[-6] = ((fVar22 + 0.5) - fVar18) * fVar20;
            psVar8 = (short *)(psVar8 + 0x10);
            pfVar12 = (float *)(pfVar12 + 0x10);
          } while (uVar7 != uVar9);
        }
        psVar8 = (short *)(local_80 + uVar7 * 2);
        pfVar12 = (float *)(local_8c + uVar7 * 2);
        do {
          psVar2 = (short *)(psVar8 + 1);
          fVar18 = param_1[0xe];
          psVar8 = (short *)(psVar8 + 2);
          fVar19 = param_1[0xc];
          iVar5 = uVar7 * 2;
          uVar7 = uVar7 + 1;
          fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3));
          fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)local_80[iVar5],(byte)(in_fpscr >> 0x16) & 3));
          pfVar12[1] = ((fVar23 + 0.5) - param_1[0xf]) * fVar19;
          *pfVar12 = ((fVar20 + 0.5) - fVar18) * fVar19;
          pfVar12 = (float *)(pfVar12 + 2);
        } while (uVar7 < uVar6);
      }
    }
    if (local_84 == local_88) {
      FUN_0002f564((int *)((int *)&local_8c),(undefined4 *)(param_3));
    }
    else {
      if (local_88 != (float *)0x0) {
        fVar23 = param_3[1];
        *local_88 = *param_3;
        local_88[1] = fVar23;
      }
      local_88 = (float *)(local_88 + 2);
    }
    if (local_80 != (short *)0x0) {
      operator_delete(local_80);
    }
    uVar7 = *param_5;
    uVar9 = (int)local_88 - (int)local_8c >> 3;
    uVar6 = uVar9;
    if ((int)uVar7 < (int)uVar9) {
      uVar6 = uVar7;
    }
    *param_5 = uVar6;
    *(bool *)param_6 = (int)uVar7 < (int)uVar9 && uVar7 < uVar9;
    if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("vector::reserve");
    }
    pvVar14 = (void *)((void *)*param_4);
    if ((uint)(param_4[2] - (int)pvVar14 >> 3) < uVar6) {
      pvVar16 = (void *)((void *)param_4[1]);
      if (uVar6 == 0) {
        uVar6 = 0;
        local_9c = (void *)((void *)0x0);
        pvVar17 = (void *)(pvVar14);
      }
      else {
        uVar6 = uVar6 << 3;
        local_9c = (void *)(operator_new(uVar6));
        pvVar17 = (void *)((void *)*param_4);
      }
      if (pvVar14 != pvVar16) {
        iVar11 = (int)pvVar14 + 8;
        iVar5 = 0xc - iVar11;
        puVar10 = (undefined4 *)((undefined4 *)((int)local_9c + 4));
        pvVar15 = (void *)(local_9c);
        do {
          if (pvVar15 != (void *)0x0) {
            uVar13 = *(undefined4 *)(iVar11 + -4);
            puVar10[-1] = *(undefined4 *)(iVar11 + -8);
            *puVar10 = uVar13;
            puVar10[-1] = *(undefined4 *)(iVar11 + -8);
            *(undefined4 *)((int)pvVar15 + 4) = *(undefined4 *)(iVar11 + -4);
          }
          puVar10 = (undefined4 *)(puVar10 + 2);
          pvVar15 = (void *)((void *)((int)pvVar15 + 8));
          iVar11 = iVar11 + 8;
        } while ((undefined4 *)((int)pvVar16 + iVar5 + (int)local_9c) != puVar10);
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      *param_4 = (int)local_9c;
      param_4[1] = ((int)pvVar16 - (int)pvVar14) + (int)local_9c;
      param_4[2] = (int)local_9c + uVar6;
    }
    fVar23 = FUN_000a2ae0();
    uVar6 = *param_5;
    fVar23 = (fVar23 / 2000.0) * 0.5;
    if (0 < (int)uVar6) {
      iVar5 = 0;
      uVar7 = 1;
      do {
        while( true ) {
          local_74 = (float *)(BITCAST(float *, local_8c[iVar5 * 2]));
          local_70 = (local_8c + iVar5 * 2)[1];
          if (iVar5 == 0) break;
LAB_00038f0a:
          if ((int)uVar7 < (int)uVar6) {
            fVar18 = (local_70 - param_3[1]) * (local_70 - param_3[1]) +
                     (BITCAST(float, local_74) - *param_3) * (BITCAST(float, local_74) - *param_3);
            if (fVar18 < 0.0) {
              sqrtf(fVar18);
            }
            if (SQRT(fVar18) < fVar23) {
              pfVar12 = (float *)((float *)param_4[1]);
              if (pfVar12 == (float *)param_4[2]) {
                FUN_0002f564((int *)(param_4),(undefined4 *)(param_3));
              }
              else {
                if (pfVar12 != (float *)0x0) {
                  fVar23 = param_3[1];
                  *pfVar12 = *param_3;
                  pfVar12[1] = fVar23;
                }
                param_4[1] = (int)(pfVar12 + 2);
              }
              *param_5 = uVar7;
              goto LAB_00038fee;
            }
          }
          puVar10 = (undefined4 *)((undefined4 *)param_4[1]);
          if (puVar10 == (undefined4 *)param_4[2]) {
            FUN_0002f564((int *)(param_4),(undefined4 *)(&local_74));
          }
          else {
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = local_74;
              puVar10[1] = local_70;
            }
            param_4[1] = (int)(puVar10 + 2);
          }
          uVar6 = *param_5;
          iVar5 = iVar5 + 1;
          bVar1 = (int)uVar6 <= (int)uVar7;
          uVar7 = uVar7 + 1;
          if (bVar1) goto LAB_00038fee;
        }
        fVar18 = (local_70 - param_2[1]) * (local_70 - param_2[1]) +
                 (BITCAST(float, local_74) - *param_2) * (BITCAST(float, local_74) - *param_2);
        if (fVar18 < 0.0) {
          sqrtf(fVar18);
        }
        if (fVar23 <= SQRT(fVar18)) {
          uVar6 = *param_5;
          goto LAB_00038f0a;
        }
        pfVar12 = (float *)((float *)param_4[1]);
        if (pfVar12 == (float *)param_4[2]) {
          FUN_0002f564((int *)(param_4),(undefined4 *)(param_2));
        }
        else {
          if (pfVar12 != (float *)0x0) {
            fVar18 = param_2[1];
            *pfVar12 = *param_2;
            pfVar12[1] = fVar18;
          }
          param_4[1] = (int)(pfVar12 + 2);
        }
        uVar6 = *param_5;
        iVar5 = 1;
        bVar1 = (int)uVar7 < (int)uVar6;
        uVar7 = uVar7 + 1;
      } while (bVar1);
    }
LAB_00038fee:
    printf("FoundP(%f, %f) to (%f, %f)",(double)*param_2,(double)param_2[1],(double)*param_3,
           (double)param_3[1]);
    uVar13 = 0;
  }
  if (local_8c != (float *)0x0) {
    operator_delete(local_8c);
  }
  return uVar13;
}

