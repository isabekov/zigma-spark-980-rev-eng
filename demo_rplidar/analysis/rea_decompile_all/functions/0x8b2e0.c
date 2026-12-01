// rea decompile_all
// name: FUN_0008b2e0
// address: 0x8b2e0
// body: available
// range: 0x8b2e0-0x8b5ab inclusive
// range: 0x8b5e0-0x8bc39 inclusive
// range: 0x8bc58-0x8beb7 inclusive
// range: 0x8bee6-0x8bee9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0008b31c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0008b2e0(undefined4 param_1,uint param_2,int *param_3,int *param_4,undefined8 *param_5,
                undefined8 *param_6,float *param_7)

{
  ushort uVar1;
  short sVar2;
  undefined8 uVar3;
  code **ppcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  string *psVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  void *pvVar14;
  ostream *poVar15;
  float *pfVar16;
  char cVar17;
  byte *pbVar18;
  uint uVar19;
  char cVar20;
  ushort uVar21;
  ushort uVar22;
  byte *pbVar23;
  uint uVar24;
  char *pcVar25;
  byte bVar26;
  uint uVar27;
  char *pcVar28;
  float *pfVar29;
  float *pfVar30;
  char cVar31;
  char cVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  undefined4 ***pppuVar37;
  short *psVar38;
  int iVar39;
  char *pcVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  char cVar44;
  char cVar45;
  bool bVar46;
  bool bVar47;
  uint in_fpscr;
  undefined8 in_d0;
  int iVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  int iVar54;
  int iVar55;
  uint local_144;
  byte *local_138;
  byte *local_134;
  uint local_130;
  byte *local_12c;
  byte *local_128;
  int local_10c;
  int local_100;
  int local_fc;
  int local_f4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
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
  undefined1 *local_70;
  code **local_64;
  float local_60;
  code *local_5c;
  undefined1 *local_58;
  int local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  
  fVar52 = (float)*param_5;
  FUN_00063a80(fVar52,(int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_5 + 1),
               *(undefined4 *)((int)param_5 + 0xc),*param_7,param_7[1],(string *)&local_64,param_1);
  pcVar7 = local_48;
  pcVar40 = local_4c;
  iVar6 = local_50;
  iVar5 = local_54;
  fVar50 = local_60;
  ppcVar4 = local_64;
  fVar53 = (float)param_3[0xf];
  uVar3 = *param_6;
  fVar49 = (float)VectorSignedToFloat(local_64,(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = (float)VectorSignedToFloat(local_60,(byte)(in_fpscr >> 0x16) & 3);
  iVar41 = param_3[0xd];
  local_100 = (int)local_4c;
  iVar39 = param_3[0xe];
  iVar55 = (int)(-(float)((ulonglong)uVar3 >> 0x20) / fVar53 + fVar49);
  FUN_000a2ae0();
  iVar54 = (int)((float)uVar3 / fVar53 + fVar51);
  uVar9 = FUN_0004badc("HOSLAM_SAVE_CFIR_INFO",1);
  if ((uVar9 & (param_2 ^ 1)) != 0) {
    FUN_0004d808(&local_c4);
    FUN_0004bec4(&local_ac);
    FUN_0002c208(local_94,&local_c4,&local_ac);
    DAT_0048f62c = DAT_0048f62c + 1;
    FUN_0004c670(&local_7c,local_94);
    psVar10 = (string *)std::__cxx11::string::append((char *)&local_7c);
    std::__cxx11::string::string((string *)&local_64,psVar10);
    FUN_000666e0(param_1,(string *)&local_64,param_3,param_4,param_5,param_6,param_7);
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
  uVar11 = FUN_0002a2a8();
  local_5c = (code *)0x0;
  local_64 = operator_new(0x14);
  local_64[2] = (code *)local_60;
  *local_64 = (code *)iVar41;
  local_64[1] = (code *)iVar39;
  local_64[3] = (code *)ppcVar4;
  local_64[4] = (code *)param_3;
  local_58 = &LAB_0005d568_1;
  local_5c = FUN_0005e7b8 + 1;
  FUN_000a73dc(uVar11,4,(string *)&local_64);
  if (local_5c != (code *)0x0) {
    (*local_5c)((string *)&local_64,(string *)&local_64,3);
  }
  pbVar12 = (byte *)*param_3;
  pbVar18 = (byte *)param_3[1];
  if (pbVar18 != pbVar12) {
    pbVar23 = (byte *)(param_3[3] + -1);
    do {
      pbVar23 = pbVar23 + 1;
      if ((*pbVar23 & 0x1a) == 0x10 || 0x80 < *pbVar12) {
        bVar26 = 0x80;
      }
      else {
        bVar26 = 0;
      }
      pbVar13 = pbVar12 + 1;
      *pbVar12 = bVar26;
      pbVar12 = pbVar13;
    } while (pbVar13 != pbVar18);
    pbVar12 = (byte *)*param_3;
  }
  local_70 = &LAB_0005eb14_1;
  local_74 = (float *)(FUN_0005d5a8 + 1);
  local_58 = &LAB_0005eb24_1;
  local_5c = FUN_0005d5c4 + 1;
  FUN_00096fc4(pbVar12,iVar41,iVar39,iVar54,iVar55,&local_7c,(string *)&local_64,
               (int)((fVar52 / 2000.0) / fVar53));
  if (local_5c != (code *)0x0) {
    (*local_5c)((string *)&local_64,(string *)&local_64,3);
  }
  if (local_74 != (float *)0x0) {
    (*(code *)local_74)(&local_7c,&local_7c,3);
  }
  FUN_0002d528(local_d0,param_3);
  FUN_000a2ae0();
  iVar36 = 0;
  local_60 = 1.0 / fVar53;
  local_4c = (char *)*param_3;
  local_48 = (char *)param_3[1];
  *param_3 = 0;
  local_44 = param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  local_5c = (code *)0x0;
  local_58 = (undefined1 *)0x0;
  fVar51 = (fVar52 / 2000.0 - fVar53 * 2.3) * local_60;
  local_64 = (code **)fVar53;
  local_54 = iVar41;
  local_50 = iVar39;
  fVar49 = ceilf(fVar51);
  iVar48 = (int)fVar49;
  pppuVar37 = (undefined4 ***)&local_7c;
  if (0 < iVar39) {
    pppuVar37 = &local_ac;
  }
  local_ac = (undefined4 **)0x0;
  local_a8 = (undefined4 *)0x0;
  local_a4[0] = (undefined4 *)0x0;
  if (0 < iVar39) {
    do {
      if (0 < iVar41) {
        iVar33 = 0;
        do {
          while (0x7a < (byte)local_4c[iVar33 + local_54 * iVar36]) {
LAB_0008b5e0:
            iVar33 = iVar33 + 1;
            if (iVar41 == iVar33) goto LAB_0008b620;
          }
          local_7c = (float **)CONCAT22((short)iVar36,(short)iVar33);
          local_78 = (float)CONCAT31(local_78._1_3_,local_4c[iVar33 + local_54 * iVar36]);
          if (local_a8 == local_a4[0]) {
            FUN_00035ec8(pppuVar37,&local_7c);
            goto LAB_0008b5e0;
          }
          if (local_a8 != (undefined4 *)0x0) {
            *local_a8 = local_7c;
            *(undefined2 *)(local_a8 + 1) = local_78._0_2_;
          }
          iVar33 = iVar33 + 1;
          local_a8 = (undefined4 *)((int)local_a8 + 6);
        } while (iVar41 != iVar33);
      }
LAB_0008b620:
      iVar36 = iVar36 + 1;
    } while (iVar39 != iVar36);
  }
  local_7c = (float **)((uint)local_7c & 0xffffff00);
  FUN_000753a4(local_94,iVar39 * iVar41,&local_7c);
  iVar36 = (int)local_a8 - (int)local_ac;
  if ((iVar36 >> 1) * -0x55555555 != 0) {
    local_138 = (byte *)0x0;
    local_130 = 0;
    do {
      psVar38 = (short *)((int)local_ac + (int)local_138);
      iVar34 = (int)psVar38[1];
      uVar9 = *(short *)((int)local_ac + (int)local_138) - iVar48;
      iVar42 = *(short *)((int)local_ac + (int)local_138) + iVar48;
      uVar43 = iVar34 - iVar48 & ~(iVar34 - iVar48 >> 0x1f);
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      iVar33 = iVar48 + iVar34;
      if (iVar39 + -1 <= iVar48 + iVar34) {
        iVar33 = iVar39 + -1;
      }
      if (iVar41 + -1 <= iVar42) {
        iVar42 = iVar41 + -1;
      }
      if ((int)uVar43 <= iVar33) {
        iVar36 = iVar41 * uVar43;
        while( true ) {
          if ((int)uVar9 <= iVar42) {
            uVar27 = uVar9;
            do {
              if ((int)((uVar27 - (int)*psVar38) * (uVar27 - (int)*psVar38) +
                       (uVar43 - iVar34) * (uVar43 - iVar34)) <=
                  (int)(longlong)(fVar51 * fVar51 + 0.5)) {
                uVar19 = uVar27 + iVar36 >> 5;
                uVar24 = 1 << (uVar27 + iVar36 & 0x1f);
                if ((uVar24 & *(uint *)(local_94[0] + uVar19 * 4)) == 0) {
                  local_4c[uVar27 + local_54 * uVar43] = 'z';
                  *(uint *)(local_94[0] + uVar19 * 4) = uVar24 | *(uint *)(local_94[0] + uVar19 * 4)
                  ;
                }
              }
              uVar27 = uVar27 + 1;
            } while (uVar27 != iVar42 + 1U);
          }
          uVar43 = uVar43 + 1;
          iVar36 = iVar36 + iVar41;
          if (uVar43 == iVar33 + 1U) break;
          iVar34 = (int)psVar38[1];
        }
        iVar36 = (int)local_a8 - (int)local_ac;
      }
      local_138 = (byte *)((int)local_138 + 6);
      local_130 = local_130 + 1;
    } while (local_130 < (uint)((iVar36 >> 1) * -0x55555555));
  }
  if (local_94[0] != (undefined1 *)0x0) {
    operator_delete(local_94[0]);
  }
  if (local_ac != (undefined4 **)0x0) {
    operator_delete(local_ac);
  }
  fVar49 = (float)VectorSignedToFloat(iVar54,(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = (float)VectorSignedToFloat(iVar55,(byte)(in_fpscr >> 0x16) & 3);
  local_7c = (float **)((fVar49 - (float)local_5c) * (float)local_64);
  local_78 = (fVar51 - (float)local_58) * (float)local_64;
  FUN_000a2ae0();
  local_94[0] = (undefined1 *)CONCAT31(local_94[0]._1_3_,0xff);
  FUN_0006aec8(fVar52 / 2000.0,(string *)&local_64,&local_7c,local_94);
  pvVar14 = (void *)*param_3;
  iVar36 = param_3[1];
  iVar48 = param_3[2];
  *param_3 = (int)local_4c;
  param_3[1] = (int)local_48;
  param_3[2] = local_44;
  if (local_4c != local_48) {
    pcVar25 = local_4c + 1;
    if ((char *)0x1e < local_48 && local_4c + 1 < local_48 + -0x1f) {
      do {
        pcVar28 = local_4c + 0x20;
        if (*local_4c == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        if (local_4c[1] == -1) {
          cVar20 = '\0';
        }
        else {
          cVar20 = -0x80;
        }
        if (local_4c[2] == -1) {
          cVar45 = '\0';
        }
        else {
          cVar45 = -0x80;
        }
        if (local_4c[3] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        if (local_4c[4] == -1) {
          cVar32 = '\0';
        }
        else {
          cVar32 = -0x80;
        }
        if (local_4c[5] == -1) {
          cVar31 = '\0';
        }
        else {
          cVar31 = -0x80;
        }
        if (local_4c[6] == -1) {
          cVar8 = '\0';
        }
        else {
          cVar8 = -0x80;
        }
        *local_4c = cVar17;
        if (local_4c[7] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[1] = cVar20;
        if (local_4c[8] == -1) {
          cVar20 = '\0';
        }
        else {
          cVar20 = -0x80;
        }
        local_4c[3] = cVar44;
        if (local_4c[9] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        local_4c[4] = cVar32;
        if (local_4c[10] == -1) {
          cVar32 = '\0';
        }
        else {
          cVar32 = -0x80;
        }
        local_4c[5] = cVar31;
        if (local_4c[0xb] == -1) {
          cVar31 = '\0';
        }
        else {
          cVar31 = -0x80;
        }
        local_4c[6] = cVar8;
        local_4c[7] = cVar17;
        if (local_4c[0xc] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[8] = cVar20;
        if (local_4c[0xd] == -1) {
          cVar20 = '\0';
        }
        else {
          cVar20 = -0x80;
        }
        local_4c[0xc] = cVar17;
        if (local_4c[0xe] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0xd] = cVar20;
        if (local_4c[0xf] == -1) {
          cVar20 = '\0';
        }
        else {
          cVar20 = -0x80;
        }
        local_4c[9] = cVar44;
        local_4c[10] = cVar32;
        local_4c[2] = cVar45;
        local_4c[0xb] = cVar31;
        local_4c[0xe] = cVar17;
        HintPreloadData(local_4c + 0x22);
        local_4c[0xf] = cVar20;
        if (local_4c[0x10] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        if (local_4c[0x11] == -1) {
          cVar20 = '\0';
        }
        else {
          cVar20 = -0x80;
        }
        if (local_4c[0x12] == -1) {
          cVar45 = '\0';
        }
        else {
          cVar45 = -0x80;
        }
        if (local_4c[0x13] == -1) {
          cVar44 = '\0';
        }
        else {
          cVar44 = -0x80;
        }
        if (local_4c[0x14] == -1) {
          cVar32 = '\0';
        }
        else {
          cVar32 = -0x80;
        }
        if (local_4c[0x15] == -1) {
          cVar31 = '\0';
        }
        else {
          cVar31 = -0x80;
        }
        if (local_4c[0x16] == -1) {
          cVar8 = '\0';
        }
        else {
          cVar8 = -0x80;
        }
        local_4c[0x10] = cVar17;
        if (local_4c[0x17] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0x12] = cVar45;
        if (local_4c[0x18] == -1) {
          cVar45 = '\0';
        }
        else {
          cVar45 = -0x80;
        }
        local_4c[0x14] = cVar32;
        local_4c[0x13] = cVar44;
        if (local_4c[0x19] == -1) {
          cVar44 = '\0';
        }
        local_4c[0x16] = cVar8;
        if (local_4c[0x19] != -1) {
          cVar44 = -0x80;
        }
        if (local_4c[0x1a] == -1) {
          cVar32 = '\0';
        }
        else {
          cVar32 = -0x80;
        }
        local_4c[0x17] = cVar17;
        if (local_4c[0x1b] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0x15] = cVar31;
        if (local_4c[0x1c] == -1) {
          cVar31 = '\0';
        }
        else {
          cVar31 = -0x80;
        }
        local_4c[0x1b] = cVar17;
        if (local_4c[0x1d] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0x1d] = cVar17;
        if (local_4c[0x1e] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0x1e] = cVar17;
        if (local_4c[0x1f] == -1) {
          cVar17 = '\0';
        }
        else {
          cVar17 = -0x80;
        }
        local_4c[0x11] = cVar20;
        local_4c[0x18] = cVar45;
        local_4c[0x19] = cVar44;
        local_4c[0x1a] = cVar32;
        local_4c[0x1c] = cVar31;
        local_4c[0x1f] = cVar17;
        pcVar25 = local_4c + 0x21;
        local_4c = pcVar28;
      } while (pcVar25 < local_48 + -0x1f);
    }
    while( true ) {
      pcVar28 = pcVar25;
      if (*local_4c == -1) {
        cVar17 = '\0';
      }
      else {
        cVar17 = -0x80;
      }
      *local_4c = cVar17;
      if (local_48 == pcVar28) break;
      pcVar25 = pcVar28 + 1;
      local_4c = pcVar28;
    }
    local_48 = (char *)*param_3;
  }
  local_4c = pvVar14;
  pcVar25 = local_48;
  local_48 = (char *)iVar36;
  local_44 = iVar48;
  FUN_00096e84(pcVar25,iVar41,iVar39,iVar54,iVar55,0,0xff);
  iVar54 = *param_4;
  local_c4 = (double **)0x0;
  local_c0 = (double *)0x0;
  local_bc[0] = (double *)0x0;
  if (0 < iVar54) {
    iVar55 = 0;
    piVar35 = param_4 + 0xe;
    do {
      if (local_c0 == local_bc[0]) {
        FUN_00071e20(&local_c4,piVar35 + -0xd,piVar35 + -0xc);
        iVar54 = *param_4;
        if (iVar54 <= iVar55 + 1) break;
      }
      else {
        fVar49 = (float)piVar35[-0xc];
        HintPreloadData(piVar35);
        if (local_c0 != (double *)0x0) {
          *local_c0 = (double)(float)piVar35[-0xd];
          local_c0[1] = (double)fVar49;
        }
        local_c0 = local_c0 + 2;
        if (iVar54 <= iVar55 + 1) break;
      }
      iVar55 = iVar55 + 1;
      piVar35 = piVar35 + 2;
    } while( true );
  }
  FUN_000ca058(0x3d4ccccd,&local_7c,&local_c4);
  FUN_000a2ae0();
  uVar9 = (uint)(longlong)(((fVar52 / 2000.0) * 1.05) / fVar53);
  if ((int)pcVar40 <= iVar5) {
    local_fc = (int)ppcVar4 - (int)pcVar40;
    local_f4 = iVar41 * (int)pcVar40 + (int)pcVar7;
    do {
      if ((int)pcVar7 <= iVar6) {
        iVar54 = param_3[3];
        bVar46 = -1 < local_100;
        bVar47 = local_100 == 0;
        if (bVar46) {
          bVar47 = iVar39 == local_100;
        }
        local_134 = (byte *)(local_f4 + (iVar41 * -uVar9 - uVar9) + iVar54);
        local_10c = local_100;
        if (!bVar47 && (bVar46 && local_100 <= iVar39)) {
          local_10c = 1;
        }
        if (bVar47 || (!bVar46 || iVar39 < local_100)) {
          local_10c = 0;
        }
        local_138 = (byte *)(iVar54 + local_f4);
        local_130 = (int)pcVar7 - (int)fVar50;
        uVar43 = uVar9;
        pcVar40 = pcVar7;
        do {
          bVar46 = pcVar40 == (char *)0x0;
          if (-1 < (int)pcVar40) {
            bVar46 = (char *)iVar41 == pcVar40;
          }
          if ((((!bVar46 && (-1 < (int)pcVar40 && (int)pcVar40 <= iVar41)) && (local_10c != 0)) &&
              (-1 < (int)((uint)*local_138 << 0x1c))) &&
             ((local_138[*param_3 - iVar54] == 0xff && (local_74 != (float *)0x0)))) {
            pfVar16 = local_74;
            pfVar30 = &local_78;
            do {
              while( true ) {
                pfVar29 = pfVar16;
                uVar1 = *(ushort *)(pfVar29 + 4);
                if ((ushort)local_130 == uVar1) {
                  uVar21 = (ushort)(*(short *)((int)pfVar29 + 0x12) < (short)local_fc);
                }
                else {
                  uVar21 = uVar1;
                  if ((short)uVar1 < (short)(ushort)local_130) {
                    uVar21 = 1;
                  }
                  if ((short)(ushort)local_130 < (short)uVar1) {
                    uVar21 = 0;
                  }
                }
                if (uVar21 != 0) break;
                pfVar16 = (float *)pfVar29[2];
                pfVar30 = pfVar29;
                if ((float *)pfVar29[2] == (float *)0x0) goto LAB_0008bc88;
              }
              pfVar16 = (float *)pfVar29[3];
            } while ((float *)pfVar29[3] != (float *)0x0);
LAB_0008bc88:
            if (pfVar30 != &local_78) {
              if ((ushort)local_130 == *(ushort *)(pfVar30 + 4)) {
                bVar46 = (short)local_fc < *(short *)((int)pfVar30 + 0x12);
              }
              else if ((short)(ushort)local_130 < (short)*(ushort *)(pfVar30 + 4)) {
                bVar46 = true;
              }
              else {
                bVar46 = false;
              }
              if (!bVar46) {
                if ((int)(local_100 - uVar9) <= (int)(local_100 + uVar9)) {
                  local_128 = local_134;
                  local_12c = local_134 + (*param_3 - iVar54);
                  local_144 = local_100 - uVar9;
                  do {
                    if ((int)((int)pcVar40 - uVar9) <= (int)((int)pcVar40 + uVar9)) {
                      sVar2 = (short)ppcVar4 - (short)local_144;
                      iVar55 = (int)pcVar40 - uVar9;
                      pbVar12 = local_128;
                      pbVar18 = local_12c;
                      do {
                        bVar46 = iVar55 < 0;
                        bVar47 = iVar55 == 0;
                        if (!bVar46) {
                          bVar47 = iVar41 == iVar55;
                        }
                        if (!bVar47 && (!bVar46 && iVar55 <= iVar41)) {
                          uVar43 = 1;
                        }
                        if (bVar47 || (bVar46 || iVar41 < iVar55)) {
                          uVar43 = 0;
                        }
                        if (!bVar47 && (!bVar46 && iVar55 <= iVar41)) {
                          if ((int)local_144 < iVar39) {
                            uVar43 = -((int)~local_144 >> 0x1f) & 1;
                          }
                          else {
                            uVar43 = 0;
                          }
                        }
                        uVar1 = (short)iVar55 - SUB42(fVar50,0);
                        pfVar16 = &local_78;
                        pfVar30 = local_74;
                        do {
                          while( true ) {
                            uVar21 = *(ushort *)(pfVar30 + 4);
                            if (uVar1 == uVar21) {
                              uVar22 = (ushort)(*(short *)((int)pfVar30 + 0x12) < sVar2);
                            }
                            else {
                              uVar22 = uVar21;
                              if ((short)uVar21 < (short)uVar1) {
                                uVar22 = 1;
                              }
                              if ((short)uVar1 < (short)uVar21) {
                                uVar22 = 0;
                              }
                            }
                            if (uVar22 != 0) break;
                            pfVar29 = pfVar30 + 2;
                            pfVar16 = pfVar30;
                            pfVar30 = (float *)*pfVar29;
                            if ((float *)*pfVar29 == (float *)0x0) goto LAB_0008bd26;
                          }
                          pfVar30 = (float *)pfVar30[3];
                        } while (pfVar30 != (float *)0x0);
LAB_0008bd26:
                        if (pfVar16 == &local_78) goto LAB_0008bbd2;
                        if (uVar1 == *(ushort *)(pfVar16 + 4)) {
                          bVar46 = sVar2 < *(short *)((int)pfVar16 + 0x12);
                        }
                        else if ((short)uVar1 < (short)*(ushort *)(pfVar16 + 4)) {
                          bVar46 = true;
                        }
                        else {
                          bVar46 = false;
                        }
                        if (bVar46) goto LAB_0008bbd2;
                        uVar43 = uVar43 ^ 1;
                        if (((*pbVar12 & 0xf) >> 3 != 0 || uVar43 != 0) || (*pbVar18 != 0xff))
                        goto LAB_0008bbd2;
                        iVar55 = iVar55 + 1;
                        pbVar12 = pbVar12 + 1;
                        pbVar18 = pbVar18 + 1;
                      } while (iVar55 <= (int)((int)pcVar40 + uVar9));
                    }
                    local_12c = local_12c + iVar41;
                    local_144 = local_144 + 1;
                    local_128 = local_128 + iVar41;
                  } while ((int)local_144 <= (int)(local_100 + uVar9));
                }
                fVar52 = (float)VectorSignedToFloat(local_130,(byte)(in_fpscr >> 0x16) & 3);
                fVar50 = (float)VectorSignedToFloat(local_fc,(byte)(in_fpscr >> 0x16) & 3);
                fVar51 = *param_7;
                fVar49 = param_7[1];
                *param_7 = fVar52 * fVar53;
                param_7[1] = fVar50 * fVar53;
                FUN_0024f8a8(auStack_d8,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                             ,0x34d3);
                poVar15 = (ostream *)FUN_0024ffcc(auStack_d8);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar15,"  room center free (",0x14);
                poVar15 = std::ostream::_M_insert<double>((double)fVar51);
                std::__ostream_insert<char,std::char_traits<char>>(poVar15,",",1);
                poVar15 = std::ostream::_M_insert<double>((double)fVar49);
                std::__ostream_insert<char,std::char_traits<char>>(poVar15,")->(",4);
                poVar15 = std::ostream::_M_insert<double>((double)*param_7);
                std::__ostream_insert<char,std::char_traits<char>>(poVar15,",",1);
                poVar15 = std::ostream::_M_insert<double>((double)param_7[1]);
                std::__ostream_insert<char,std::char_traits<char>>(poVar15,"),have_found:",0xd);
                std::ostream::_M_insert<bool>(SUB41(poVar15,0));
                FUN_0024ff84(auStack_d8);
                goto LAB_0008be3c;
              }
            }
          }
LAB_0008bbd2:
          pcVar40 = (char *)((int)pcVar40 + 1);
          local_138 = local_138 + 1;
          local_134 = local_134 + 1;
          local_130 = local_130 + 1;
        } while ((int)pcVar40 <= iVar6);
      }
      local_f4 = local_f4 + iVar41;
      local_100 = local_100 + 1;
      local_fc = local_fc + -1;
    } while (local_100 <= iVar5);
  }
  FUN_0024f8a8(auStack_e0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x34cd);
  poVar15 = (ostream *)FUN_0024ffcc(auStack_e0);
  std::operator<<(poVar15,"no free in room");
  FUN_0024ff84(auStack_e0);
  local_10c = 0;
LAB_0008be3c:
  FUN_0002fc74(&local_7c,local_74);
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

