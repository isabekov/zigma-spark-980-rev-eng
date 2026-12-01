// rea decompile_all
// name: FUN_000d3a50
// address: 0xd3a50
// body: available
// range: 0xd3a50-0xd3c7d inclusive
// range: 0xd3c90-0xd46b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  int extraout_r1;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char cVar23;
  char cVar24;
  size_t __n;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  float *pfVar29;
  void *pvVar30;
  int iVar31;
  void *pvVar32;
  int iVar33;
  uint uVar34;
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
  uint local_114;
  uint local_110;
  int local_104;
  uint local_100;
  int local_f0;
  int local_ec;
  int local_e4;
  uint local_e0;
  uint local_dc;
  int local_d4;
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
  
  fVar52 = (float)((ulonglong)in_d0 >> 0x20);
  *param_9 = 0;
  fVar51 = 1.0 / (float)in_d0;
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = (void *)0x0;
  local_68 = (void *)0x0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = (int *)0x0;
  local_4c = (int *)0x0;
  local_80 = 0;
  local_7c = 0;
  dVar46 = round(3.141592653589793 / (double)fVar52);
  iVar2 = (int)(longlong)dVar46;
  fVar45 = (float)VectorSignedToFloat((param_2 + param_3) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar45 = roundf(fVar45 / (float)in_d0);
  iVar49 = (int)fVar45;
  __n = (iVar49 + 2) * (iVar2 + 2);
  if (__n == 0) {
    uVar18 = 0;
    if (param_3 * param_2 != 0) goto LAB_000d3af2;
    uVar10 = iVar2 << 1;
    uVar18 = 0;
    if (uVar10 == 0) goto LAB_000d3b16;
  }
  else {
    FUN_0002fdbc(&local_78,__n);
    uVar10 = param_3 * param_2;
    uVar18 = (int)local_68 - (int)local_6c;
    if (uVar18 < uVar10) {
LAB_000d3af2:
      FUN_0002fdbc(&local_6c,param_3 * param_2 - uVar18);
      iVar17 = (int)local_5c - (int)local_60;
    }
    else {
      if (uVar10 < uVar18) {
        local_68 = (void *)((int)local_6c + uVar10);
      }
      iVar17 = (int)local_5c - (int)local_60;
    }
    uVar18 = iVar17 >> 2;
    uVar10 = iVar2 * 2;
    if (uVar10 <= uVar18) {
      if (uVar10 < uVar18) {
        local_5c = (void *)((int)local_60 + iVar2 * 8);
      }
      goto LAB_000d3b16;
    }
  }
  FUN_0005420c(&local_60,uVar10 - uVar18);
LAB_000d3b16:
  memset(local_78,0,__n);
  pvVar6 = local_60;
  if (0 < iVar2) {
    fVar45 = 0.0;
    if (iVar2 < 5) {
      iVar17 = 0;
      fVar47 = 1.0;
      fVar50 = fVar45;
    }
    else {
      iVar17 = 0;
      iVar19 = (int)local_60 + 0x44;
      fVar47 = 1.0;
      fVar50 = fVar45;
      do {
        iVar17 = iVar17 + 4;
        HintPreloadData(iVar19);
        *(float *)(iVar19 + -0x44) = fVar47 * fVar51;
        *(float *)(iVar19 + -0x40) = fVar45 * fVar51;
        sincosf(fVar52 + fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar52 + fVar50;
        *(float *)(iVar19 + -0x3c) = local_88 * fVar51;
        *(float *)(iVar19 + -0x38) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar50;
        *(float *)(iVar19 + -0x34) = local_88 * fVar51;
        *(float *)(iVar19 + -0x30) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        fVar50 = fVar52 + fVar50;
        *(float *)(iVar19 + -0x2c) = local_88 * fVar51;
        *(float *)(iVar19 + -0x28) = local_84 * fVar51;
        sincosf(fVar50,&local_84,&local_88);
        iVar19 = iVar19 + 0x20;
        fVar47 = local_88;
        fVar45 = local_84;
      } while ((iVar2 - 5U & 0xfffffffc) + 4 != iVar17);
    }
    pfVar29 = (float *)((int)pvVar6 + iVar17 * 8);
    while( true ) {
      iVar17 = iVar17 + 1;
      fVar50 = fVar50 + fVar52;
      *pfVar29 = fVar47 * fVar51;
      pfVar29[1] = fVar45 * fVar51;
      if (iVar2 <= iVar17) break;
      sincosf(fVar50,&local_84,&local_88);
      pfVar29 = pfVar29 + 2;
      fVar47 = local_88;
      fVar45 = local_84;
    }
  }
  pvVar5 = local_6c;
  local_7c = 0;
  if (0 < (int)param_3) {
    do {
      iVar17 = local_7c * param_2;
      local_80 = 0;
      if (0 < param_2) {
        do {
          while (*(char *)(iVar17 + param_1 + local_80) == '\0') {
            *(undefined1 *)((int)pvVar5 + local_80 + iVar17) = 0;
LAB_000d3c92:
            local_80 = local_80 + 1;
            if (param_2 <= local_80) goto LAB_000d3cc8;
          }
          *(undefined1 *)((int)pvVar5 + local_80 + iVar17) = 1;
          if (local_50 == local_4c) {
            FUN_000d39ac(&local_54,&local_80);
            goto LAB_000d3c92;
          }
          if (local_50 != (int *)0x0) {
            *local_50 = local_80;
            local_50[1] = local_7c;
          }
          local_50 = local_50 + 2;
          local_80 = local_80 + 1;
        } while (local_80 < param_2);
      }
LAB_000d3cc8:
      local_7c = local_7c + 1;
    } while (local_7c < (int)param_3);
  }
  local_d4 = (int)local_50 - (int)local_54 >> 3;
  pvVar32 = local_54;
  if (local_d4 < 1) {
LAB_000d4620:
    if (pvVar32 != (void *)0x0) {
      operator_delete(pvVar32);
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
  local_ec = local_d4 + -1;
  iVar17 = iVar49 * 2;
  uVar18 = (iVar49 + -1) / 2;
  iVar19 = (iVar2 - 5U & 0xfffffffc) + 4;
  local_f0 = local_ec * 8;
  uVar10 = param_4 - 1;
  uVar3 = 0xffffffffffffffff;
LAB_000d3d2c:
  iVar33 = local_d4;
  local_d4 = local_ec;
  uVar3 = (uVar3 & 0xffffffff) * 0xf83f630a + (uVar3 >> 0x20);
  __aeabi_uidivmod((int)uVar3,iVar33);
  puVar14 = (undefined4 *)((int)pvVar32 + extraout_r1 * 8);
  local_e0 = *(uint *)((int)pvVar32 + extraout_r1 * 8);
  local_dc = puVar14[1];
  uVar11 = ((undefined4 *)((int)pvVar32 + local_f0))[1];
  local_48[0] = 0;
  *puVar14 = *(undefined4 *)((int)pvVar32 + local_f0);
  puVar14[1] = uVar11;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  if (*(char *)((int)pvVar5 + local_e0 + local_dc * param_2) != '\0') {
    uVar35 = uVar10;
    if (iVar2 < 1) {
      iVar33 = 0;
    }
    else {
      fVar45 = (float)VectorSignedToFloat(local_e0,(byte)(in_fpscr >> 0x16) & 3);
      iVar33 = 0;
      fVar52 = (float)VectorSignedToFloat(local_dc,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar2 < 5) {
        iVar26 = 0;
        pvVar32 = local_78;
      }
      else {
        iVar26 = 0;
        iVar31 = (int)local_78 + iVar49;
        iVar33 = 0;
        iVar28 = (int)pvVar6 + 0x3c;
        pvVar30 = local_78;
        do {
          HintPreloadData(iVar28);
          fVar51 = roundf(fVar52 * *(float *)(iVar28 + -0x38) + fVar45 * *(float *)(iVar28 + -0x3c))
          ;
          bVar41 = *(char *)((int)pvVar30 + (int)fVar51 + uVar18) + 1;
          uVar20 = (uint)bVar41;
          *(byte *)((int)pvVar30 + (int)fVar51 + uVar18) = bVar41;
          if ((int)uVar35 < (int)uVar20) {
            iVar33 = iVar26;
          }
          if ((int)uVar35 < (int)uVar20) {
            uVar35 = uVar20;
          }
          pvVar32 = (void *)((int)pvVar30 + iVar49 * 4);
          fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x34) + fVar52 * *(float *)(iVar28 + -0x30))
          ;
          bVar41 = *(char *)(iVar31 + (int)fVar51 + uVar18) + 1;
          uVar20 = (uint)bVar41;
          *(byte *)(iVar31 + (int)fVar51 + uVar18) = bVar41;
          if ((int)uVar35 < (int)uVar20) {
            iVar33 = iVar26 + 1;
          }
          if ((int)uVar35 < (int)uVar20) {
            uVar35 = uVar20;
          }
          fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x2c) + fVar52 * *(float *)(iVar28 + -0x28))
          ;
          bVar41 = *(char *)((int)pvVar30 + (int)fVar51 + uVar18 + iVar17) + 1;
          uVar20 = (uint)bVar41;
          *(byte *)((int)pvVar30 + (int)fVar51 + uVar18 + iVar17) = bVar41;
          if ((int)uVar35 < (int)uVar20) {
            iVar33 = iVar26 + 2;
          }
          if ((int)uVar35 < (int)uVar20) {
            uVar35 = uVar20;
          }
          fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x24) + fVar52 * *(float *)(iVar28 + -0x20))
          ;
          iVar36 = iVar26 + 3;
          iVar26 = iVar26 + 4;
          iVar38 = iVar17 + iVar31;
          iVar31 = iVar31 + iVar49 * 4;
          bVar41 = *(char *)(iVar38 + (int)fVar51 + uVar18) + 1;
          if ((int)uVar35 < (int)(uint)bVar41) {
            uVar35 = (uint)bVar41;
            iVar33 = iVar36;
          }
          *(byte *)(iVar38 + (int)fVar51 + uVar18) = bVar41;
          iVar28 = iVar28 + 0x20;
          pvVar30 = pvVar32;
        } while (iVar19 != iVar26);
      }
      pfVar29 = (float *)((int)pvVar6 + iVar26 * 8);
      do {
        pfVar1 = pfVar29 + 1;
        fVar51 = *pfVar29;
        pfVar29 = pfVar29 + 2;
        fVar51 = roundf(fVar45 * fVar51 + fVar52 * *pfVar1);
        bVar41 = *(char *)((int)pvVar32 + (int)fVar51 + uVar18) + 1;
        if ((int)uVar35 < (int)(uint)bVar41) {
          uVar35 = (uint)bVar41;
          iVar33 = iVar26;
        }
        iVar26 = iVar26 + 1;
        *(byte *)((int)pvVar32 + (int)fVar51 + uVar18) = bVar41;
        pvVar32 = (void *)((int)pvVar32 + iVar49);
      } while (iVar26 < iVar2);
    }
    if (param_4 <= (int)uVar35) {
      pfVar29 = (float *)((int)pvVar6 + iVar33 * 8);
      fVar52 = pfVar29[1];
      fVar45 = *pfVar29;
      uVar35 = in_fpscr & 0xfffffff;
      if (ABS(fVar52) <= ABS(fVar45)) {
        uVar20 = uVar35 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e;
        uVar35 = uVar20 | (uint)NAN(fVar45) << 0x1c;
        bVar41 = (byte)(uVar20 >> 0x18);
        bVar40 = bVar41 >> 7;
        bVar43 = (bool)(bVar41 >> 6 & 1);
        bVar41 = (byte)(uVar35 >> 0x1c) & 1;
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
      uVar20 = (int)local_dc >> 0x10;
      if (bVar4) {
        uVar34 = local_e0;
      }
      else {
        uVar34 = (int)local_e0 >> 0x10;
        uVar20 = local_dc;
      }
      local_e4 = 0;
      local_104 = local_b8;
      local_100 = local_b4;
LAB_000d3fe4:
      local_110 = 0;
      local_48[local_e4 * 2 + 1] = uVar20;
      local_48[local_e4 * 2] = uVar34;
      uVar7 = local_48[0];
      uVar37 = local_dc;
      uVar39 = local_e0;
      do {
        uVar8 = local_48[2];
        uVar21 = (int)uVar37 >> 0x10;
        uVar27 = (int)uVar39 >> 0x10;
        if (bVar4) {
          uVar12 = uVar21 - 1;
          uVar22 = uVar21;
          uVar15 = uVar39;
          local_114 = uVar39;
        }
        else {
          uVar22 = uVar37;
          uVar15 = uVar27 - 1;
          uVar12 = uVar37;
          local_114 = uVar27;
        }
        if (param_2 <= (int)uVar15 || (int)uVar15 < 0) goto LAB_000d415c;
        uVar9 = uVar12 >> 0x1f;
        uVar16 = uVar9;
        if ((int)param_3 <= (int)uVar12) {
          uVar16 = 1;
        }
        if (uVar16 == 0) {
          iVar33 = uVar12 * param_2;
          cVar42 = *(char *)((int)pvVar5 + uVar15 + iVar33) != '\0';
          if ((bool)cVar42) {
            cVar23 = '\x03';
            cVar24 = '\x02';
            uVar22 = uVar12;
            local_114 = uVar15;
          }
          else {
            cVar23 = '\x02';
            cVar24 = '\x01';
          }
          if (bVar4) {
            uVar9 = uVar21 >> 0x1f;
            uVar27 = uVar9;
            if ((int)param_3 <= (int)uVar21) {
              uVar27 = 1;
            }
            if (uVar27 == 0) {
              bVar43 = *(char *)((int)pvVar5 + uVar21 * param_2 + uVar15) == '\0';
              if (!bVar43) {
                uVar22 = uVar21;
              }
              uVar21 = uVar21 + 1;
              uVar9 = uVar21 >> 0x1f;
              if (bVar43) {
                cVar23 = cVar24;
              }
              else {
                local_114 = uVar15;
                cVar42 = cVar24;
              }
              uVar27 = uVar9;
              if ((int)param_3 <= (int)uVar21) {
                uVar27 = 1;
              }
              if ((uVar27 == 0) && (*(char *)((int)pvVar5 + uVar21 * param_2 + uVar15) != '\0')) {
                uVar22 = uVar21;
                local_114 = uVar15;
                cVar42 = cVar23;
              }
              if (param_2 <= (int)uVar15) goto LAB_000d415c;
            }
          }
          else {
            if (param_2 <= (int)uVar27 || (int)uVar27 < 0) goto LAB_000d415c;
            uVar15 = uVar27 + 1;
            if (*(char *)((int)pvVar5 + uVar27 + iVar33) == '\0') {
              cVar23 = cVar24;
            }
            else {
              local_114 = uVar27;
              uVar22 = uVar12;
              cVar42 = cVar24;
            }
            if (param_2 <= (int)uVar15 || (int)uVar15 < 0) goto LAB_000d415c;
            uVar21 = uVar12;
            if (*(char *)((int)pvVar5 + iVar33 + uVar15) != '\0') {
              uVar22 = uVar12;
              local_114 = uVar15;
              cVar42 = cVar23;
            }
          }
          if ((int)param_3 <= (int)uVar21) {
            uVar9 = 1;
          }
          if (uVar9 != 0) goto LAB_000d415c;
          if ((cVar42 != '\x01') || (*(char *)((int)pvVar5 + local_114 + uVar22 * param_2) == '\0'))
          goto LAB_000d40c0;
          local_48[local_e4 * 2 + 1] = uVar22;
          local_48[local_e4 * 2] = local_114;
          local_110 = 0;
        }
        else {
          if (uVar16 != 0) goto LAB_000d415c;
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
  dVar46 = (double)VectorSignedToFloat(param_5,(byte)(uVar35 >> 0x16) & 3);
  dVar48 = (double)VectorSignedToFloat(local_48[2] - local_48[0],(byte)(uVar35 >> 0x16) & 3);
  uVar20 = uVar35 & 0xfffffff | (uint)(dVar46 == ABS(dVar48)) << 0x1e;
  in_fpscr = uVar20 | (uint)(ABS(dVar48) <= dVar46) << 0x1d;
  if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar20 >> 0x1e,0)) {
    bVar43 = true;
  }
  else {
    dVar48 = (double)VectorSignedToFloat(local_48[3] - local_48[1],(byte)(in_fpscr >> 0x16) & 3);
    uVar35 = uVar35 & 0xfffffff | (uint)(dVar46 == ABS(dVar48)) << 0x1e;
    in_fpscr = uVar35 | (uint)(ABS(dVar48) <= dVar46) << 0x1d;
    bVar43 = !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar35 >> 0x1e,0);
  }
  local_110 = local_b4;
  local_114 = local_b8;
  local_104 = 0;
  uVar35 = param_3;
LAB_000d41c6:
  uVar20 = local_e0;
  uVar34 = local_dc;
  do {
    uVar37 = (int)uVar34 >> 0x10;
    uVar39 = (int)uVar20 >> 0x10;
    if (bVar4) {
      uVar22 = uVar37 - 1;
      uVar21 = uVar20;
      uVar15 = uVar20;
      uVar27 = uVar37;
    }
    else {
      uVar21 = uVar39;
      uVar22 = uVar34;
      uVar15 = uVar39 - 1;
      uVar27 = uVar34;
    }
    if (param_2 <= (int)uVar15 || (int)uVar15 < 0) break;
    uVar16 = uVar22 >> 0x1f;
    uVar12 = uVar16;
    if ((int)param_3 <= (int)uVar22) {
      uVar12 = 1;
    }
    if (uVar12 == 0) {
      iVar33 = uVar22 * param_2;
      bVar44 = *(char *)((int)pvVar5 + uVar15 + iVar33) != '\0';
      if (bVar44) {
        uVar9 = 3;
        uVar12 = 2;
        uVar27 = uVar22;
        uVar21 = uVar15;
      }
      else {
        uVar9 = 2;
        uVar12 = 1;
      }
      uVar13 = (uint)bVar44;
      if (bVar4) {
        uVar16 = uVar37 >> 0x1f;
        uVar39 = uVar16;
        if ((int)param_3 <= (int)uVar37) {
          uVar39 = 1;
        }
        if (uVar39 == 0) {
          bVar44 = *(char *)((int)pvVar5 + uVar37 * param_2 + uVar15) != '\0';
          uVar39 = uVar37;
          if (!bVar44) {
            uVar35 = uVar12;
            uVar12 = uVar13;
            uVar39 = uVar27;
          }
          uVar37 = uVar37 + 1;
          uVar16 = uVar37 >> 0x1f;
          if (bVar44) {
            uVar21 = uVar15;
            uVar35 = uVar9;
          }
          uVar22 = uVar16;
          if ((int)param_3 <= (int)uVar37) {
            uVar22 = 1;
          }
          uVar27 = uVar39;
          uVar13 = uVar12;
          if ((uVar22 == 0) && (*(char *)((int)pvVar5 + uVar37 * param_2 + uVar15) != '\0')) {
            uVar27 = uVar37;
            uVar21 = uVar15;
            uVar13 = uVar35;
          }
          if (param_2 <= (int)uVar15) break;
        }
      }
      else {
        if (param_2 <= (int)uVar39 || (int)uVar39 < 0) break;
        uVar35 = (uint)*(byte *)((int)pvVar5 + uVar39 + iVar33);
        uVar25 = uVar39 + 1;
        uVar15 = uVar12;
        if (uVar35 != 0) {
          uVar15 = uVar9;
          uVar27 = uVar22;
          uVar13 = uVar12;
          uVar21 = uVar39;
        }
        if (param_2 <= (int)uVar25 || (int)uVar25 < 0) break;
        uVar37 = uVar22;
        if (*(char *)((int)pvVar5 + uVar25 + iVar33) != '\0') {
          uVar13 = uVar15;
          uVar21 = uVar25;
          uVar27 = uVar22;
        }
      }
      if ((int)param_3 <= (int)uVar37) {
        uVar16 = 1;
      }
      if (uVar16 != 0) break;
      if ((uVar13 == 1) &&
         (iVar33 = uVar27 * param_2 + uVar21, *(char *)((int)pvVar5 + iVar33) != '\0')) {
        if ((bVar43) && (0 < iVar2)) {
          fVar45 = (float)VectorSignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
          fVar52 = (float)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
          iVar26 = 0;
          pvVar32 = local_78;
          if (4 < iVar2) {
            iVar31 = (int)local_78 + iVar49;
            iVar26 = 0;
            pvVar30 = local_78;
            iVar28 = (int)pvVar6 + 0x3c;
            do {
              iVar26 = iVar26 + 4;
              HintPreloadData(iVar28);
              fVar51 = roundf(fVar52 * *(float *)(iVar28 + -0x38) +
                              fVar45 * *(float *)(iVar28 + -0x3c));
              *(char *)((int)pvVar30 + (int)fVar51 + uVar18) =
                   *(char *)((int)pvVar30 + (int)fVar51 + uVar18) + -1;
              pvVar32 = (void *)((int)pvVar30 + iVar49 * 4);
              fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x34) +
                              fVar52 * *(float *)(iVar28 + -0x30));
              *(char *)(iVar31 + (int)fVar51 + uVar18) =
                   *(char *)(iVar31 + (int)fVar51 + uVar18) + -1;
              fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x2c) +
                              fVar52 * *(float *)(iVar28 + -0x28));
              *(char *)((int)pvVar30 + (int)fVar51 + uVar18 + iVar17) =
                   *(char *)((int)pvVar30 + (int)fVar51 + uVar18 + iVar17) + -1;
              fVar51 = roundf(fVar45 * *(float *)(iVar28 + -0x24) +
                              fVar52 * *(float *)(iVar28 + -0x20));
              iVar36 = iVar17 + iVar31;
              iVar31 = iVar31 + iVar49 * 4;
              *(char *)(iVar36 + (int)fVar51 + uVar18) =
                   *(char *)(iVar36 + (int)fVar51 + uVar18) + -1;
              pvVar30 = pvVar32;
              iVar28 = iVar28 + 0x20;
            } while (iVar19 != iVar26);
          }
          pfVar29 = (float *)((int)pvVar6 + iVar26 * 8);
          do {
            pfVar1 = pfVar29 + 1;
            fVar51 = *pfVar29;
            iVar26 = iVar26 + 1;
            pfVar29 = pfVar29 + 2;
            fVar51 = roundf(fVar45 * fVar51 + fVar52 * *pfVar1);
            *(char *)((int)pvVar32 + (int)fVar51 + uVar18) =
                 *(char *)((int)pvVar32 + (int)fVar51 + uVar18) + -1;
            pvVar32 = (void *)((int)pvVar32 + iVar49);
            uVar35 = uVar18;
          } while (iVar26 < iVar2);
        }
        *(undefined1 *)((int)pvVar5 + iVar33) = 0;
      }
    }
    else {
      if ((int)param_3 <= (int)uVar22) {
        uVar16 = 1;
      }
      if (uVar16 != 0) break;
    }
    if ((local_48[local_104 * 2 + 1] == uVar27) && (local_48[local_104 * 2] == uVar21)) break;
    uVar20 = uVar20 + local_114;
    uVar34 = uVar34 + local_110;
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
    iVar33 = *param_9;
    *param_9 = iVar33 + 1;
    if (param_8 <= iVar33 + 1) {
      pvVar32 = local_54;
      goto LAB_000d4620;
    }
  }
LAB_000d4328:
  pvVar32 = local_54;
LAB_000d432a:
  local_f0 = local_f0 + -8;
  if (local_ec == 0) goto LAB_000d4620;
  local_ec = local_ec + -1;
  goto LAB_000d3d2c;
}

