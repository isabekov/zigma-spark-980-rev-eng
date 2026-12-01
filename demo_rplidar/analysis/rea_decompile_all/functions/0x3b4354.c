// rea decompile_all
// name: FUN_003b4354
// address: 0x3b4354
// body: available
// range: 0x3b4354-0x3b4e61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b4354(int *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined4 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 *puVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  int iVar43;
  undefined4 *puVar44;
  uint uVar45;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  uint local_44;
  
  puVar44 = (undefined4 *)param_1[7];
  puVar13 = (undefined1 *)puVar44[0xd];
  uVar32 = puVar44[0x15];
  puVar19 = (undefined1 *)(*param_1 - 1);
  uVar14 = puVar44[0xc];
  uVar20 = puVar44[0x16];
  uVar29 = -(int)puVar13 & 3U;
  if (uVar14 <= (-(int)puVar13 & 3U)) {
    uVar29 = uVar14;
  }
  uVar38 = puVar44[0xb];
  iVar26 = puVar44[10];
  iVar27 = iVar26 + uVar14;
  uVar36 = (uVar14 - uVar29) - 4 >> 2;
  uVar33 = uVar36 - 8;
  uVar36 = uVar36 + 1;
  iVar39 = uVar36 * 4;
  puVar34 = (undefined1 *)puVar44[0xf];
  uVar37 = (uVar33 & 0xfffffff8) + 8;
  param_2 = param_1[4] - param_2;
  uVar45 = puVar44[0xe];
  iVar35 = puVar44[0x13];
  iVar43 = puVar44[0x14];
  puVar40 = (undefined1 *)(param_1[3] + -1);
  puVar15 = puVar40 + param_1[4] + -0x101;
  uVar28 = param_1[1] + -5 + (int)puVar19;
  iVar5 = param_1[3] + param_2;
  puVar42 = puVar40;
