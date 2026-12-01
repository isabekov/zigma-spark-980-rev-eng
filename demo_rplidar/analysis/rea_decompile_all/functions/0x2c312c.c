// rea decompile_all
// name: FUN_002c312c
// address: 0x2c312c
// body: available
// range: 0x2c312c-0x2c405d inclusive
// range: 0x2c407c-0x2c4181 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c312c(uint *param_1,uint *param_2,uint *param_3,byte *param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint *puVar26;
  uint uVar27;
  byte *local_a4;
  byte *local_a0;
  uint local_98;
  uint local_90;
  int local_88;
  int local_80;
  uint local_7c;
  uint local_78;
  int iStack_74;
  uint local_6c;
  uint local_54;
  uint local_50;
  uint local_4c [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  
  uVar2 = (*param_1 & 0xfff) >> 3;
  iVar20 = uVar2 + 1;
  iVar22 = 1;
  if (iVar20 != 1) {
    iVar22 = uVar2 - 2;
  }
  if ((iVar22 != 0 && (iVar20 != 1 && uVar2 != 3)) || ((*param_1 & 7) != 0)) {
    local_4c[0] = *param_3;
    local_54 = *param_2;
    local_50 = param_2[1];
    local_4c[1] = param_3[1];
    FUN_002c2ff8(param_1,&local_54,local_4c,param_4,8);
  }
  else {
    iVar22 = *(int *)param_1[10];
    iVar25 = ((int *)param_1[10])[1];
    uVar2 = param_2[1];
    *param_2 = *param_2 - 0x20000;
    local_4c[0] = iVar25 * 0x10000 - 0x4ffff;
    *param_3 = *param_3 - 0x20000;
    param_2[1] = uVar2 - 0x20000;
    local_4c[1] = iVar22 * 0x10000 + -0x4ffff;
    param_3[1] = param_3[1] - 0x20000;
    uVar14 = (uint)*param_4;
    uVar15 = (uint)param_4[1];
    uVar16 = (uint)param_4[2];
    uVar2 = (uint)param_4[3];
    uVar6 = param_1[4];
    uVar7 = param_1[0xc];
    iVar22 = FUN_002c13b4(local_4c);
    if (iVar22 != 0) {
      uVar13 = *param_2;
      uVar23 = *param_3;
      uVar3 = param_2[1];
      uVar4 = param_3[1];
      uVar8 = uVar23 - uVar13;
      uVar9 = (int)uVar8 >> 0x1f;
      uVar5 = uVar4 - uVar3;
      uVar10 = (int)uVar5 >> 0x1f;
      uVar12 = (uVar8 ^ uVar9) + -uVar9;
      uVar19 = (uVar5 ^ uVar10) + -uVar10;
      if ((int)uVar19 < (int)uVar12) {
        uVar13 = uVar13 ^ uVar23 & uVar9;
        uVar5 = (uVar5 ^ uVar9) + -uVar9;
        uVar10 = uVar4 & uVar9 ^ uVar3;
        uVar23 = uVar13 & uVar9 ^ uVar23;
        uVar8 = uVar10 & uVar9 ^ uVar4;
        uVar3 = uVar13 ^ uVar23 & uVar9;
        *param_2 = uVar3;
        uVar4 = uVar23 + 0x10000;
        param_3[1] = uVar8;
        local_7c = __aeabi_ldivmod(uVar5 * 0x10000,((int)uVar5 >> 0x1f) << 0x10 | uVar5 >> 0x10,
                                   uVar12 | 1,(int)(uVar12 | 1) >> 0x1f);
        lVar1 = (longlong)(int)-(uVar3 & 0xffff) * (longlong)(int)local_7c;
        *param_3 = uVar4;
        local_90 = ((int)uVar4 >> 0x10) - ((int)uVar3 >> 0x10);
        local_78 = (uint)lVar1;
        iStack_74 = (int)((ulonglong)lVar1 >> 0x20);
        if ((int)local_7c < 0) {
          uVar5 = 0x3f;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = uVar5 ^ (local_7c & 0x1ffff) >> 0xb;
        local_6c = 0x10000;
        param_2[1] = (local_78 >> 0x10 | iStack_74 << 0x10) + 0x8000 + (uVar8 & uVar9 ^ uVar10);
      }
      else {
        uVar3 = uVar4 & uVar10 ^ uVar3;
        uVar9 = (uVar8 ^ uVar10) + -uVar10;
        uVar4 = uVar3 & uVar10 ^ uVar4;
        uVar13 = uVar23 & uVar10 ^ uVar13;
        uVar3 = uVar4 & uVar10 ^ uVar3;
        uVar23 = uVar13 & uVar10 ^ uVar23;
        param_2[1] = uVar3;
        *param_3 = uVar23;
        uVar4 = uVar4 + 0x10000;
        local_6c = __aeabi_ldivmod(uVar9 * 0x10000,((int)uVar9 >> 0x1f) << 0x10 | uVar9 >> 0x10,
                                   uVar19 | 1,(int)(uVar19 | 1) >> 0x1f);
        lVar1 = (longlong)(int)-(uVar3 & 0xffff) * (longlong)(int)local_6c;
        local_90 = ((int)uVar4 >> 0x10) - ((int)uVar3 >> 0x10);
        param_3[1] = uVar4;
        if ((int)local_6c < 0) {
          uVar5 = 0x3f;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (local_6c & 0x1ffff) >> 0xb ^ uVar5;
        local_7c = 0x10000;
        *param_2 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10) + 0x8000 +
                   (uVar23 & uVar10 ^ uVar13);
      }
      uVar9 = (int)uVar3 >> 9 & 0x78;
      uVar10 = (int)uVar4 >> 9 & 0x78;
      if ((int)(uVar5 << 0x1a) < 0) {
        iVar22 = 0x8000;
        local_2c = 0x100;
      }
      else {
        local_2c = (uint)(byte)(&DAT_003f4680)[uVar5];
        iVar22 = local_2c << 7;
      }
      uVar4 = uVar10 - uVar9;
      iVar25 = local_2c * (0x78 - uVar9 | 4);
      iVar11 = local_2c * (uVar10 | 4);
      local_4c[2] = iVar25 >> 8;
      local_4c[3] = (int)(local_2c * (uVar4 & 0x78 | 4)) >> 8;
      local_38 = iVar25 + iVar22 >> 8;
      local_34 = iVar11 >> 8;
      local_80 = uVar6 + iVar20 * 2 + uVar7 * 2;
      local_30 = iVar22 + iVar11 >> 8;
      local_4c[1] = local_4c[3];
      local_3c = (int)(local_2c * (uVar4 + 0x80 | 4)) >> 8;
      local_4c[0] = 0;
      if (iVar20 == 3) {
        if ((int)uVar19 < (int)uVar12) {
          local_a0 = (byte *)(*(short *)((int)param_2 + 2) * 3 + local_80);
          if (-1 < (int)local_90) {
            uVar2 = param_2[1];
            uVar6 = 1;
            local_a4 = (byte *)(uVar7 * (((int)uVar2 >> 0x10) + -1) + (int)local_a0);
            local_98 = 0;
            while( true ) {
              uVar2 = (uVar2 & 0xffff) >> 0xb;
              uVar10 = local_90 | 2;
              if ((int)local_90 < 2) {
                uVar9 = 1;
              }
              else {
                uVar9 = 2;
              }
              local_90 = local_90 - 1;
              uVar9 = local_4c[(uVar10 & uVar9) + (uVar6 & (local_98 | 2)) * 3];
              local_a0 = (byte *)((int)local_a0 + 3);
              local_98 = local_98 + 1;
              uVar3 = (*(int *)(&DAT_003f3cec + (uVar2 + 0x20) * 4) * uVar9 & 0xffff) >> 8;
              uVar4 = (uint)local_a4[2] + ((int)(uVar3 * (uVar16 - local_a4[2]) + 0x7f) >> 8);
              uVar10 = (uint)*local_a4 + ((int)(uVar3 * (uVar14 - *local_a4) + 0x7f) >> 8);
              uVar6 = (uint)local_a4[1] + ((int)(uVar3 * (uVar15 - local_a4[1]) + 0x7f) >> 8);
              iVar22 = *(int *)(&DAT_003f3cec + uVar2 * 4);
              iVar20 = *(int *)(&DAT_003f3cec + (0x3f - uVar2) * 4);
              *local_a4 = (char)uVar10 + (char)(uVar3 * (uVar14 - (uVar10 & 0xff)) + 0x7f >> 8);
              local_a4[1] = (char)uVar6 + (char)(uVar3 * (uVar15 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar10 = (iVar22 * uVar9 & 0xffff) >> 8;
              local_a4[2] = (char)uVar4 + (char)(uVar3 * (uVar16 - (uVar4 & 0xff)) + 0x7f >> 8);
              iVar22 = uVar7 * 2;
              uVar9 = (iVar20 * uVar9 & 0xffff) >> 8;
              uVar4 = (uint)local_a4[uVar7] +
                      ((int)(uVar10 * (uVar14 - local_a4[uVar7]) + 0x7f) >> 8);
              uVar6 = (uint)local_a4[uVar7 + 2] +
                      ((int)(uVar10 * (uVar16 - local_a4[uVar7 + 2]) + 0x7f) >> 8);
              uVar2 = (uint)local_a4[uVar7 + 1] +
                      ((int)(uVar10 * (uVar15 - local_a4[uVar7 + 1]) + 0x7f) >> 8);
              local_a4[uVar7] = (char)uVar4 + (char)(uVar10 * (uVar14 - (uVar4 & 0xff)) + 0x7f >> 8)
              ;
              local_a4[uVar7 + 1] =
                   (char)uVar2 + (char)(uVar10 * (uVar15 - (uVar2 & 0xff)) + 0x7f >> 8);
              local_a4[uVar7 + 2] =
                   (char)uVar6 + (char)(uVar10 * (uVar16 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar2 = (uint)local_a4[uVar7 * 2] +
                      ((int)(uVar9 * (uVar14 - local_a4[uVar7 * 2]) + 0x7f) >> 8);
              uVar6 = (uint)local_a4[iVar22 + 2] +
                      ((int)(uVar9 * (uVar16 - local_a4[iVar22 + 2]) + 0x7f) >> 8);
              uVar10 = (uint)local_a4[iVar22 + 1] +
                       ((int)(uVar9 * (uVar15 - local_a4[iVar22 + 1]) + 0x7f) >> 8);
              local_a4[uVar7 * 2] =
                   (char)uVar2 + (char)(uVar9 * (uVar14 - (uVar2 & 0xff)) + 0x7f >> 8);
              local_a4[iVar22 + 1] =
                   (char)uVar10 + (char)(uVar9 * (uVar15 - (uVar10 & 0xff)) + 0x7f >> 8);
              local_a4[iVar22 + 2] =
                   (char)uVar6 + (char)(uVar9 * (uVar16 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar2 = param_2[1] + local_7c;
              param_2[1] = uVar2;
              if (local_90 == 0xffffffff) break;
              if (local_98 == 1) {
                uVar6 = 1;
              }
              else {
                uVar6 = 2;
              }
              local_a4 = (byte *)(uVar7 * (((int)uVar2 >> 0x10) + -1) + (int)local_a0);
            }
          }
        }
        else {
          local_88 = uVar7 * (int)*(short *)((int)param_2 + 6) + local_80;
          if (-1 < (int)local_90) {
            uVar2 = *param_2;
            uVar6 = 1;
            local_a0 = (byte *)(local_88 + (((int)uVar2 >> 0x10) + -1) * 3);
            local_98 = 0;
            while( true ) {
              if ((int)local_90 < 2) {
                uVar10 = 1;
              }
              else {
                uVar10 = 2;
              }
              uVar2 = (uVar2 & 0xffff) >> 0xb;
              uVar9 = local_90 | 2;
              local_90 = local_90 - 1;
              uVar10 = local_4c[(uVar9 & uVar10) + (uVar6 & (local_98 | 2)) * 3];
              local_88 = local_88 + uVar7;
              uVar4 = (*(int *)(&DAT_003f3cec + (uVar2 + 0x20) * 4) * uVar10 & 0xffff) >> 8;
              local_98 = local_98 + 1;
              uVar9 = (uint)*local_a0 + ((int)(uVar4 * (uVar14 - *local_a0) + 0x7f) >> 8);
              uVar6 = (*(int *)(&DAT_003f3cec + uVar2 * 4) * uVar10 & 0xffff) >> 8;
              uVar2 = (*(int *)(&DAT_003f3cec + (0x3f - uVar2) * 4) * uVar10 & 0xffff) >> 8;
              uVar10 = (uint)local_a0[1] + ((int)(uVar4 * (uVar15 - local_a0[1]) + 0x7f) >> 8);
              uVar13 = (uint)local_a0[2] + ((int)(uVar4 * (uVar16 - local_a0[2]) + 0x7f) >> 8);
              uVar3 = (uint)local_a0[3] + ((int)(uVar6 * (uVar14 - local_a0[3]) + 0x7f) >> 8);
              uVar12 = (uint)local_a0[4] + ((int)(uVar6 * (uVar15 - local_a0[4]) + 0x7f) >> 8);
              uVar8 = (uint)local_a0[5] + ((int)(uVar6 * (uVar16 - local_a0[5]) + 0x7f) >> 8);
              *local_a0 = (char)uVar9 + (char)(uVar4 * (uVar14 - (uVar9 & 0xff)) + 0x7f >> 8);
              uVar5 = (uint)local_a0[6] + ((int)(uVar2 * (uVar14 - local_a0[6]) + 0x7f) >> 8);
              uVar9 = (uint)local_a0[7] + ((int)(uVar2 * (uVar15 - local_a0[7]) + 0x7f) >> 8);
              local_a0[3] = (char)uVar3 + (char)(uVar6 * (uVar14 - (uVar3 & 0xff)) + 0x7f >> 8);
              uVar3 = (uint)local_a0[8] + ((int)(uVar2 * (uVar16 - local_a0[8]) + 0x7f) >> 8);
              local_a0[4] = (char)uVar12 + (char)(uVar6 * (uVar15 - (uVar12 & 0xff)) + 0x7f >> 8);
              local_a0[5] = (char)uVar8 + (char)(uVar6 * (uVar16 - (uVar8 & 0xff)) + 0x7f >> 8);
              local_a0[6] = (char)uVar5 + (char)(uVar2 * (uVar14 - (uVar5 & 0xff)) + 0x7f >> 8);
              local_a0[8] = (char)uVar3 + (char)(uVar2 * (uVar16 - (uVar3 & 0xff)) + 0x7f >> 8);
              local_a0[7] = (char)uVar9 + (char)(uVar2 * (uVar15 - (uVar9 & 0xff)) + 0x7f >> 8);
              local_a0[1] = (char)uVar10 + (char)(uVar4 * (uVar15 - (uVar10 & 0xff)) + 0x7f >> 8);
              local_a0[2] = (char)uVar13 + (char)(uVar4 * (uVar16 - (uVar13 & 0xff)) + 0x7f >> 8);
              uVar2 = *param_2 + local_6c;
              *param_2 = uVar2;
              if (local_90 == 0xffffffff) break;
              if (local_98 == 1) {
                uVar6 = 1;
              }
              else {
                uVar6 = 2;
              }
              local_a0 = (byte *)((((int)uVar2 >> 0x10) + -1) * 3 + local_88);
            }
          }
        }
      }
      else if (iVar20 == 1) {
        if ((int)uVar19 < (int)uVar12) {
          local_80 = local_80 + *(short *)((int)param_2 + 2);
          if (-1 < (int)local_90) {
            uVar15 = param_2[1];
            pbVar17 = (byte *)(uVar7 * (((int)uVar15 >> 0x10) + -1) + local_80);
            uVar2 = 0;
            uVar6 = 1;
            while( true ) {
              if ((int)local_90 < 2) {
                uVar16 = 1;
              }
              else {
                uVar16 = 2;
              }
              uVar10 = (uVar15 & 0xffff) >> 0xb;
              uVar6 = local_4c[((local_90 | 2) & uVar16) + ((uVar2 | 2) & uVar6) * 3];
              local_90 = local_90 - 1;
              local_80 = local_80 + 1;
              uVar2 = uVar2 + 1;
              uVar15 = (*(int *)(&DAT_003f3cec + (uVar10 + 0x20) * 4) * uVar6 & 0xffff) >> 8;
              uVar16 = (*(int *)(&DAT_003f3cec + uVar10 * 4) * uVar6 & 0xffff) >> 8;
              uVar10 = (*(int *)(&DAT_003f3cec + (0x3f - uVar10) * 4) * uVar6 & 0xffff) >> 8;
              uVar6 = (uint)*pbVar17 + ((int)(uVar15 * (uVar14 - *pbVar17) + 0x7f) >> 8);
              *pbVar17 = (char)uVar6 + (char)(uVar15 * (uVar14 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar6 = (uint)pbVar17[uVar7] + ((int)(uVar16 * (uVar14 - pbVar17[uVar7]) + 0x7f) >> 8)
              ;
              pbVar17[uVar7] = (char)uVar6 + (char)(uVar16 * (uVar14 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar6 = (uint)pbVar17[uVar7 * 2] +
                      ((int)(uVar10 * (uVar14 - pbVar17[uVar7 * 2]) + 0x7f) >> 8);
              pbVar17[uVar7 * 2] =
                   (char)uVar6 + (char)(uVar10 * (uVar14 - (uVar6 & 0xff)) + 0x7f >> 8);
              uVar15 = param_2[1] + local_7c;
              param_2[1] = uVar15;
              pbVar17 = (byte *)(uVar7 * (((int)uVar15 >> 0x10) + -1) + local_80);
              if (local_90 == 0xffffffff) break;
              if (uVar2 == 1) {
                uVar6 = 1;
              }
              else {
                uVar6 = 2;
              }
            }
          }
        }
        else {
          local_80 = uVar7 * (int)*(short *)((int)param_2 + 6) + local_80;
          if (-1 < (int)local_90) {
            uVar15 = *param_2;
            pbVar17 = (byte *)(local_80 + ((int)uVar15 >> 0x10) + -1);
            uVar2 = 0;
            uVar6 = 1;
            while( true ) {
              if ((int)local_90 < 2) {
                uVar16 = 1;
              }
              else {
                uVar16 = 2;
              }
              uVar15 = (uVar15 & 0xffff) >> 0xb;
              uVar6 = local_4c[((local_90 | 2) & uVar16) + ((uVar2 | 2) & uVar6) * 3];
              uVar2 = uVar2 + 1;
              local_80 = local_80 + uVar7;
              uVar9 = (*(int *)(&DAT_003f3cec + (uVar15 + 0x20) * 4) * uVar6 & 0xffff) >> 8;
              uVar10 = (*(int *)(&DAT_003f3cec + uVar15 * 4) * uVar6 & 0xffff) >> 8;
              uVar6 = (*(int *)(&DAT_003f3cec + (0x3f - uVar15) * 4) * uVar6 & 0xffff) >> 8;
              uVar15 = (uint)*pbVar17 + ((int)(uVar9 * (uVar14 - *pbVar17) + 0x7f) >> 8);
              uVar16 = (uint)pbVar17[1] + ((int)(uVar10 * (uVar14 - pbVar17[1]) + 0x7f) >> 8);
              uVar4 = (uint)pbVar17[2] + ((int)(uVar6 * (uVar14 - pbVar17[2]) + 0x7f) >> 8);
              *pbVar17 = (char)uVar15 + (char)(uVar9 * (uVar14 - (uVar15 & 0xff)) + 0x7f >> 8);
              pbVar17[1] = (char)uVar16 + (char)(uVar10 * (uVar14 - (uVar16 & 0xff)) + 0x7f >> 8);
              pbVar17[2] = (char)uVar4 + (char)(uVar6 * (uVar14 - (uVar4 & 0xff)) + 0x7f >> 8);
              uVar15 = *param_2 + local_6c;
              *param_2 = uVar15;
              pbVar17 = (byte *)(local_80 + ((int)uVar15 >> 0x10) + -1);
              if (local_90 == 0) break;
              if (uVar2 == 1) {
                uVar6 = 1;
                local_90 = local_90 - 1;
              }
              else {
                uVar6 = 2;
                local_90 = local_90 - 1;
              }
            }
          }
        }
      }
      else if ((int)uVar19 < (int)uVar12) {
        local_80 = local_80 + *(short *)((int)param_2 + 2) * 4;
        if (-1 < (int)local_90) {
          uVar6 = param_2[1];
          uVar10 = 1;
          puVar26 = (uint *)(uVar7 * (((int)uVar6 >> 0x10) + -1) + local_80);
          local_98 = 0;
          while( true ) {
            uVar9 = local_90;
            if ((int)local_90 < 2) {
              uVar9 = 1;
            }
            if (1 < (int)local_90) {
              uVar9 = 2;
            }
            uVar6 = (uVar6 & 0xffff) >> 0xb;
            uVar4 = local_4c[((local_90 | 2) & uVar9) + (uVar10 & (local_98 | 2)) * 3];
            local_90 = local_90 - 1;
            local_80 = local_80 + 4;
            local_98 = local_98 + 1;
            uVar10 = (*(int *)(&DAT_003f3cec + (uVar6 + 0x20) * 4) * uVar4 & 0xffff) >> 8;
            uVar8 = (uint)(byte)*puVar26 + ((int)(uVar10 * (uVar14 - (byte)*puVar26) + 0x7f) >> 8) &
                    0xff;
            uVar9 = (uint)*(byte *)((int)puVar26 + 1) +
                    ((int)(uVar10 * (uVar15 - *(byte *)((int)puVar26 + 1)) + 0x7f) >> 8) & 0xff;
            uVar5 = (uint)*(byte *)((int)puVar26 + 2) +
                    ((int)(uVar10 * (uVar16 - *(byte *)((int)puVar26 + 2)) + 0x7f) >> 8) & 0xff;
            uVar3 = (uint)*(byte *)((int)puVar26 + 3) +
                    ((int)(uVar10 * (uVar2 - *(byte *)((int)puVar26 + 3)) + 0x7f) >> 8) & 0xff;
            iVar25 = *(int *)(&DAT_003f3cec + uVar6 * 4);
            iVar20 = *(int *)(&DAT_003f3cec + (0x3f - uVar6) * 4);
            iVar22 = uVar7 * 2;
            *puVar26 = uVar8 + ((int)(uVar10 * (uVar14 - uVar8) + 0x7f) >> 8) & 0xff |
                       (uVar9 + ((int)(uVar10 * (uVar15 - uVar9) + 0x7f) >> 8) & 0xff) << 8 |
                       (uVar5 + ((int)(uVar10 * (uVar16 - uVar5) + 0x7f) >> 8) & 0xff) << 0x10 |
                       (uVar3 + ((int)(uVar10 * (uVar2 - uVar3) + 0x7f) >> 8)) * 0x1000000;
            uVar6 = (uint)*(byte *)((int)puVar26 + uVar7 + 1);
            uVar10 = (iVar25 * uVar4 & 0xffff) >> 8;
            uVar5 = (uint)*(byte *)((int)puVar26 + uVar7 + 2);
            uVar3 = (uint)*(byte *)((int)puVar26 + uVar7 + 3);
            uVar4 = (iVar20 * uVar4 & 0xffff) >> 8;
            uVar9 = (uint)*(byte *)((int)puVar26 + uVar7) +
                    ((int)(uVar10 * (uVar14 - *(byte *)((int)puVar26 + uVar7)) + 0x7f) >> 8) & 0xff;
            uVar6 = uVar6 + ((int)(uVar10 * (uVar15 - uVar6) + 0x7f) >> 8) & 0xff;
            uVar5 = uVar5 + ((int)(uVar10 * (uVar16 - uVar5) + 0x7f) >> 8) & 0xff;
            uVar3 = uVar3 + ((int)(uVar10 * (uVar2 - uVar3) + 0x7f) >> 8) & 0xff;
            *(uint *)((int)puVar26 + uVar7) =
                 uVar9 + ((int)(uVar10 * (uVar14 - uVar9) + 0x7f) >> 8) & 0xff |
                 (uVar6 + ((int)(uVar10 * (uVar15 - uVar6) + 0x7f) >> 8) & 0xff) << 8 |
                 (uVar5 + ((int)(uVar10 * (uVar16 - uVar5) + 0x7f) >> 8) & 0xff) << 0x10 |
                 (uVar3 + ((int)(uVar10 * (uVar2 - uVar3) + 0x7f) >> 8)) * 0x1000000;
            uVar10 = (uint)*(byte *)((int)puVar26 + uVar7 * 2);
            uVar6 = (uint)*(byte *)((int)puVar26 + iVar22 + 1);
            uVar3 = (uint)*(byte *)((int)puVar26 + iVar22 + 2);
            uVar9 = (uint)*(byte *)((int)puVar26 + iVar22 + 3);
            uVar5 = uVar10 + ((int)(uVar4 * (uVar14 - uVar10) + 0x7f) >> 8) & 0xff;
            uVar6 = uVar6 + ((int)(uVar4 * (uVar15 - uVar6) + 0x7f) >> 8) & 0xff;
            uVar10 = uVar3 + ((int)(uVar4 * (uVar16 - uVar3) + 0x7f) >> 8) & 0xff;
            uVar9 = uVar9 + ((int)(uVar4 * (uVar2 - uVar9) + 0x7f) >> 8) & 0xff;
            *(uint *)((int)puVar26 + uVar7 * 2) =
                 uVar5 + ((int)(uVar4 * (uVar14 - uVar5) + 0x7f) >> 8) & 0xff |
                 (uVar6 + ((int)(uVar4 * (uVar15 - uVar6) + 0x7f) >> 8) & 0xff) << 8 |
                 (uVar10 + ((int)(uVar4 * (uVar16 - uVar10) + 0x7f) >> 8) & 0xff) << 0x10 |
                 (uVar9 + ((int)(uVar4 * (uVar2 - uVar9) + 0x7f) >> 8)) * 0x1000000;
            uVar6 = param_2[1] + local_7c;
            param_2[1] = uVar6;
            if (local_90 == 0xffffffff) break;
            if (local_98 == 1) {
              uVar10 = 1;
            }
            else {
              uVar10 = 2;
            }
            puVar26 = (uint *)(uVar7 * (((int)uVar6 >> 0x10) + -1) + local_80);
          }
        }
      }
      else {
        local_80 = uVar7 * (int)*(short *)((int)param_2 + 6) + local_80;
        if (-1 < (int)local_90) {
          uVar6 = *param_2;
          uVar10 = 1;
          puVar26 = (uint *)(local_80 + (((int)uVar6 >> 0x10) + -1) * 4);
          local_98 = 0;
          while( true ) {
            if ((int)local_90 < 2) {
              uVar9 = 1;
            }
            else {
              uVar9 = 2;
            }
            uVar4 = (uVar6 & 0xffff) >> 0xb;
            uVar6 = local_90 | 2;
            local_90 = local_90 - 1;
            uVar6 = local_4c[(uVar6 & uVar9) + (uVar10 & (local_98 | 2)) * 3];
            local_98 = local_98 + 1;
            uVar5 = (*(int *)(&DAT_003f3cec + (uVar4 + 0x20) * 4) * uVar6 & 0xffff) >> 8;
            local_80 = local_80 + uVar7;
            uVar3 = (*(int *)(&DAT_003f3cec + uVar4 * 4) * uVar6 & 0xffff) >> 8;
            uVar9 = (*(int *)(&DAT_003f3cec + (0x3f - uVar4) * 4) * uVar6 & 0xffff) >> 8;
            uVar6 = (uint)(byte)*puVar26 + ((int)(uVar5 * (uVar14 - (byte)*puVar26) + 0x7f) >> 8) &
                    0xff;
            uVar4 = (uint)(byte)puVar26[1] +
                    ((int)(uVar3 * (uVar14 - (byte)puVar26[1]) + 0x7f) >> 8) & 0xff;
            uVar21 = (uint)(byte)puVar26[2] +
                     ((int)(uVar9 * (uVar14 - (byte)puVar26[2]) + 0x7f) >> 8) & 0xff;
            uVar27 = (uint)*(byte *)((int)puVar26 + 5) +
                     ((int)(uVar3 * (uVar15 - *(byte *)((int)puVar26 + 5)) + 0x7f) >> 8) & 0xff;
            uVar19 = (uint)*(byte *)((int)puVar26 + 1) +
                     ((int)(uVar5 * (uVar15 - *(byte *)((int)puVar26 + 1)) + 0x7f) >> 8) & 0xff;
            uVar10 = (uint)*(byte *)((int)puVar26 + 9) +
                     ((int)(uVar9 * (uVar15 - *(byte *)((int)puVar26 + 9)) + 0x7f) >> 8) & 0xff;
            uVar13 = (uint)*(byte *)((int)puVar26 + 2) +
                     ((int)(uVar5 * (uVar16 - *(byte *)((int)puVar26 + 2)) + 0x7f) >> 8) & 0xff;
            uVar12 = (uint)*(byte *)((int)puVar26 + 6) +
                     ((int)(uVar3 * (uVar16 - *(byte *)((int)puVar26 + 6)) + 0x7f) >> 8) & 0xff;
            uVar8 = (uint)*(byte *)((int)puVar26 + 10) +
                    ((int)(uVar9 * (uVar16 - *(byte *)((int)puVar26 + 10)) + 0x7f) >> 8) & 0xff;
            uVar18 = (uint)*(byte *)((int)puVar26 + 3) +
                     ((int)(uVar5 * (uVar2 - *(byte *)((int)puVar26 + 3)) + 0x7f) >> 8) & 0xff;
            uVar23 = (uint)*(byte *)((int)puVar26 + 7) +
                     ((int)(uVar3 * (uVar2 - *(byte *)((int)puVar26 + 7)) + 0x7f) >> 8) & 0xff;
            uVar24 = (uint)*(byte *)((int)puVar26 + 0xb) +
                     ((int)(uVar9 * (uVar2 - *(byte *)((int)puVar26 + 0xb)) + 0x7f) >> 8) & 0xff;
            *puVar26 = uVar6 + ((int)(uVar5 * (uVar14 - uVar6) + 0x7f) >> 8) & 0xff |
                       (uVar19 + ((int)(uVar5 * (uVar15 - uVar19) + 0x7f) >> 8) & 0xff) << 8 |
                       (uVar13 + ((int)(uVar5 * (uVar16 - uVar13) + 0x7f) >> 8) & 0xff) << 0x10 |
                       (uVar18 + ((int)(uVar5 * (uVar2 - uVar18) + 0x7f) >> 8)) * 0x1000000;
            puVar26[1] = uVar4 + ((int)(uVar3 * (uVar14 - uVar4) + 0x7f) >> 8) & 0xff |
                         (uVar27 + ((int)(uVar3 * (uVar15 - uVar27) + 0x7f) >> 8) & 0xff) << 8 |
                         (uVar12 + ((int)(uVar3 * (uVar16 - uVar12) + 0x7f) >> 8) & 0xff) << 0x10 |
                         (uVar23 + ((int)(uVar3 * (uVar2 - uVar23) + 0x7f) >> 8)) * 0x1000000;
            puVar26[2] = uVar21 + ((int)(uVar9 * (uVar14 - uVar21) + 0x7f) >> 8) & 0xff |
                         (uVar10 + ((int)(uVar9 * (uVar15 - uVar10) + 0x7f) >> 8) & 0xff) << 8 |
                         (uVar8 + ((int)(uVar9 * (uVar16 - uVar8) + 0x7f) >> 8) & 0xff) << 0x10 |
                         (uVar24 + ((int)(uVar9 * (uVar2 - uVar24) + 0x7f) >> 8)) * 0x1000000;
            uVar6 = *param_2 + local_6c;
            *param_2 = uVar6;
            if (local_90 == 0xffffffff) break;
            puVar26 = (uint *)(local_80 + (((int)uVar6 >> 0x10) + -1) * 4);
            if (local_98 == 1) {
              uVar10 = 1;
            }
            else {
              uVar10 = 2;
            }
          }
        }
      }
    }
  }
  return;
}

