/* REVIEW(float-cast): pcode has 8 int->float and 0 float->int reinterpret casts; rewrote 11 and 0 */

void FUN_000d3a50(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int *param_9)

{
  float *pfVar1;
  int iVar2;
  ulonglong uVar3;
  bool bVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char cVar24;
  char cVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  void *pvVar31;
  int iVar32;
  void *pvVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  byte bVar40;
  byte bVar41;
  char cVar42;
  bool bVar43;
  bool bVar44;
  uint in_fpscr;
  float fVar45;
  undefined8 in_d0;
  double dVar46;
  float fVar47;
  int iVar49;
  double dVar48;
  float fVar50;
  float fVar51;
  float fVar52;
  ulonglong uVar53;
  uint local_114;
  uint local_110;
  int local_104;
  uint local_100;
  int local_f0;
  uint local_ec;
  int local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d4;
  int local_b8;
  uint local_b4;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  void *local_68;
  undefined4 local_64;
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  void *local_54;
  int *local_50;
  int *local_4c;
  uint local_48 [5];
  
  fVar52 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  *param_9 = 0;
  fVar51 = 1.0 / BITCAST(float, in_d0);
  local_78 = (void *)((void *)0x0);
  local_74 = 0;
  local_70 = 0;
  local_6c = (void *)((void *)0x0);
  local_68 = (void *)((void *)0x0);
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = (int *)((int *)0x0);
  local_4c = (int *)((int *)0x0);
  local_80 = 0;
  local_7c = 0;
  dVar46 = round(3.141592653589793 / (double)fVar52);
  iVar2 = (int)(longlong)dVar46;
  fVar45 = BITCAST(float, VCVT_S32_TO_F32((param_2 + param_3) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3));
  fVar45 = roundf(fVar45 / BITCAST(float, in_d0));
  iVar49 = (int)fVar45;
  uVar26 = (iVar49 + 2) * (iVar2 + 2);
  if (uVar26 == 0) {
    uVar19 = 0;
    if (param_3 * param_2 != 0) goto LAB_000d3af2;
    uVar11 = iVar2 << 1;
    uVar19 = 0;
    if (uVar11 == 0) goto LAB_000d3b16;
  }
  else {
    FUN_0002fdbc((int *)((int *)&local_78),(uint)(uVar26));
    uVar11 = param_3 * param_2;
    uVar19 = (int)local_68 - (int)local_6c;
    if (uVar19 < uVar11) {
LAB_000d3af2:
      FUN_0002fdbc((int *)((int *)&local_6c),(uint)(param_3 * param_2 - uVar19));
      iVar18 = (int)local_5c - (int)local_60;
    }
    else {
      if (uVar11 < uVar19) {
        local_68 = (void *)((void *)((int)local_6c + uVar11));
      }
      iVar18 = (int)local_5c - (int)local_60;
    }
    uVar19 = iVar18 >> 2;
    uVar11 = iVar2 * 2;
    if (uVar11 <= uVar19) {
      if (uVar11 < uVar19) {
        local_5c = (void *)((void *)((int)local_60 + iVar2 * 8));
      }
      goto LAB_000d3b16;
    }
  }
  FUN_0005420c((int *)((int *)&local_60),(uint)(uVar11 - uVar19));
LAB_000d3b16:
  memset(local_78,0,uVar26);
  pvVar6 = (void *)(local_60);
  if (0 < iVar2) {
    fVar45 = 0.0;
    if (iVar2 < 5) {
      iVar18 = 0;
      fVar47 = 1.0;
      fVar50 = fVar45;
    }
    else {
      iVar18 = 0;
      iVar20 = (int)local_60 + 0x44;
      fVar47 = 1.0;
      fVar50 = fVar45;
      do {
        iVar18 = iVar18 + 4;
        HintPreloadData(iVar20);
        *(float *)(iVar20 + -0x44) = fVar47 * fVar51;
        *(float *)(iVar20 + -0x40) = fVar45 * fVar51;
        sincosf(fVar52 + fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar52 + fVar50;
        *(float *)(iVar20 + -0x3c) = local_88 * fVar51;
        *(float *)(iVar20 + -0x38) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar50;
        *(float *)(iVar20 + -0x34) = local_88 * fVar51;
        *(float *)(iVar20 + -0x30) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar50;
        *(float *)(iVar20 + -0x2c) = local_88 * fVar51;
        *(float *)(iVar20 + -0x28) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        iVar20 = iVar20 + 0x20;
        fVar47 = local_88;
        fVar45 = local_84;
      } while ((iVar2 - 5U & 0xfffffffc) + 4 != iVar18);
    }
    pfVar30 = (float *)((float *)((int)pvVar6 + iVar18 * 8));
    while( true ) {
      iVar18 = iVar18 + 1;
      fVar50 = fVar50 + fVar52;
      *pfVar30 = fVar47 * fVar51;
      pfVar30[1] = fVar45 * fVar51;
      if (iVar2 <= iVar18) break;
      sincosf(fVar50,&local_84,&local_88);
      pfVar30 = (float *)(pfVar30 + 2);
      fVar47 = local_88;
      fVar45 = local_84;
    }
  }
  pvVar5 = (void *)(local_6c);
  local_7c = 0;
  if (0 < (int)param_3) {
    do {
      iVar18 = local_7c * param_2;
      local_80 = 0;
      if (0 < param_2) {
        do {
          while (*(char *)(iVar18 + param_1 + local_80) == '\0') {
            *(undefined1 *)((int)pvVar5 + local_80 + iVar18) = 0;
LAB_000d3c92:
            local_80 = local_80 + 1;
            if (param_2 <= local_80) goto LAB_000d3cc8;
          }
          *(undefined1 *)((int)pvVar5 + local_80 + iVar18) = 1;
          if (local_50 == local_4c) {
            FUN_000d39ac((undefined4 *)(&local_54),(undefined4 *)(&local_80));
            goto LAB_000d3c92;
          }
          if (local_50 != (int *)0x0) {
            *local_50 = local_80;
            local_50[1] = local_7c;
          }
          local_50 = (int *)(local_50 + 2);
          local_80 = local_80 + 1;
        } while (local_80 < param_2);
      }
LAB_000d3cc8:
      local_7c = local_7c + 1;
    } while (local_7c < (int)param_3);
  }
  local_d4 = (int)local_50 - (int)local_54 >> 3;
  pvVar33 = (void *)(local_54);
  if ((int)local_d4 < 1) {
LAB_000d4620:
    if (pvVar33 != (void *)0x0) {
      operator_delete(pvVar33);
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
    return;
  }
  local_ec = local_d4 - 1;
  iVar18 = iVar49 * 2;
  uVar26 = (iVar49 + -1) / 2;
  iVar20 = (iVar2 - 5U & 0xfffffffc) + 4;
  local_f0 = local_ec * 8;
  uVar19 = param_4 - 1;
  uVar3 = 0xffffffffffffffff;
LAB_000d3d2c:
  uVar11 = local_d4;
  local_d4 = local_ec;
  uVar3 = (uVar3 & 0xffffffff) * 0xf83f630a + (uVar3 >> 0x20);
  uVar53 = __aeabi_uidivmod((uint)uVar3,uVar11);
  iVar34 = (int)(uVar53 >> 0x20);
  puVar15 = (undefined4 *)((undefined4 *)((int)pvVar33 + iVar34 * 8));
  local_e0 = *(uint *)((int)pvVar33 + iVar34 * 8);
  local_dc = puVar15[1];
  uVar12 = ((undefined4 *)((int)pvVar33 + local_f0))[1];
  local_48[0] = 0;
  *puVar15 = *(undefined4 *)((int)pvVar33 + local_f0);
  puVar15[1] = uVar12;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  if (*(char *)((int)pvVar5 + local_e0 + local_dc * param_2) != '\0') {
    uVar11 = uVar19;
    if (iVar2 < 1) {
      iVar34 = 0;
    }
    else {
      fVar45 = BITCAST(float, VCVT_S32_TO_F32(local_e0,(byte)(in_fpscr >> 0x16) & 3));
      iVar34 = 0;
      fVar52 = BITCAST(float, VCVT_S32_TO_F32(local_dc,(byte)(in_fpscr >> 0x16) & 3));
      if (iVar2 < 5) {
        iVar28 = 0;
        pvVar33 = (void *)(local_78);
      }
      else {
        iVar28 = 0;
        iVar32 = (int)local_78 + iVar49;
        iVar34 = 0;
        iVar29 = (int)pvVar6 + 0x3c;
        pvVar31 = (void *)(local_78);
        do {
          HintPreloadData(iVar29);
          fVar51 = roundf(fVar52 * *(float *)(iVar29 + -0x38) + fVar45 * *(float *)(iVar29 + -0x3c))
          ;
          bVar41 = *(char *)((int)pvVar31 + (int)fVar51 + uVar26) + 1;
          uVar21 = (uint)bVar41;
          *(byte *)((int)pvVar31 + (int)fVar51 + uVar26) = bVar41;
          if ((int)uVar11 < (int)uVar21) {
            iVar34 = iVar28;
          }
          if ((int)uVar11 < (int)uVar21) {
            uVar11 = uVar21;
          }
          pvVar33 = (void *)((void *)((int)pvVar31 + iVar49 * 4));
          fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x34) + fVar52 * *(float *)(iVar29 + -0x30))
          ;
          bVar41 = *(char *)(iVar32 + (int)fVar51 + uVar26) + 1;
          uVar21 = (uint)bVar41;
          *(byte *)(iVar32 + (int)fVar51 + uVar26) = bVar41;
          if ((int)uVar11 < (int)uVar21) {
            iVar34 = iVar28 + 1;
          }
          if ((int)uVar11 < (int)uVar21) {
            uVar11 = uVar21;
          }
          fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x2c) + fVar52 * *(float *)(iVar29 + -0x28))
          ;
          bVar41 = *(char *)((int)pvVar31 + (int)fVar51 + uVar26 + iVar18) + 1;
          uVar21 = (uint)bVar41;
          *(byte *)((int)pvVar31 + (int)fVar51 + uVar26 + iVar18) = bVar41;
          if ((int)uVar11 < (int)uVar21) {
            iVar34 = iVar28 + 2;
          }
          if ((int)uVar11 < (int)uVar21) {
            uVar11 = uVar21;
          }
          fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x24) + fVar52 * *(float *)(iVar29 + -0x20))
          ;
          iVar36 = iVar28 + 3;
          iVar28 = iVar28 + 4;
          iVar38 = iVar18 + iVar32;
          iVar32 = iVar32 + iVar49 * 4;
          bVar41 = *(char *)(iVar38 + (int)fVar51 + uVar26) + 1;
          if ((int)uVar11 < (int)(uint)bVar41) {
            uVar11 = (uint)bVar41;
            iVar34 = iVar36;
          }
          *(byte *)(iVar38 + (int)fVar51 + uVar26) = bVar41;
          iVar29 = iVar29 + 0x20;
          pvVar31 = (void *)(pvVar33);
        } while (iVar20 != iVar28);
      }
      pfVar30 = (float *)((float *)((int)pvVar6 + iVar28 * 8));
      do {
        pfVar1 = (float *)(pfVar30 + 1);
        fVar51 = *pfVar30;
        pfVar30 = (float *)(pfVar30 + 2);
        fVar51 = roundf(fVar45 * fVar51 + fVar52 * *pfVar1);
        bVar41 = *(char *)((int)pvVar33 + (int)fVar51 + uVar26) + 1;
        if ((int)uVar11 < (int)(uint)bVar41) {
          uVar11 = (uint)bVar41;
          iVar34 = iVar28;
        }
        iVar28 = iVar28 + 1;
        *(byte *)((int)pvVar33 + (int)fVar51 + uVar26) = bVar41;
        pvVar33 = (void *)((void *)((int)pvVar33 + iVar49));
      } while (iVar28 < iVar2);
    }
    if (param_4 <= (int)uVar11) {
      pfVar30 = (float *)((float *)((int)pvVar6 + iVar34 * 8));
      fVar52 = pfVar30[1];
      fVar45 = *pfVar30;
      uVar11 = in_fpscr & 0xfffffff;
      if (ABS(fVar52) <= ABS(fVar45)) {
        uVar21 = uVar11 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e;
        uVar11 = uVar21 | (uint)NAN(fVar45) << 0x1c;
        bVar41 = (byte)(uVar21 >> 0x18);
        bVar40 = bVar41 >> 7;
        bVar43 = (bool)(bVar41 >> 6 & 1);
        bVar41 = (byte)(uVar11 >> 0x1c) & 1;
        bVar4 = false;
        local_b4 = (uint)(!bVar43 && bVar40 == bVar41);
        if (bVar43 || bVar40 != bVar41) {
          local_b4 = 0xffffffff;
        }
        fVar45 = roundf(-(fVar52 * 65536.0) / ABS(fVar45));
        local_b8 = (int)fVar45;
        local_e0 = local_e0 * 0x10000 + 0x8000;
      }
      else {
        local_b8 = 1;
        bVar4 = true;
        if (0.0 <= fVar52) {
          local_b8 = -1;
        }
        fVar45 = roundf((fVar45 * 65536.0) / ABS(fVar52));
        local_b4 = (uint)fVar45;
        local_dc = local_dc * 0x10000 + 0x8000;
      }
      uVar21 = (int)local_dc >> 0x10;
      if (bVar4) {
        uVar35 = local_e0;
      }
      else {
        uVar35 = (int)local_e0 >> 0x10;
        uVar21 = local_dc;
      }
      local_e4 = 0;
      local_104 = local_b8;
      local_100 = local_b4;
LAB_000d3fe4:
      local_110 = 0;
      local_48[local_e4 * 2 + 1] = uVar21;
      local_48[local_e4 * 2] = uVar35;
      uVar7 = local_48[0];
      uVar37 = local_dc;
      uVar39 = local_e0;
      do {
        uVar8 = local_48[2];
        uVar22 = (int)uVar37 >> 0x10;
        uVar10 = (int)uVar39 >> 0x10;
        if (bVar4) {
          uVar13 = uVar22 - 1;
          uVar23 = uVar22;
          uVar16 = uVar39;
          local_114 = uVar39;
        }
        else {
          uVar23 = uVar37;
          uVar16 = uVar10 - 1;
          uVar13 = uVar37;
          local_114 = uVar10;
        }
        if (param_2 <= (int)uVar16 || (int)uVar16 < 0) goto LAB_000d415c;
        uVar9 = uVar13 >> 0x1f;
        uVar17 = uVar9;
        if ((int)param_3 <= (int)uVar13) {
          uVar17 = 1;
        }
        if (uVar17 == 0) {
          iVar34 = uVar13 * param_2;
          cVar42 = *(char *)((int)pvVar5 + uVar16 + iVar34) != '\0';
          if ((bool)cVar42) {
            cVar24 = '\x03';
            cVar25 = '\x02';
            uVar23 = uVar13;
            local_114 = uVar16;
          }
          else {
            cVar24 = '\x02';
            cVar25 = '\x01';
          }
          if (bVar4) {
            uVar9 = uVar22 >> 0x1f;
            uVar10 = uVar9;
            if ((int)param_3 <= (int)uVar22) {
              uVar10 = 1;
            }
            if (uVar10 == 0) {
              bVar43 = *(char *)((int)pvVar5 + uVar22 * param_2 + uVar16) == '\0';
              if (!bVar43) {
                uVar23 = uVar22;
              }
              uVar22 = uVar22 + 1;
              uVar9 = uVar22 >> 0x1f;
              if (bVar43) {
                cVar24 = cVar25;
              }
              else {
                local_114 = uVar16;
                cVar42 = cVar25;
              }
              uVar10 = uVar9;
              if ((int)param_3 <= (int)uVar22) {
                uVar10 = 1;
              }
              if ((uVar10 == 0) && (*(char *)((int)pvVar5 + uVar22 * param_2 + uVar16) != '\0')) {
                uVar23 = uVar22;
                local_114 = uVar16;
                cVar42 = cVar24;
              }
              if (param_2 <= (int)uVar16) goto LAB_000d415c;
            }
          }
          else {
            if (param_2 <= (int)uVar10 || (int)uVar10 < 0) goto LAB_000d415c;
            uVar16 = uVar10 + 1;
            if (*(char *)((int)pvVar5 + uVar10 + iVar34) == '\0') {
              cVar24 = cVar25;
            }
            else {
              local_114 = uVar10;
              uVar23 = uVar13;
              cVar42 = cVar25;
            }
            if (param_2 <= (int)uVar16 || (int)uVar16 < 0) goto LAB_000d415c;
            uVar22 = uVar13;
            if (*(char *)((int)pvVar5 + iVar34 + uVar16) != '\0') {
              uVar23 = uVar13;
              local_114 = uVar16;
              cVar42 = cVar24;
            }
          }
          if ((int)param_3 <= (int)uVar22) {
            uVar9 = 1;
          }
          if (uVar9 != 0) goto LAB_000d415c;
          if ((cVar42 != '\x01') || (*(char *)((int)pvVar5 + local_114 + uVar23 * param_2) == '\0'))
          goto LAB_000d40c0;
          local_48[local_e4 * 2 + 1] = uVar23;
          local_48[local_e4 * 2] = local_114;
          local_110 = 0;
        }
        else {
          if (uVar17 != 0) goto LAB_000d415c;
LAB_000d40c0:
          local_110 = local_110 + 1;
          if (param_6 < (int)local_110) goto LAB_000d415c;
        }
        uVar39 = uVar39 + local_104;
        uVar37 = uVar37 + local_100;
      } while( true );
    }
    goto LAB_000d4328;
  }
  goto LAB_000d432a;