LAB_003b4456:
  if (puVar34 < 0xf) {
    pbVar1 = (byte *)((int)puVar19 + 2);
    uVar9 = (int)puVar34 + 8;
    pbVar2 = (byte *)((int)puVar19 + 1);
    puVar19 = (undefined1 *)((int)puVar19 + 2);
    uVar21 = (uint)puVar34 & 0xff;
    puVar34 = (undefined1 *)((int)puVar34 + 0x10);
    uVar45 = uVar45 + ((uint)*pbVar1 << (uVar9 & 0xff)) + ((uint)*pbVar2 << uVar21);
  }
  uVar21 = uVar45 & ~(-1 << (uVar32 & 0xff));
  while( true ) {
    iVar10 = iVar35 + uVar21 * 4;
    bVar4 = *(byte *)(iVar35 + uVar21 * 4);
    uVar22 = (uint)bVar4;
    uVar9 = (uint)*(byte *)(iVar10 + 1);
    uVar3 = *(ushort *)(iVar10 + 2);
    uVar21 = (uint)uVar3;
    puVar34 = (undefined1 *)((int)puVar34 - uVar9);
    uVar45 = uVar45 >> uVar9;
    if (uVar22 == 0) break;
    if ((int)(uVar22 << 0x1b) < 0) {
      uVar22 = uVar22 & 0xf;
      uVar9 = (uint)puVar34;
      if ((bVar4 & 0xf) != 0) {
        uVar16 = uVar21;
        if (puVar34 < uVar22) {
          pbVar1 = (byte *)((int)puVar19 + 1);
          puVar19 = (undefined1 *)((int)puVar19 + 1);
          uVar16 = (uint)*pbVar1 << ((uint)puVar34 & 0xff);
          uVar9 = (int)puVar34 + 8;
        }
        uVar9 = uVar9 - uVar22;
        if (puVar34 < uVar22) {
          uVar45 = uVar45 + uVar16;
        }
        uVar16 = uVar45 & ~(-1 << uVar22);
        uVar45 = uVar45 >> uVar22;
        uVar21 = uVar16 + uVar21;
      }
      if (uVar9 < 0xf) {
        pbVar1 = (byte *)((int)puVar19 + 2);
        uVar16 = uVar9 + 8;
        pbVar2 = (byte *)((int)puVar19 + 1);
        puVar19 = (undefined1 *)((int)puVar19 + 2);
        uVar22 = uVar9 & 0xff;
        uVar9 = uVar9 + 0x10;
        uVar45 = uVar45 + ((uint)*pbVar1 << (uVar16 & 0xff)) + ((uint)*pbVar2 << uVar22);
      }
      uVar22 = uVar45 & ~(-1 << (uVar20 & 0xff));
      iVar10 = iVar43 + uVar22 * 4;
      uVar22 = (uint)*(byte *)(iVar43 + uVar22 * 4);
      uVar16 = (uint)*(byte *)(iVar10 + 1);
      local_c8 = (undefined1 *)(uint)*(ushort *)(iVar10 + 2);
      local_c4 = (undefined1 *)(uVar9 - uVar16);
      uVar45 = uVar45 >> uVar16;
      if ((int)(uVar22 << 0x1b) < 0) goto LAB_003b45e8;
      goto LAB_003b4530;
    }
    if ((int)(uVar22 << 0x19) < 0) {
      if (-1 < (int)(uVar22 << 0x1a)) {
        pcVar23 = "invalid literal/length code";
        local_c8 = puVar19;
        local_c4 = puVar34;
        goto LAB_003b453e;
      }
      *puVar44 = 0xb;
      goto LAB_003b454c;
    }
    uVar21 = (uVar45 & ~(-1 << uVar22)) + uVar21;
  }
  puVar42[1] = (char)uVar3;
  puVar41 = puVar42 + 1;
  goto LAB_003b44a8;
  while( true ) {
    iVar10 = (uVar45 & ~(-1 << uVar22)) + (int)local_c8;
    iVar25 = iVar43 + iVar10 * 4;
    uVar22 = (uint)*(byte *)(iVar43 + iVar10 * 4);
    uVar9 = (uint)*(byte *)(iVar25 + 1);
    local_c8 = (undefined1 *)(uint)*(ushort *)(iVar25 + 2);
    local_c4 = (undefined1 *)((int)local_c4 - uVar9);
    uVar45 = uVar45 >> uVar9;
    if ((int)(uVar22 << 0x1b) < 0) break;
LAB_003b4530:
    if ((int)(uVar22 << 0x19) < 0) {
      pcVar23 = "invalid distance code";
      local_c8 = puVar19;
LAB_003b453e:
      param_1[6] = (int)pcVar23;
      *puVar44 = 0x1d;
      puVar34 = local_c4;
      puVar19 = local_c8;
      goto LAB_003b454c;
    }
  }
