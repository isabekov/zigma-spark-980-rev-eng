/* REVIEW(float-cast): pcode has 14 int->float and 8 float->int reinterpret casts; rewrote 14 and 11 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0008b2e0(undefined4 param_1,uint param_2,int *param_3,int *param_4,float *param_5,
                float *param_6,float *param_7)

{
  ushort uVar1;
  short sVar2;
  code **ppcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  string *psVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  void *pvVar13;
  ostream *poVar14;
  float *pfVar15;
  char cVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  undefined1 uVar20;
  char cVar21;
  ushort uVar22;
  ushort uVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  byte bVar28;
  uint uVar29;
  char *pcVar30;
  float *pfVar31;
  float *pfVar32;
  char cVar33;
  char cVar34;
  uint uVar35;
  int iVar36;
  undefined4 ***pppuVar37;
  short *psVar38;
  uint uVar39;
  char *pcVar40;
  uint uVar41;
  int iVar42;
  char cVar43;
  char cVar44;
  bool bVar45;
  bool bVar46;
  uint in_fpscr;
  int iVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  uint uVar53;
  uint uVar54;
  uint local_144;
  byte *local_138;
  byte *local_134;
  uint local_130;
  byte *local_12c;
  byte *local_128;
  uint local_10c;
  uint local_100;
  int local_fc;
  int local_f4;
  undefined4 auStack_e0 [2];
  undefined4 auStack_d8 [2];
  void *local_d0 [3];
  double **local_c4;
  double *local_c0;
  double *local_bc [4];
  undefined4 **local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4 [4];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  undefined4 local_7c;
  float local_78;
  float *local_74;
  undefined4 local_70;
  code **local_64;
  float local_60;
  code *local_5c;
  undefined1 *local_58;
  uint local_54;
  uint local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  
  FUN_00063a80(*param_5,param_5[1],param_5[2],param_5[3],*param_7,param_7[1],(int *)((int *)&local_64),
               (undefined4)(param_1),(int)((int)param_3));
  pcVar6 = (char *)(local_48);
  pcVar40 = (char *)(local_4c);
  uVar5 = local_50;
  uVar4 = local_54;
  fVar50 = local_60;
  ppcVar3 = (undefined1 **)(local_64);
  fVar52 = BITCAST(float, param_3[0xf]);
  fVar48 = *param_6;
  fVar49 = BITCAST(float, VCVT_S32_TO_F32(local_64,(byte)(in_fpscr >> 0x16) & 3));
  fVar51 = BITCAST(float, VCVT_S32_TO_F32(local_60,(byte)(in_fpscr >> 0x16) & 3));
  uVar41 = param_3[0xd];
  local_100 = (uint)local_4c;
  uVar39 = param_3[0xe];
  uVar54 = (uint)(-param_6[1] / fVar52 + fVar49);
  fVar49 = FUN_000a2ae0();
  uVar53 = (uint)(fVar48 / fVar52 + fVar51);
  uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_CFIR_INFO"),(uint)(1));
  if ((uVar8 & (param_2 ^ 1)) != 0) {
    FUN_0004d808((uint *)((uint *)&local_c4));
    FUN_0004bec4((uint *)((uint *)&local_ac));
    FUN_0002c208((int *)((int *)local_94),(char *)((char *)&local_c4),(uint *)((uint *)&local_ac));
    uVar20 = (undefined1)DAT_0048f62c;
    DAT_0048f62c = DAT_0048f62c + 1;
    FUN_0004c670((string *)((string *)&local_7c),(uint *)((uint *)local_94),(undefined1)(uVar20));
    psVar9 = (string *)((string *)std____cxx11__string__append((char *)&local_7c));
    std____cxx11__string__string((string *)&local_64,psVar9);
    FUN_000666e0((undefined4)(param_1),(undefined4 *)((undefined4 *)&local_64),(int *)(param_3),(void *)(param_4),(undefined4 *)(param_5),(undefined4 *)(param_6),(undefined4 *)(param_7));
    if (local_64 != &local_5c) {
      operator_delete(local_64);
    }
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    if (local_94[0] != auStack_8c) {
      operator_delete(local_94[0]);
    }
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
  }
  piVar10 = (int *)(FUN_0002a2a8());
  local_5c = (undefined1 *)((code *)0x0);
  local_64 = (undefined1 **)(operator_new(0x14));
  local_64[2] = (undefined1 *)(BITCAST(code *, local_60));
  *local_64 = (undefined1 *)((code *)uVar41);
  local_64[1] = (undefined1 *)((code *)uVar39);
  local_64[3] = (undefined1 *)((code *)ppcVar3);
  local_64[4] = (undefined1 *)((code *)param_3);
  local_58 = (undefined1 *)((undefined1 *)0x5d569);
  local_5c = (undefined1 *)(FUN_0005e7b8 + 1);
  FUN_000a73dc((int *)(piVar10),(int)(4),(int)((int)&local_64));
  if (local_5c != (code *)0x0) {
    (*local_5c)((string *)&local_64,(string *)&local_64,3);
  }
  pbVar11 = (byte *)((byte *)*param_3);
  pbVar17 = (byte *)((byte *)param_3[1]);
  if (pbVar17 != pbVar11) {
    pbVar24 = (byte *)((byte *)(param_3[3] + -1));
    do {
      pbVar24 = (byte *)(pbVar24 + 1);
      if ((*pbVar24 & 0x1a) == 0x10 || 0x80 < *pbVar11) {
        bVar28 = 0x80;
      }
      else {
        bVar28 = 0;
      }
      pbVar12 = (byte *)(pbVar11 + 1);
      *pbVar11 = bVar28;
      pbVar11 = (byte *)(pbVar12);
    } while (pbVar12 != pbVar17);
    pbVar11 = (byte *)((byte *)*param_3);
  }
  local_70 = 0x5eb15;
  local_74 = (float *)((float *)(FUN_0005d5a8 + 1));
  local_58 = (undefined1 *)(&LAB_0005eb24_1);
  local_5c = (undefined1 *)(FUN_0005d5c4 + 1);
  FUN_00096fc4((int)((int)pbVar11),(uint)(uVar41),(uint)(uVar39),(uint)(uVar53),(uint)(uVar54),(int)((int)&local_7c),(int)((int)&local_64),
               (int)((int)((fVar49 / 2000.0) / fVar52)));
  if (local_5c != (code *)0x0) {
    (*local_5c)((string *)&local_64,(string *)&local_64,3);
  }
  if (local_74 != (float *)0x0) {
    (*(code *)local_74)(&local_7c,&local_7c,3);
  }
  FUN_0002d528((undefined4 *)(local_d0),(int *)(param_3));
  fVar49 = FUN_000a2ae0();
  uVar8 = 0;
  local_60 = 1.0 / fVar52;
  local_4c = (char *)((char *)*param_3);
  local_48 = (char *)((char *)param_3[1]);
  *param_3 = 0;
  local_44 = param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  local_5c = (undefined1 *)((code *)0x0);
  local_58 = (undefined1 *)((undefined1 *)0x0);
  fVar48 = (fVar49 / 2000.0 - fVar52 * 2.3) * local_60;
  local_64 = (undefined1 **)(BITCAST(code **, fVar52));
  local_54 = uVar41;
  local_50 = uVar39;
  fVar49 = ceilf(fVar48);
  iVar47 = (int)fVar49;
  pppuVar37 = (undefined4 ***)((undefined4 ***)&local_7c);
  if (0 < (int)uVar39) {
    pppuVar37 = (undefined4 ***)(&local_ac);
  }
  local_ac = (undefined4 **)((undefined4 **)0x0);
  local_a8 = (undefined4 *)((undefined4 *)0x0);
  local_a4[0] = (undefined4 *)((undefined4 *)0x0);
  if (0 < (int)uVar39) {
    do {
      if (0 < (int)uVar41) {
        uVar35 = 0;
LAB_0008b5e6:
        do {
          if ((byte)local_4c[uVar35 + local_54 * uVar8] < 0x7b) {
            local_7c = (float **)((float **)CONCAT22((short)uVar8,(short)uVar35));
            local_78 = BITCAST(float, CONCAT31(local_78._1_3_,local_4c[uVar35 + local_54 * uVar8]));
            if (local_a8 != local_a4[0]) {
              if (local_a8 != (undefined4 *)0x0) {
                *local_a8 = local_7c;
                *(undefined2 *)(local_a8 + 1) = local_78._0_2_;
              }
              uVar35 = uVar35 + 1;
              local_a8 = (undefined4 *)((undefined4 *)((int)local_a8 + 6));
              if (uVar41 == uVar35) break;
              goto LAB_0008b5e6;
            }
            FUN_00035ec8((int *)((int *)pppuVar37),(undefined4 *)(&local_7c));
          }
          uVar35 = uVar35 + 1;
        } while (uVar41 != uVar35);
      }
      uVar8 = uVar8 + 1;
    } while (uVar39 != uVar8);
  }
  local_7c = (float **)((float **)((uint)local_7c & 0xffffff00));
  FUN_000753a4((undefined4 *)(local_94),(uint)(uVar39 * uVar41),(byte *)((byte *)&local_7c));
  iVar18 = (int)local_a8 - (int)local_ac;
  if ((iVar18 >> 1) * -0x55555555 != 0) {
    local_138 = (byte *)((byte *)0x0);
    local_130 = 0;
    do {
      psVar38 = (short *)((short *)((int)local_ac + (int)local_138));
      iVar36 = (int)psVar38[1];
      uVar8 = *(short *)((int)local_ac + (int)local_138) - iVar47;
      iVar42 = *(short *)((int)local_ac + (int)local_138) + iVar47;
      uVar35 = iVar36 - iVar47 & ~(iVar36 - iVar47 >> 0x1f);
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      iVar25 = iVar47 + iVar36;
      if ((int)(uVar39 - 1) <= iVar47 + iVar36) {
        iVar25 = uVar39 - 1;
      }
      if ((int)(uVar41 - 1) <= iVar42) {
        iVar42 = uVar41 - 1;
      }
      if ((int)uVar35 <= iVar25) {
        iVar18 = uVar41 * uVar35;
        while( true ) {
          if ((int)uVar8 <= iVar42) {
            uVar29 = uVar8;
            do {
              if ((int)((uVar29 - (int)*psVar38) * (uVar29 - (int)*psVar38) +
                       (uVar35 - iVar36) * (uVar35 - iVar36)) <=
                  (int)(longlong)(fVar48 * fVar48 + 0.5)) {
                uVar19 = uVar29 + iVar18 >> 5;
                uVar26 = 1 << (uVar29 + iVar18 & 0x1f);
                if ((uVar26 & *(uint *)(local_94[0] + uVar19 * 4)) == 0) {
                  local_4c[uVar29 + local_54 * uVar35] = 'z';
                  *(uint *)(local_94[0] + uVar19 * 4) = uVar26 | *(uint *)(local_94[0] + uVar19 * 4)
                  ;
                }
              }
              uVar29 = uVar29 + 1;
            } while (uVar29 != iVar42 + 1U);
          }
          uVar35 = uVar35 + 1;
          iVar18 = iVar18 + uVar41;
          if (uVar35 == iVar25 + 1U) break;
          iVar36 = (int)psVar38[1];
        }
        iVar18 = (int)local_a8 - (int)local_ac;
      }
      local_138 = (byte *)((byte *)((int)local_138 + 6));
      local_130 = local_130 + 1;
    } while (local_130 < (uint)((iVar18 >> 1) * -0x55555555));
  }
  if (local_94[0] != (undefined1 *)0x0) {
    operator_delete(local_94[0]);
  }
  if (local_ac != (undefined4 **)0x0) {
    operator_delete(local_ac);
  }
  fVar49 = BITCAST(float, VCVT_S32_TO_F32(uVar53,(byte)(in_fpscr >> 0x16) & 3));
  fVar48 = BITCAST(float, VCVT_S32_TO_F32(uVar54,(byte)(in_fpscr >> 0x16) & 3));
  local_7c = (float **)(BITCAST(float **, ((fVar49 - BITCAST(float, local_5c)) * BITCAST(float, local_64))));
  local_78 = (fVar48 - BITCAST(float, local_58)) * BITCAST(float, local_64);
  fVar49 = FUN_000a2ae0();
  local_94[0] = (undefined1 *)((undefined1 *)CONCAT31(local_94[0]._1_3_,0xff));
  FUN_0006aec8(fVar49 / 2000.0,(int)((int)&local_64),(float *)((float *)&local_7c),(undefined1 *)((undefined1 *)local_94));
  pvVar13 = (void *)((void *)*param_3);
  iVar47 = param_3[1];
  iVar18 = param_3[2];
  *param_3 = (int)local_4c;
  param_3[1] = (int)local_48;
  param_3[2] = local_44;
  if (local_4c != local_48) {
    pcVar27 = (char *)(local_4c + 1);
    if ((char *)0x1e < local_48 && local_4c + 1 < local_48 + -0x1f) {
      do {
        pcVar30 = (char *)(local_4c + 0x20);
        if (*local_4c == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        if (local_4c[1] == -1) {
          cVar21 = '\0';
        }
        else {
          cVar21 = -0x80;
        }
        if (local_4c[2] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        if (local_4c[3] == -1) {
          cVar43 = '\0';
        }
        else {
          cVar43 = -0x80;
        }
        if (local_4c[4] == -1) {
          cVar34 = '\0';
        }
        else {
          cVar34 = -0x80;
        }
        if (local_4c[5] == -1) {
          cVar33 = '\0';
        }
        else {
          cVar33 = -0x80;
        }
        if (local_4c[6] == -1) {
          cVar7 = '\0';
        }
        else {
          cVar7 = -0x80;
        }
        *local_4c = cVar16;
        if (local_4c[7] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[1] = cVar21;
        if (local_4c[8] == -1) {
          cVar21 = '\0';
        }
        else {
          cVar21 = -0x80;
        }
        local_4c[3] = cVar43;
        if (local_4c[9] == -1) {
          cVar43 = '\0';
        }
        else {
          cVar43 = -0x80;
        }
        local_4c[4] = cVar34;
        if (local_4c[10] == -1) {
          cVar34 = '\0';
        }
        else {
          cVar34 = -0x80;
        }
        local_4c[5] = cVar33;
        if (local_4c[0xb] == -1) {
          cVar33 = '\0';
        }
        else {
          cVar33 = -0x80;
        }
        local_4c[6] = cVar7;
        local_4c[7] = cVar16;
        if (local_4c[0xc] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[8] = cVar21;
        if (local_4c[0xd] == -1) {
          cVar21 = '\0';
        }
        else {
          cVar21 = -0x80;
        }
        local_4c[0xc] = cVar16;
        if (local_4c[0xe] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0xd] = cVar21;
        if (local_4c[0xf] == -1) {
          cVar21 = '\0';
        }
        else {
          cVar21 = -0x80;
        }
        local_4c[9] = cVar43;
        local_4c[10] = cVar34;
        local_4c[2] = cVar44;
        local_4c[0xb] = cVar33;
        local_4c[0xe] = cVar16;
        HintPreloadData(local_4c + 0x22);
        local_4c[0xf] = cVar21;
        if (local_4c[0x10] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        if (local_4c[0x11] == -1) {
          cVar21 = '\0';
        }
        else {
          cVar21 = -0x80;
        }
        if (local_4c[0x12] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        if (local_4c[0x13] == -1) {
          cVar43 = '\0';
        }
        else {
          cVar43 = -0x80;
        }
        if (local_4c[0x14] == -1) {
          cVar34 = '\0';
        }
        else {
          cVar34 = -0x80;
        }
        if (local_4c[0x15] == -1) {
          cVar33 = '\0';
        }
        else {
          cVar33 = -0x80;
        }
        if (local_4c[0x16] == -1) {
          cVar7 = '\0';
        }
        else {
          cVar7 = -0x80;
        }
        local_4c[0x10] = cVar16;
        if (local_4c[0x17] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0x12] = cVar44;
        if (local_4c[0x18] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        local_4c[0x14] = cVar34;
        local_4c[0x13] = cVar43;
        if (local_4c[0x19] == -1) {
          cVar43 = '\0';
        }
        local_4c[0x16] = cVar7;
        if (local_4c[0x19] != -1) {
          cVar43 = -0x80;
        }
        if (local_4c[0x1a] == -1) {
          cVar34 = '\0';
        }
        else {
          cVar34 = -0x80;
        }
        local_4c[0x17] = cVar16;
        if (local_4c[0x1b] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0x15] = cVar33;
        if (local_4c[0x1c] == -1) {
          cVar33 = '\0';
        }
        else {
          cVar33 = -0x80;
        }
        local_4c[0x1b] = cVar16;
        if (local_4c[0x1d] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0x1d] = cVar16;
        if (local_4c[0x1e] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0x1e] = cVar16;
        if (local_4c[0x1f] == -1) {
          cVar16 = '\0';
        }
        else {
          cVar16 = -0x80;
        }
        local_4c[0x11] = cVar21;
        local_4c[0x18] = cVar44;
        local_4c[0x19] = cVar43;
        local_4c[0x1a] = cVar34;
        local_4c[0x1c] = cVar33;
        local_4c[0x1f] = cVar16;
        pcVar27 = (char *)(local_4c + 0x21);
        local_4c = (char *)(pcVar30);
      } while (pcVar27 < local_48 + -0x1f);
    }
    while( true ) {
      pcVar30 = (char *)(pcVar27);
      if (*local_4c == -1) {
        cVar16 = '\0';
      }
      else {
        cVar16 = -0x80;
      }
      *local_4c = cVar16;
      if (local_48 == pcVar30) break;
      pcVar27 = (char *)(pcVar30 + 1);
      local_4c = (char *)(pcVar30);
    }
    local_48 = (char *)((char *)*param_3);
  }
  local_4c = (char *)(pvVar13);
  pcVar27 = (char *)(local_48);
  local_48 = (char *)((char *)iVar47);
  local_44 = iVar18;
  FUN_00096e84((int)((int)pcVar27),(int)(uVar41),(int)(uVar39),(uint)(uVar53),(uint)(uVar54),(char)('\0'),(char)(-1));
  iVar47 = *param_4;
  local_c4 = (double **)((double **)0x0);
  local_c0 = (double *)((double *)0x0);
  local_bc[0] = (double *)((double *)0x0);
  if (0 < iVar47) {
    iVar18 = 0;
    piVar10 = (int *)(param_4 + 0xe);
    do {
      if (local_c0 == local_bc[0]) {
        FUN_00071e20((undefined4 *)(&local_c4),(float *)((float *)(piVar10 + -0xd)),(float *)((float *)(piVar10 + -0xc)));
        iVar47 = *param_4;
        if (iVar47 <= iVar18 + 1) break;
      }
      else {
        fVar49 = BITCAST(float, piVar10[-0xc]);
        HintPreloadData(piVar10);
        if (local_c0 != (double *)0x0) {
          *local_c0 = (double)BITCAST(float, piVar10[-0xd]);
          local_c0[1] = (double)fVar49;
        }
        local_c0 = (double *)(local_c0 + 2);
        if (iVar47 <= iVar18 + 1) break;
      }
      iVar18 = iVar18 + 1;
      piVar10 = (int *)(piVar10 + 2);
    } while( true );
  }
  FUN_000ca058(0.05,(int)((int)&local_7c),(int *)((int *)&local_c4));
  fVar49 = FUN_000a2ae0();
  uVar8 = (uint)(longlong)(((fVar49 / 2000.0) * 1.05) / fVar52);
  if ((int)pcVar40 <= (int)uVar4) {
    local_fc = (int)ppcVar3 - (int)pcVar40;
    local_f4 = uVar41 * (int)pcVar40 + (int)pcVar6;
    do {
      if ((int)pcVar6 <= (int)uVar5) {
        iVar47 = param_3[3];
        bVar45 = -1 < (int)local_100;
        bVar46 = local_100 == 0;
        if (bVar45) {
          bVar46 = uVar39 == local_100;
        }
        local_134 = (byte *)((byte *)(local_f4 + (uVar41 * -uVar8 - uVar8) + iVar47));
        local_10c = local_100;
        if (!bVar46 && (bVar45 && (int)local_100 <= (int)uVar39)) {
          local_10c = 1;
        }
        if (bVar46 || (!bVar45 || (int)uVar39 < (int)local_100)) {
          local_10c = 0;
        }
        local_138 = (byte *)((byte *)(iVar47 + local_f4));
        local_130 = (int)pcVar6 - BITCAST(int, fVar50);
        uVar53 = uVar8;
        pcVar40 = (char *)(pcVar6);
        do {
          bVar46 = pcVar40 == (char *)0x0;
          if (-1 < (int)pcVar40) {
            bVar46 = (char *)uVar41 == pcVar40;
          }
          if ((((!bVar46 && (-1 < (int)pcVar40 && (int)pcVar40 <= (int)uVar41)) && (local_10c != 0))
              && (-1 < (int)((uint)*local_138 << 0x1c))) &&
             ((local_138[*param_3 - iVar47] == 0xff && (local_74 != (float *)0x0)))) {
            pfVar15 = (float *)(local_74);
            pfVar32 = (float *)(&local_78);
            do {
              while( true ) {
                pfVar31 = (float *)(pfVar15);
                uVar1 = *(ushort *)(pfVar31 + 4);
                if ((ushort)local_130 == uVar1) {
                  uVar22 = (ushort)(*(short *)((int)pfVar31 + 0x12) < (short)local_fc);
                }
                else {
                  uVar22 = uVar1;
                  if ((short)uVar1 < (short)(ushort)local_130) {
                    uVar22 = 1;
                  }
                  if ((short)(ushort)local_130 < (short)uVar1) {
                    uVar22 = 0;
                  }
                }
                if (uVar22 != 0) break;
                pfVar15 = (float *)(BITCAST(float *, pfVar31[2]));
                pfVar32 = (float *)(pfVar31);
                if (BITCAST(float *, pfVar31[2]) == (float *)0x0) goto LAB_0008bc88;
              }
              pfVar15 = (float *)(BITCAST(float *, pfVar31[3]));
            } while (BITCAST(float *, pfVar31[3]) != (float *)0x0);
LAB_0008bc88:
            if (pfVar32 != &local_78) {
              if ((ushort)local_130 == *(ushort *)(pfVar32 + 4)) {
                bVar46 = (short)local_fc < *(short *)((int)pfVar32 + 0x12);
              }
              else if ((short)(ushort)local_130 < (short)*(ushort *)(pfVar32 + 4)) {
                bVar46 = true;
              }
              else {
                bVar46 = false;
              }
              if (!bVar46) {
                if ((int)(local_100 - uVar8) <= (int)(local_100 + uVar8)) {
                  local_128 = (byte *)(local_134);
                  local_12c = (byte *)(local_134 + (*param_3 - iVar47));
                  local_144 = local_100 - uVar8;
                  do {
                    if ((int)((int)pcVar40 - uVar8) <= (int)((int)pcVar40 + uVar8)) {
                      sVar2 = (short)ppcVar3 - (short)local_144;
                      uVar54 = (int)pcVar40 - uVar8;
                      pbVar11 = (byte *)(local_128);
                      pbVar17 = (byte *)(local_12c);
                      do {
                        bVar45 = (int)uVar54 < 0;
                        bVar46 = uVar54 == 0;
                        if (!bVar45) {
                          bVar46 = uVar41 == uVar54;
                        }
                        if (!bVar46 && (!bVar45 && (int)uVar54 <= (int)uVar41)) {
                          uVar53 = 1;
                        }
                        if (bVar46 || (bVar45 || (int)uVar41 < (int)uVar54)) {
                          uVar53 = 0;
                        }
                        if (!bVar46 && (!bVar45 && (int)uVar54 <= (int)uVar41)) {
                          if ((int)local_144 < (int)uVar39) {
                            uVar53 = ~local_144 >> 0x1f;
                          }
                          else {
                            uVar53 = 0;
                          }
                        }
                        uVar1 = (short)uVar54 - SUB42(fVar50,0);
                        pfVar15 = (float *)(&local_78);
                        pfVar32 = (float *)(local_74);
                        do {
                          while( true ) {
                            uVar22 = *(ushort *)(pfVar32 + 4);
                            if (uVar1 == uVar22) {
                              uVar23 = (ushort)(*(short *)((int)pfVar32 + 0x12) < sVar2);
                            }
                            else {
                              uVar23 = uVar22;
                              if ((short)uVar22 < (short)uVar1) {
                                uVar23 = 1;
                              }
                              if ((short)uVar1 < (short)uVar22) {
                                uVar23 = 0;
                              }
                            }
                            if (uVar23 != 0) break;
                            pfVar31 = (float *)(pfVar32 + 2);
                            pfVar15 = (float *)(pfVar32);
                            pfVar32 = (float *)(BITCAST(float *, *pfVar31));
                            if (BITCAST(float *, *pfVar31) == (float *)0x0) goto LAB_0008bd26;
                          }
                          pfVar32 = (float *)(BITCAST(float *, pfVar32[3]));
                        } while (pfVar32 != (float *)0x0);
LAB_0008bd26:
                        if (pfVar15 == &local_78) goto LAB_0008bbd2;
                        if (uVar1 == *(ushort *)(pfVar15 + 4)) {
                          bVar46 = sVar2 < *(short *)((int)pfVar15 + 0x12);
                        }
                        else if ((short)uVar1 < (short)*(ushort *)(pfVar15 + 4)) {
                          bVar46 = true;
                        }
                        else {
                          bVar46 = false;
                        }
                        if (bVar46) goto LAB_0008bbd2;
                        uVar53 = uVar53 ^ 1;
                        if (((int)((uint)*pbVar11 << 0x1c) < 0 || uVar53 != 0) || (*pbVar17 != 0xff)
                           ) goto LAB_0008bbd2;
                        uVar54 = uVar54 + 1;
                        pbVar11 = (byte *)(pbVar11 + 1);
                        pbVar17 = (byte *)(pbVar17 + 1);
                      } while ((int)uVar54 <= (int)((int)pcVar40 + uVar8));
                    }
                    local_12c = (byte *)(local_12c + uVar41);
                    local_144 = local_144 + 1;
                    local_128 = (byte *)(local_128 + uVar41);
                  } while ((int)local_144 <= (int)(local_100 + uVar8));
                }
                fVar49 = BITCAST(float, VCVT_S32_TO_F32(local_130,(byte)(in_fpscr >> 0x16) & 3));
                fVar50 = BITCAST(float, VCVT_S32_TO_F32(local_fc,(byte)(in_fpscr >> 0x16) & 3));
                fVar51 = *param_7;
                fVar48 = param_7[1];
                *param_7 = fVar49 * fVar52;
                param_7[1] = fVar50 * fVar52;
                ceres_24f8a8((undefined4 *)(auStack_d8),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                             ,(undefined4)(0x34d3));
                poVar14 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d8)));
                std____ostream_insert_char_std__char_traits_char
                          (poVar14,"  room center free (",0x14);
                poVar14 = (ostream *)(std__ostream___M_insert_double((double)fVar51));
                std____ostream_insert_char_std__char_traits_char(poVar14,",",1);
                poVar14 = (ostream *)(std__ostream___M_insert_double((double)fVar48));
                std____ostream_insert_char_std__char_traits_char(poVar14,")->(",4);
                poVar14 = (ostream *)(std__ostream___M_insert_double((double)*param_7));
                std____ostream_insert_char_std__char_traits_char(poVar14,",",1);
                poVar14 = (ostream *)(std__ostream___M_insert_double((double)param_7[1]));
                std____ostream_insert_char_std__char_traits_char(poVar14,"),have_found:",0xd);
                std__ostream___M_insert_bool(SUB41(poVar14,0));
                ceres_24ff84((undefined4 *)(auStack_d8));
                goto LAB_0008be3c;
              }
            }
          }
LAB_0008bbd2:
          pcVar40 = (char *)((char *)((int)pcVar40 + 1));
          local_138 = (byte *)(local_138 + 1);
          local_134 = (byte *)(local_134 + 1);
          local_130 = local_130 + 1;
        } while ((int)pcVar40 <= (int)uVar5);
      }
      local_f4 = local_f4 + uVar41;
      local_100 = local_100 + 1;
      local_fc = local_fc + -1;
    } while ((int)local_100 <= (int)uVar4);
  }
  ceres_24f8a8((undefined4 *)(auStack_e0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x34cd));
  poVar14 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
  std__operator(poVar14,"no free in room");
  ceres_24ff84((undefined4 *)(auStack_e0));
  local_10c = 0;
LAB_0008be3c:
  FUN_0002fc74((undefined4)(&local_7c),(void *)(local_74));
  if (local_c4 != (double **)0x0) {
    operator_delete(local_c4);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_d0[0] != (void *)0x0) {
    operator_delete(local_d0[0]);
  }
  return local_10c;
}