LAB_000d415c:
  local_e4 = local_e4 + 1;
  if (local_e4 == 2) goto code_r0x000d4168;
  local_104 = -local_b8;
  local_100 = -local_b4;
  goto LAB_000d3fe4;
code_r0x000d4168:
  dVar46 = BITCAST(double, VCVT_S32_TO_F64(param_5,(byte)(uVar11 >> 0x16) & 3));
  dVar48 = BITCAST(double, VCVT_S32_TO_F64(local_48[2] - local_48[0],(byte)(uVar11 >> 0x16) & 3));
  uVar21 = uVar11 & 0xfffffff | (uint)(dVar46 == ABS(dVar48)) << 0x1e;
  in_fpscr = uVar21 | (uint)(ABS(dVar48) <= dVar46) << 0x1d;
  if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar21 >> 0x1e,0)) {
    bVar43 = true;
  }
  else {
    dVar48 = BITCAST(double, VCVT_S32_TO_F64(local_48[3] - local_48[1],(byte)(in_fpscr >> 0x16) & 3));
    uVar11 = uVar11 & 0xfffffff | (uint)(dVar46 == ABS(dVar48)) << 0x1e;
    in_fpscr = uVar11 | (uint)(ABS(dVar48) <= dVar46) << 0x1d;
    bVar43 = !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0);
  }
  local_110 = local_b4;
  local_114 = local_b8;
  local_104 = 0;
  uVar11 = param_3;