LAB_003b45e8:
  uVar22 = uVar22 & 0xf;
  uVar9 = (uint)local_c4;
  if (local_c4 < uVar22) {
    pbVar1 = (byte *)((int)puVar19 + 1);
    uVar16 = (int)local_c4 + 8;
    if (uVar22 <= uVar16) {
      puVar19 = (undefined1 *)((int)puVar19 + 1);
    }
    uVar9 = uVar16;
    if (uVar16 < uVar22) {
      uVar9 = (int)local_c4 + 0x10;
    }
    uVar45 = uVar45 + ((uint)*pbVar1 << ((uint)local_c4 & 0xff));
    if (uVar16 < uVar22) {
      pbVar1 = (byte *)((int)puVar19 + 2);
      puVar19 = (undefined1 *)((int)puVar19 + 2);
      uVar45 = uVar45 + ((uint)*pbVar1 << (uVar16 & 0xff));
    }
  }
  puVar34 = (undefined1 *)(uVar9 - uVar22);
  uVar16 = uVar45 & ~(-1 << uVar22);
  uVar45 = uVar45 >> uVar22;
  uVar9 = (int)local_c8 + uVar16;
  if (uVar9 <= (uint)((int)puVar42 - (int)(puVar40 + param_2))) {
    iVar10 = (int)puVar42 - uVar9;
    while( true ) {
      uVar21 = uVar21 - 3;
      puVar42[1] = *(undefined1 *)(iVar10 + 1);
      puVar42[2] = *(undefined1 *)(iVar10 + 2);
      puVar41 = puVar42 + 3;
      *puVar41 = *(undefined1 *)(iVar10 + 3);
      if (uVar21 < 3) break;
      iVar10 = iVar10 + 3;
      puVar42 = puVar41;
    }
    if (uVar21 != 0) {
      if (uVar21 != 2) {
        puVar41 = puVar42 + 4;
      }
      else {
        puVar41 = puVar42 + 5;
      }
      puVar42[4] = *(undefined1 *)(iVar10 + 4);
      if (uVar21 == 2) {
        puVar42[5] = *(undefined1 *)(iVar10 + 5);
      }
    }
    goto LAB_003b44a8;
  }
  uVar22 = uVar9 - ((int)puVar42 - (int)(puVar40 + param_2));
  if ((uVar38 < uVar22) && (puVar44[0x6f0] != 0)) {
    param_1[6] = (int)"invalid distance too far back";
    *puVar44 = 0x1d;
    goto LAB_003b454c;
  }
  local_58 = puVar13 + -1;
  puVar41 = puVar42;
  if (uVar14 == 0) {
    local_c4 = local_58 + (iVar26 - uVar22);
    if (uVar22 < uVar21) {
      uVar21 = uVar21 - uVar22;
      iVar10 = (-(int)local_c8 - iVar5) - uVar16;
      local_c8 = puVar42 + 1;
      puVar41 = puVar42 + iVar26 + 1 + iVar10;
      if (uVar22 < 0xc ||
          puVar13 + (int)puVar41 < puVar42 + 5 &&
          local_c8 < puVar13 + (int)(puVar42 + iVar26 + 5 + iVar10)) {
        puVar41 = puVar42;
        do {
          local_c4 = local_c4 + 1;
          puVar41 = puVar41 + 1;
          *puVar41 = *local_c4;
        } while (local_c4 != local_58 + iVar26);
        goto LAB_003b4a08;
      }
      uVar16 = -(int)(puVar13 + (int)puVar41) & 3;
      if (uVar16 == 0) {
        local_c8 = puVar42;
        local_58 = (undefined1 *)uVar22;
      }
      else {
        puVar11 = local_c4 + 1;
        local_58 = (undefined1 *)(uVar22 - 1);
        puVar42[1] = local_c4[1];
        if (uVar16 != 1) {
          local_c8 = puVar42 + 2;
          puVar11 = local_c4 + 2;
          puVar42[2] = local_c4[2];
          local_58 = (undefined1 *)(uVar22 - 2);
          if (uVar16 == 3) {
            puVar42[3] = local_c4[3];
            local_c8 = puVar42 + 3;
            local_c4 = local_c4 + 3;
            local_58 = (undefined1 *)(uVar22 - 3);
            goto LAB_003b4732;
          }
        }
        local_c4 = puVar11;
      }
LAB_003b4732:
      uVar12 = (uVar22 - uVar16) - 4 >> 2;
      puVar30 = (undefined4 *)(puVar42 + uVar16 + 1);
      puVar6 = (undefined4 *)(puVar13 + (int)(puVar41 + uVar16));
      uVar24 = uVar12 + 1;
      iVar10 = uVar24 * 4;
      if (uVar12 - 8 < 0xfffffff6 || uVar12 == 0xfffffffe) {
        uVar12 = (uVar12 - 8 & 0xfffffff8) + 8;
        uVar17 = 0;
        do {
          puVar8 = puVar6 + 8;
          uVar17 = uVar17 + 8;
          HintPreloadData(puVar6 + 0x1d);
          puVar7 = puVar30 + 8;
          *puVar30 = *puVar6;
          puVar30[1] = puVar6[1];
          puVar30[2] = puVar6[2];
          puVar30[3] = puVar6[3];
          puVar30[4] = puVar6[4];
          puVar30[5] = puVar6[5];
          puVar30[6] = puVar6[6];
          puVar30[7] = puVar6[7];
          puVar30 = puVar7;
          puVar6 = puVar8;
        } while (uVar17 != uVar12);
      }
      else {
        uVar12 = 0;
      }
      do {
        uVar12 = uVar12 + 1;
        *puVar30 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar30 = puVar30 + 1;
      } while (uVar12 < uVar24);
      iVar25 = (int)local_58 + uVar24 * -4;
      if (((iVar10 != uVar22 - uVar16) && (local_c8[iVar10 + 1] = local_c4[iVar10 + 1], iVar25 != 1)
          ) && (local_c8[iVar10 + 2] = local_c4[iVar10 + 2], iVar25 != 2)) {
        local_c8[iVar10 + 3] = local_c4[iVar10 + 3];
      }
LAB_003b4a08:
      puVar41 = puVar42 + uVar22;
      local_c4 = puVar42 + uVar22 + -uVar9;
    }
  }
  else if (uVar14 < uVar22) {
    uVar12 = uVar22 - uVar14;
    local_c4 = local_58 + (iVar27 - uVar22);
    if (uVar12 < uVar21) {
      uVar21 = uVar21 - uVar12;
      iVar10 = (((int)puVar42 - iVar5) - (int)local_c8) - uVar16;
      iVar25 = iVar27 + 1 + iVar10;
      if (uVar12 < 0xc ||
          puVar13 + iVar25 < puVar42 + 5 && puVar42 + 1 < puVar13 + iVar10 + iVar27 + 5) {
        puVar11 = local_c4 + uVar12;
        do {
          local_c4 = local_c4 + 1;
          puVar41 = puVar41 + 1;
          *puVar41 = *local_c4;
        } while (local_c4 != puVar11);
      }
      else {
        uVar24 = -(int)(puVar13 + iVar25) & 3;
        if (uVar24 == 0) {
          local_4c = puVar42;
          local_48 = local_c4;
          local_44 = uVar12;
        }
        else {
          puVar42[1] = local_c4[1];
          local_4c = puVar42 + 1;
          local_48 = local_c4 + 1;
          local_44 = uVar12 - 1;
          if (uVar24 != 1) {
            puVar42[2] = local_c4[2];
            local_4c = puVar42 + 2;
            local_48 = local_c4 + 2;
            local_44 = uVar12 - 2;
            if (uVar24 == 3) {
              puVar42[3] = local_c4[3];
              local_4c = puVar42 + 3;
              local_48 = local_c4 + 3;
              local_44 = uVar12 - 3;
            }
          }
        }
        uVar17 = (uVar12 - uVar24) - 4 >> 2;
        puVar30 = (undefined4 *)(puVar42 + uVar24 + 1);
        puVar6 = (undefined4 *)(puVar13 + iVar25 + uVar24);
        uVar31 = uVar17 + 1;
        iVar10 = uVar31 * 4;
        if (uVar17 - 8 < 0xfffffff6 || uVar17 == 0xfffffffe) {
          uVar18 = 0;
          uVar17 = (uVar17 - 8 & 0xfffffff8) + 8;
          puVar8 = puVar30;
          puVar7 = puVar6;
          do {
            puVar6 = puVar7 + 8;
            uVar18 = uVar18 + 8;
            HintPreloadData(puVar7 + 0x1d);
            puVar30 = puVar8 + 8;
            *puVar8 = *puVar7;
            puVar8[1] = puVar7[1];
            puVar8[2] = puVar7[2];
            puVar8[3] = puVar7[3];
            puVar8[4] = puVar7[4];
            puVar8[5] = puVar7[5];
            puVar8[6] = puVar7[6];
            puVar8[7] = puVar7[7];
            puVar8 = puVar30;
            puVar7 = puVar6;
          } while (uVar17 != uVar18);
        }
        else {
          uVar17 = 0;
        }
        do {
          uVar17 = uVar17 + 1;
          *puVar30 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar30 = puVar30 + 1;
        } while (uVar17 < uVar31);
        iVar25 = local_44 + uVar31 * -4;
        if (((iVar10 != uVar12 - uVar24) &&
            (local_4c[iVar10 + 1] = local_48[iVar10 + 1], iVar25 != 1)) &&
           (local_4c[iVar10 + 2] = local_48[iVar10 + 2], iVar25 != 2)) {
          local_4c[iVar10 + 3] = local_48[iVar10 + 3];
        }
      }
      puVar41 = puVar42 + uVar12;
      if (uVar14 < uVar21) {
        uVar21 = uVar21 - uVar14;
        iVar10 = ((int)local_c8 - ((int)puVar42 - iVar5)) + uVar16;
        iVar25 = iVar10 - uVar14;
        if (uVar14 < 0xc ||
            puVar42 + iVar25 < puVar13 + 4 && puVar13 < puVar42 + iVar10 + (4 - uVar14)) {
          do {
            local_58 = local_58 + 1;
            puVar41 = puVar41 + 1;
            *puVar41 = *local_58;
          } while (puVar42 + uVar22 != puVar41);
        }
        else {
          if (uVar29 == 0) {
            puVar11 = puVar41;
            local_c8 = (undefined1 *)uVar14;
          }
          else {
            puVar41[1] = *puVar13;
            if (uVar29 == 1) {
              puVar11 = puVar41 + 1;
              local_c8 = (undefined1 *)(uVar14 - 1);
              local_58 = puVar13;
            }
            else {
              puVar41[2] = puVar13[1];
              puVar11 = puVar41 + 2;
              local_c8 = (undefined1 *)(uVar14 - 2);
              local_58 = puVar13 + 1;
              if (uVar29 == 3) {
                puVar41[3] = puVar13[2];
                puVar11 = puVar41 + 3;
                local_c8 = (undefined1 *)(uVar14 - 3);
                local_58 = puVar13 + 2;
              }
            }
          }
          if (2 < (uVar14 - 1) - uVar29) {
            puVar30 = (undefined4 *)(puVar13 + uVar29);
            puVar6 = (undefined4 *)(puVar42 + iVar25 + uVar29);
            if (uVar33 < 0xfffffff7) {
              uVar12 = 0;
              puVar8 = puVar6;
              puVar7 = puVar30;
              do {
                puVar30 = puVar7 + 8;
                uVar12 = uVar12 + 8;
                HintPreloadData(puVar7 + 0x1d);
                puVar6 = puVar8 + 8;
                *puVar8 = *puVar7;
                puVar8[1] = puVar7[1];
                puVar8[2] = puVar7[2];
                puVar8[3] = puVar7[3];
                puVar8[4] = puVar7[4];
                puVar8[5] = puVar7[5];
                puVar8[6] = puVar7[6];
                puVar8[7] = puVar7[7];
                puVar8 = puVar6;
                uVar16 = uVar37;
                puVar7 = puVar30;
              } while (uVar12 != uVar37);
            }
            else {
              uVar16 = 0;
            }
            do {
              uVar16 = uVar16 + 1;
              *puVar6 = *puVar30;
              puVar6 = puVar6 + 1;
              puVar30 = puVar30 + 1;
            } while (uVar16 < uVar36);
            puVar11 = puVar11 + iVar39;
            local_c8 = (undefined1 *)((int)local_c8 + uVar36 * -4);
            local_58 = local_58 + iVar39;
            if (iVar39 == uVar14 - uVar29) goto LAB_003b4a08;
          }
          puVar11[1] = local_58[1];
          if ((local_c8 != (undefined1 *)0x1) &&
             (puVar11[2] = local_58[2], local_c8 != (undefined1 *)0x2)) {
            puVar11[3] = local_58[3];
          }
        }
        goto LAB_003b4a08;
      }
      local_c4 = local_58;
    }
  }
  else {
    local_c4 = local_58 + (uVar14 - uVar22);
    if (uVar22 < uVar21) {
      iVar10 = (-(int)local_c8 - iVar5) - uVar16;
      puVar41 = puVar42 + uVar14 + 1 + iVar10;
      uVar21 = uVar21 - uVar22;
      if (uVar22 < 0xc ||
          puVar13 + (int)puVar41 < puVar42 + 5 &&
          puVar42 + 1 < puVar13 + (int)(puVar42 + uVar14 + 5 + iVar10)) {
        puVar41 = puVar42;
        do {
          local_c4 = local_c4 + 1;
          puVar41 = puVar41 + 1;
          *puVar41 = *local_c4;
        } while (local_c4 != local_58 + uVar14);
      }
      else {
        uVar16 = -(int)(puVar13 + (int)puVar41) & 3;
        if (uVar16 == 0) {
          local_c8 = local_c4;
          local_58 = (undefined1 *)uVar22;
          local_50 = puVar42;
        }
        else {
          puVar42[1] = local_c4[1];
          local_c8 = local_c4 + 1;
          local_58 = (undefined1 *)(uVar22 - 1);
          local_50 = puVar42 + 1;
          if (uVar16 != 1) {
            puVar42[2] = local_c4[2];
            local_c8 = local_c4 + 2;
            local_58 = (undefined1 *)(uVar22 - 2);
            local_50 = puVar42 + 2;
            if (uVar16 == 3) {
              puVar42[3] = local_c4[3];
              local_c8 = local_c4 + 3;
              local_58 = (undefined1 *)(uVar22 - 3);
              local_50 = puVar42 + 3;
            }
          }
        }
        uVar24 = (uVar22 - uVar16) - 4 >> 2;
        puVar30 = (undefined4 *)(puVar13 + (int)(puVar41 + uVar16));
        puVar6 = (undefined4 *)(puVar42 + uVar16 + 1);
        uVar12 = uVar24 + 1;
        iVar10 = uVar12 * 4;
        if (uVar24 - 8 < 0xfffffff6 || uVar24 == 0xfffffffe) {
          uVar24 = (uVar24 - 8 & 0xfffffff8) + 8;
          uVar17 = 0;
          do {
            puVar7 = puVar30 + 8;
            uVar17 = uVar17 + 8;
            HintPreloadData(puVar30 + 0x1d);
            puVar8 = puVar6 + 8;
            *puVar6 = *puVar30;
            puVar6[1] = puVar30[1];
            puVar6[2] = puVar30[2];
            puVar6[3] = puVar30[3];
            puVar6[4] = puVar30[4];
            puVar6[5] = puVar30[5];
            puVar6[6] = puVar30[6];
            puVar6[7] = puVar30[7];
            puVar6 = puVar8;
            puVar30 = puVar7;
          } while (uVar24 != uVar17);
        }
        else {
          uVar24 = 0;
        }
        do {
          uVar24 = uVar24 + 1;
          *puVar6 = *puVar30;
          puVar6 = puVar6 + 1;
          puVar30 = puVar30 + 1;
        } while (uVar24 < uVar12);
        iVar25 = (int)local_58 + uVar12 * -4;
        if (((iVar10 != uVar22 - uVar16) &&
            (local_50[iVar10 + 1] = local_c8[iVar10 + 1], iVar25 != 1)) &&
           (local_50[iVar10 + 2] = local_c8[iVar10 + 2], iVar25 != 2)) {
          local_50[iVar10 + 3] = local_c8[iVar10 + 3];
        }
      }
      goto LAB_003b4a08;
    }
  }
  if (2 < uVar21) {
    do {
      uVar21 = uVar21 - 3;
      puVar41[1] = local_c4[1];
      puVar41[2] = local_c4[2];
      local_c4 = local_c4 + 3;
      puVar41 = puVar41 + 3;
      *puVar41 = *local_c4;
    } while (2 < uVar21);
  }
  if (uVar21 != 0) {
    puVar41[1] = local_c4[1];
    if (uVar21 == 2) {
      puVar41[2] = local_c4[2];
      puVar41 = puVar41 + 2;
    }
    else {
      puVar41 = puVar41 + 1;
    }
  }
LAB_003b44a8:
  puVar42 = puVar41;
  if (uVar28 <= puVar19 || puVar15 <= puVar41) {
LAB_003b454c:
    uVar14 = (int)puVar19 - ((uint)puVar34 >> 3);
    *param_1 = uVar14 + 1;
    uVar29 = uVar14;
    if (uVar14 < uVar28) {
      uVar29 = uVar28 - uVar14;
    }
    param_1[3] = (int)(puVar42 + 1);
    if (uVar28 <= uVar14) {
      uVar29 = -(uVar29 - uVar28);
    }
    param_1[1] = uVar29 + 5;
    if (puVar42 < puVar15) {
      iVar5 = (int)puVar15 - (int)puVar42;
    }
    else {
      iVar5 = -((int)puVar42 - (int)puVar15);
    }
    param_1[4] = iVar5 + 0x101;
    puVar44[0xe] = uVar45 & ~(-1 << ((uint)puVar34 & 7));
    puVar44[0xf] = (uint)puVar34 & 7;
    return;
  }
  goto LAB_003b4456;
}