LAB_000d41c6:
  uVar21 = local_e0;
  uVar35 = local_dc;
  do {
    uVar39 = (int)uVar35 >> 0x10;
    uVar37 = (int)uVar21 >> 0x10;
    if (bVar4) {
      uVar23 = uVar39 - 1;
      uVar10 = uVar21;
      uVar16 = uVar21;
      uVar22 = uVar39;
    }
    else {
      uVar10 = uVar37;
      uVar23 = uVar35;
      uVar16 = uVar37 - 1;
      uVar22 = uVar35;
    }
    if (param_2 <= (int)uVar16 || (int)uVar16 < 0) break;
    uVar17 = uVar23 >> 0x1f;
    uVar13 = uVar17;
    if ((int)param_3 <= (int)uVar23) {
      uVar13 = 1;
    }
    if (uVar13 == 0) {
      iVar34 = uVar23 * param_2;
      bVar44 = *(char *)((int)pvVar5 + uVar16 + iVar34) != '\0';
      if (bVar44) {
        uVar9 = 3;
        uVar13 = 2;
        uVar22 = uVar23;
        uVar10 = uVar16;
      }
      else {
        uVar9 = 2;
        uVar13 = 1;
      }
      uVar14 = (uint)bVar44;
      if (bVar4) {
        uVar17 = uVar39 >> 0x1f;
        uVar37 = uVar17;
        if ((int)param_3 <= (int)uVar39) {
          uVar37 = 1;
        }
        if (uVar37 == 0) {
          bVar44 = *(char *)((int)pvVar5 + uVar39 * param_2 + uVar16) != '\0';
          uVar37 = uVar39;
          if (!bVar44) {
            uVar11 = uVar13;
            uVar13 = uVar14;
            uVar37 = uVar22;
          }
          uVar39 = uVar39 + 1;
          uVar17 = uVar39 >> 0x1f;
          if (bVar44) {
            uVar10 = uVar16;
            uVar11 = uVar9;
          }
          uVar23 = uVar17;
          if ((int)param_3 <= (int)uVar39) {
            uVar23 = 1;
          }
          uVar22 = uVar37;
          uVar14 = uVar13;
          if ((uVar23 == 0) && (*(char *)((int)pvVar5 + uVar39 * param_2 + uVar16) != '\0')) {
            uVar22 = uVar39;
            uVar10 = uVar16;
            uVar14 = uVar11;
          }
          if (param_2 <= (int)uVar16) break;
        }
      }
      else {
        if (param_2 <= (int)uVar37 || (int)uVar37 < 0) break;
        uVar11 = (uint)*(byte *)((int)pvVar5 + uVar37 + iVar34);
        uVar27 = uVar37 + 1;
        uVar16 = uVar13;
        if (uVar11 != 0) {
          uVar16 = uVar9;
          uVar22 = uVar23;
          uVar14 = uVar13;
          uVar10 = uVar37;
        }
        if (param_2 <= (int)uVar27 || (int)uVar27 < 0) break;
        uVar39 = uVar23;
        if (*(char *)((int)pvVar5 + uVar27 + iVar34) != '\0') {
          uVar14 = uVar16;
          uVar10 = uVar27;
          uVar22 = uVar23;
        }
      }
      if ((int)param_3 <= (int)uVar39) {
        uVar17 = 1;
      }
      if (uVar17 != 0) break;
      if ((uVar14 == 1) &&
         (iVar34 = uVar22 * param_2 + uVar10, *(char *)((int)pvVar5 + iVar34) != '\0')) {
        if ((bVar43) && (0 < iVar2)) {
          fVar45 = BITCAST(float, VCVT_S32_TO_F32(uVar10,(byte)(in_fpscr >> 0x16) & 3));
          fVar52 = BITCAST(float, VCVT_S32_TO_F32(uVar22,(byte)(in_fpscr >> 0x16) & 3));
          iVar28 = 0;
          pvVar33 = (void *)(local_78);
          if (4 < iVar2) {
            iVar32 = (int)local_78 + iVar49;
            iVar28 = 0;
            pvVar31 = (void *)(local_78);
            iVar29 = (int)pvVar6 + 0x3c;
            do {
              iVar28 = iVar28 + 4;
              HintPreloadData(iVar29);
              fVar51 = roundf(fVar52 * *(float *)(iVar29 + -0x38) +
                              fVar45 * *(float *)(iVar29 + -0x3c));
              *(char *)((int)pvVar31 + (int)fVar51 + uVar26) =
                   *(char *)((int)pvVar31 + (int)fVar51 + uVar26) + -1;
              pvVar33 = (void *)((void *)((int)pvVar31 + iVar49 * 4));
              fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x34) +
                              fVar52 * *(float *)(iVar29 + -0x30));
              *(char *)(iVar32 + (int)fVar51 + uVar26) =
                   *(char *)(iVar32 + (int)fVar51 + uVar26) + -1;
              fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x2c) +
                              fVar52 * *(float *)(iVar29 + -0x28));
              *(char *)((int)pvVar31 + (int)fVar51 + uVar26 + iVar18) =
                   *(char *)((int)pvVar31 + (int)fVar51 + uVar26 + iVar18) + -1;
              fVar51 = roundf(fVar45 * *(float *)(iVar29 + -0x24) +
                              fVar52 * *(float *)(iVar29 + -0x20));
              iVar36 = iVar18 + iVar32;
              iVar32 = iVar32 + iVar49 * 4;
              *(char *)(iVar36 + (int)fVar51 + uVar26) =
                   *(char *)(iVar36 + (int)fVar51 + uVar26) + -1;
              pvVar31 = (void *)(pvVar33);
              iVar29 = iVar29 + 0x20;
            } while (iVar20 != iVar28);
          }
          pfVar30 = (float *)((float *)((int)pvVar6 + iVar28 * 8));
          do {
            pfVar1 = (float *)(pfVar30 + 1);
            fVar51 = *pfVar30;
            iVar28 = iVar28 + 1;
            pfVar30 = (float *)(pfVar30 + 2);
            fVar51 = roundf(fVar45 * fVar51 + fVar52 * *pfVar1);
            *(char *)((int)pvVar33 + (int)fVar51 + uVar26) =
                 *(char *)((int)pvVar33 + (int)fVar51 + uVar26) + -1;
            pvVar33 = (void *)((void *)((int)pvVar33 + iVar49));
            uVar11 = uVar26;
          } while (iVar28 < iVar2);
        }
        *(undefined1 *)((int)pvVar5 + iVar34) = 0;
      }
    }
    else {
      if ((int)param_3 <= (int)uVar23) {
        uVar17 = 1;
      }
      if (uVar17 != 0) break;
    }
    if ((local_48[local_104 * 2 + 1] == uVar22) && (local_48[local_104 * 2] == uVar10)) break;
    uVar21 = uVar21 + local_114;
    uVar35 = uVar35 + local_110;
  } while( true );
  local_104 = local_104 + 1;
  if (local_104 == 2) goto code_r0x000d42e0;
  local_114 = -local_b8;
  local_110 = -local_b4;
  goto LAB_000d41c6;
code_r0x000d42e0:
  if (bVar43) {
    *(uint *)(param_7 + *param_9 * 0x10) = uVar7;
    *(uint *)(param_7 + *param_9 * 0x10 + 4) = local_48[1];
    *(uint *)(param_7 + *param_9 * 0x10 + 8) = uVar8;
    *(uint *)(param_7 + *param_9 * 0x10 + 0xc) = local_48[3];
    iVar34 = *param_9;
    *param_9 = iVar34 + 1;
    if (param_8 <= iVar34 + 1) {
      pvVar33 = (void *)(local_54);
      goto LAB_000d4620;
    }
  }
LAB_000d4328:
  pvVar33 = (void *)(local_54);
LAB_000d432a:
  local_f0 = local_f0 + -8;
  if (local_ec == 0) goto LAB_000d4620;
  local_ec = local_ec - 1;
  goto LAB_000d3d2c;
}

