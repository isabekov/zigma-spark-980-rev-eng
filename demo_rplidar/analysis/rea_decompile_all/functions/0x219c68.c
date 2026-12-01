// rea decompile_all
// name: FUN_00219c68
// address: 0x219c68
// body: available
// range: 0x219c68-0x21b39d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00219c68(undefined4 param_1,int *param_2,short *param_3,uint param_4,int param_5,int param_6
                )

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  int *piVar24;
  char *pcVar25;
  char *pcVar26;
  uint uVar27;
  char *pcVar28;
  int *piVar29;
  uint *puVar30;
  uint *puVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  uint *puVar35;
  int *piVar36;
  int *local_44;
  
  iVar7 = FUN_00219c38(param_1,0x4020);
  if (param_6 < 1) {
    param_6 = 1;
  }
  iVar8 = FUN_00219c10(param_4);
  piVar12 = param_2;
  if (param_5 < iVar8) {
    if (0x1000a < (int)param_4) {
      if (param_2 < (int *)0x10000) {
        sVar6 = 2;
      }
      else {
        sVar6 = 1;
      }
      if (0x7e000000 < (int)param_4) {
        return 0;
      }
      iVar32 = *param_2;
      iVar8 = *(int *)(iVar7 + 0x4000);
      *(uint *)(iVar7 + 0x4010) = *(int *)(iVar7 + 0x4010) + param_4;
      *(int *)(iVar7 + 0x4000) = iVar8 + param_4;
      uVar14 = (uint)(iVar32 * -0x61c8864f) >> 0x14;
      *(short *)(iVar7 + 0x4006) = sVar6;
      iVar32 = (int)param_2 - iVar8;
      if (sVar6 == 2) {
        *(int *)(iVar7 + uVar14 * 4) = iVar8;
      }
      iVar8 = *(int *)((int)param_2 + 1);
      if (sVar6 != 2) {
        *(int **)(iVar7 + uVar14 * 4) = param_2;
      }
      piVar13 = (int *)((int)param_2 + (param_4 - 0xb));
      piVar29 = (int *)((int)param_3 + param_5);
      local_44 = (int *)param_3;
LAB_0021a106:
      uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x14;
      piVar11 = (int *)((int)piVar12 + 1);
      if (sVar6 == 1) {
        iVar8 = 1;
        iVar33 = param_6 << 6;
        while( true ) {
          piVar24 = (int *)((int)piVar11 + iVar8);
          iVar8 = iVar33 >> 6;
          if (piVar13 < piVar24) goto LAB_0021a95c;
          iVar10 = *piVar24;
          piVar34 = *(int **)(iVar7 + uVar14 * 4);
          *(int **)(iVar7 + uVar14 * 4) = piVar11;
          uVar14 = (uint)(iVar10 * -0x61c8864f) >> 0x14;
          if ((piVar11 <= (int *)((int)piVar34 + 0xffff)) && (*piVar11 == *piVar34)) break;
          piVar11 = piVar24;
          iVar33 = iVar33 + 1;
        }
      }
      else {
        iVar8 = 1;
        iVar33 = param_6 << 6;
        while( true ) {
          iVar10 = *(int *)(iVar7 + uVar14 * 4);
          piVar24 = (int *)((int)piVar11 + iVar8);
          iVar8 = iVar33 >> 6;
          piVar34 = (int *)(iVar32 + iVar10);
          if (piVar13 < piVar24) goto LAB_0021a95c;
          iVar16 = *piVar24;
          *(int *)(iVar7 + uVar14 * 4) = (int)piVar11 - iVar32;
          uVar14 = (uint)(iVar16 * -0x61c8864f) >> 0x14;
          if (((uint)((int)piVar11 - iVar32) <= iVar10 + 0xffffU) && (*piVar11 == *piVar34)) break;
          piVar11 = piVar24;
          iVar33 = iVar33 + 1;
        }
      }
      if ((param_2 < piVar34 && piVar12 < piVar11) &&
         (*(char *)((int)piVar11 + -1) == *(char *)((int)piVar34 + -1))) {
        piVar24 = (int *)((int)piVar11 + -1);
        piVar36 = (int *)((int)piVar34 + -1);
        do {
          piVar34 = piVar36;
          piVar11 = piVar24;
          if (piVar11 <= piVar12 || piVar34 <= param_2) break;
          piVar24 = (int *)((int)piVar11 + -1);
          piVar36 = (int *)((int)piVar34 + -1);
        } while (*(char *)((int)piVar11 + -1) == *(char *)((int)piVar34 + -1));
      }
      uVar14 = (int)piVar11 - (int)piVar12;
      piVar24 = (int *)((int)local_44 + 1);
      if (piVar29 < (int *)(uVar14 + 8 + uVar14 / 0xff + (int)piVar24)) {
        return 0;
      }
      if (uVar14 < 0xf) {
        *(char *)local_44 = (char)uVar14 * '\x10';
      }
      else {
        iVar8 = uVar14 - 0xf;
        *(char *)local_44 = -0x10;
        if (0xfe < iVar8) {
          piVar36 = piVar24;
          if (0x1fdf < (int)(uVar14 - 0x10e)) {
            piVar24 = (int *)((int)local_44 + 0x21);
            do {
              piVar36 = piVar24;
              HintPreloadData(piVar36 + 2);
              iVar33 = iVar8 + -0x20df;
              *(char *)(piVar36 + -8) = -1;
              *(char *)((int)piVar36 + -0x1f) = -1;
              *(char *)((int)piVar36 + -0x1e) = -1;
              *(char *)((int)piVar36 + -0x1d) = -1;
              iVar8 = iVar8 + -0x1fe0;
              *(char *)(piVar36 + -7) = -1;
              *(char *)((int)piVar36 + -0x1b) = -1;
              *(char *)((int)piVar36 + -0x1a) = -1;
              *(char *)((int)piVar36 + -0x19) = -1;
              *(char *)(piVar36 + -6) = -1;
              *(char *)((int)piVar36 + -0x17) = -1;
              *(char *)((int)piVar36 + -0x16) = -1;
              *(char *)((int)piVar36 + -0x15) = -1;
              *(char *)(piVar36 + -5) = -1;
              *(char *)((int)piVar36 + -0x13) = -1;
              *(char *)((int)piVar36 + -0x12) = -1;
              *(char *)((int)piVar36 + -0x11) = -1;
              *(char *)(piVar36 + -4) = -1;
              *(char *)((int)piVar36 + -0xf) = -1;
              *(char *)((int)piVar36 + -0xe) = -1;
              *(char *)((int)piVar36 + -0xd) = -1;
              *(char *)(piVar36 + -3) = -1;
              *(char *)((int)piVar36 + -0xb) = -1;
              *(char *)((int)piVar36 + -10) = -1;
              *(char *)((int)piVar36 + -9) = -1;
              *(char *)(piVar36 + -2) = -1;
              *(char *)((int)piVar36 + -7) = -1;
              *(char *)((int)piVar36 + -6) = -1;
              *(char *)((int)piVar36 + -5) = -1;
              *(char *)(piVar36 + -1) = -1;
              *(char *)((int)piVar36 + -3) = -1;
              *(char *)((int)piVar36 + -2) = -1;
              *(char *)((int)piVar36 + -1) = -1;
              piVar24 = piVar36 + 8;
            } while (0x1fdf < iVar33);
          }
          do {
            iVar8 = iVar8 + -0xff;
            piVar24 = (int *)((int)piVar36 + 1);
            *(char *)piVar36 = -1;
            piVar36 = piVar24;
          } while (0xfe < iVar8);
        }
        *(char *)piVar24 = (char)iVar8;
        piVar24 = (int *)((int)piVar24 + 1);
      }
      piVar36 = (int *)(uVar14 + (int)piVar24);
      do {
        iVar33 = *piVar12;
        piVar17 = piVar24 + 2;
        iVar8 = piVar12[1];
        piVar12 = piVar12 + 2;
        *piVar24 = iVar33;
        piVar24[1] = iVar8;
        piVar24 = piVar17;
      } while (piVar17 < piVar36);
      puVar35 = (uint *)((int)param_2 + (param_4 - 8));
      piVar12 = local_44;
      do {
        puVar23 = (uint *)(piVar11 + 1);
        local_44 = (int *)((int)piVar36 + 2);
        *(short *)piVar36 = (short)piVar11 - (short)piVar34;
        if (puVar23 < puVar35) {
          if (piVar11[1] == piVar34[1]) {
            puVar30 = (uint *)(piVar11 + 2);
            puVar31 = (uint *)(piVar34 + 2);
            if (puVar35 <= puVar30) goto LAB_0021b24c;
            uVar27 = piVar34[2];
            uVar14 = piVar11[2];
            if (uVar14 == uVar27) {
              do {
                puVar30 = puVar30 + 1;
                puVar31 = puVar31 + 1;
                if (puVar35 <= puVar30) goto LAB_0021b24c;
                uVar27 = *puVar31;
                uVar14 = *puVar30;
              } while (uVar14 == uVar27);
            }
            uVar14 = uVar14 ^ uVar27;
            bVar3 = (byte)uVar14;
            bVar4 = (byte)(uVar14 >> 8);
            bVar5 = (byte)(uVar14 >> 0x10);
            bVar2 = (byte)(uVar14 >> 0x18);
            pcVar21 = (char *)((int)puVar30 +
                              (((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1)
                                                                << 1 | bVar3 >> 2 & 1) << 1 |
                                                              bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1)
                                                             << 1 | bVar3 >> 5 & 1) << 1 |
                                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                                              0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 |
                                                                       bVar4 >> 1 & 1) << 1 |
                                                                      bVar4 >> 2 & 1) << 1 |
                                                                     bVar4 >> 3 & 1) << 1 |
                                                                    bVar4 >> 4 & 1) << 1 |
                                                                   bVar4 >> 5 & 1) << 1 |
                                                                  bVar4 >> 6 & 1) << 1 | bVar4 >> 7)
                                                     << 0x10 |
                                              (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1)
                                                                << 1 | bVar5 >> 2 & 1) << 1 |
                                                              bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1)
                                                             << 1 | bVar5 >> 5 & 1) << 1 |
                                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                              (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1)
                                                                << 1 | bVar2 >> 2 & 1) << 1 |
                                                              bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1)
                                                             << 1 | bVar2 >> 5 & 1) << 1 |
                                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) >> 3)
                              - (int)puVar23));
            goto LAB_0021b0c6;
          }
          uVar14 = piVar11[1] ^ piVar34[1];
          bVar3 = (byte)uVar14;
          bVar4 = (byte)(uVar14 >> 8);
          bVar5 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          pcVar21 = (char *)((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) <<
                                                             1 | bVar3 >> 2 & 1) << 1 |
                                                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) <<
                                                          1 | bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1)
                                                        << 1 | bVar3 >> 7) << 0x18 |
                                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) <<
                                                             1 | bVar4 >> 2 & 1) << 1 |
                                                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) <<
                                                          1 | bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1)
                                                        << 1 | bVar4 >> 7) << 0x10 |
                                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) <<
                                                             1 | bVar5 >> 2 & 1) << 1 |
                                                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) <<
                                                          1 | bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1)
                                                        << 1 | bVar5 >> 7) << 8 |
                                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) <<
                                                             1 | bVar2 >> 2 & 1) << 1 |
                                                           bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) <<
                                                          1 | bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1)
                                                        << 1 | bVar2 >> 7)) >> 3);
          if (piVar29 < piVar36 + 2) {
            return 0;
          }
          piVar11 = (int *)((int)piVar11 + (int)(pcVar21 + 4));
LAB_0021a6d2:
          *(char *)piVar12 = (char)pcVar21 + (char)*(short *)piVar12;
        }
        else {
          puVar31 = (uint *)(piVar34 + 1);
          puVar30 = puVar23;
LAB_0021b24c:
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 6))) &&
             ((short)*puVar30 == (short)*puVar31)) {
            puVar30 = (uint *)((int)puVar30 + 2);
            puVar31 = (uint *)((int)puVar31 + 2);
          }
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 5))) &&
             ((char)*puVar31 == (char)*puVar30)) {
            puVar30 = (uint *)((int)puVar30 + 1);
          }
          pcVar21 = (char *)((int)puVar30 - (int)puVar23);
LAB_0021b0c6:
          piVar11 = (int *)((int)piVar11 + (int)(pcVar21 + 4));
          if (piVar29 < (int *)((int)local_44 + (uint)(pcVar21 + 0xf0) / 0xff + 6)) {
            return 0;
          }
          if (pcVar21 < (char *)0xf) goto LAB_0021a6d2;
          pcVar15 = pcVar21 + -0xf;
          *(char *)piVar12 = (char)*(short *)piVar12 + '\x0f';
          *(char *)((int)piVar36 + 2) = -1;
          *(char *)((int)piVar36 + 3) = -1;
          *(char *)(piVar36 + 1) = -1;
          *(char *)((int)piVar36 + 5) = -1;
          if ((char *)0x3fb < pcVar15) {
            pcVar28 = pcVar15;
            if (pcVar21 + -0x40b < (char *)0x1fe0) {
              psVar20 = (short *)local_44;
            }
            else {
              do {
                pcVar15 = pcVar28 + -0x1fe0;
                pcVar21 = pcVar28 + -0x23dc;
                HintPreloadData((short *)((int)local_44 + 0xa4));
                *(char *)((int)local_44 + 4) = -1;
                *(char *)((int)local_44 + 5) = -1;
                *(char *)((int)local_44 + 6) = -1;
                *(char *)((int)local_44 + 7) = -1;
                *(char *)((int)local_44 + 8) = -1;
                *(char *)((int)local_44 + 9) = -1;
                *(char *)((int)local_44 + 10) = -1;
                *(char *)((int)local_44 + 0xb) = -1;
                *(char *)((int)local_44 + 0xc) = -1;
                *(char *)((int)local_44 + 0xd) = -1;
                *(char *)((int)local_44 + 0xe) = -1;
                *(char *)((int)local_44 + 0xf) = -1;
                *(char *)((int)local_44 + 0x10) = -1;
                *(char *)((int)local_44 + 0x11) = -1;
                *(char *)((int)local_44 + 0x12) = -1;
                *(char *)((int)local_44 + 0x13) = -1;
                *(char *)((int)local_44 + 0x14) = -1;
                *(char *)((int)local_44 + 0x15) = -1;
                *(char *)((int)local_44 + 0x16) = -1;
                *(char *)((int)local_44 + 0x17) = -1;
                *(char *)((int)local_44 + 0x18) = -1;
                *(char *)((int)local_44 + 0x19) = -1;
                *(char *)((int)local_44 + 0x1a) = -1;
                *(char *)((int)local_44 + 0x1b) = -1;
                *(char *)((int)local_44 + 0x1c) = -1;
                *(char *)((int)local_44 + 0x1d) = -1;
                *(char *)((int)local_44 + 0x1e) = -1;
                *(char *)((int)local_44 + 0x1f) = -1;
                psVar20 = (short *)((int)local_44 + 0x20);
                *(char *)psVar20 = -1;
                *(char *)((int)local_44 + 0x21) = -1;
                *(char *)((int)local_44 + 0x22) = -1;
                *(char *)((int)local_44 + 0x23) = -1;
                local_44 = (int *)psVar20;
                pcVar28 = pcVar15;
              } while ((char *)0x1fdf < pcVar21);
            }
            do {
              pcVar15 = pcVar15 + -0x3fc;
              local_44 = (int *)(psVar20 + 2);
              *(char *)local_44 = -1;
              *(char *)((int)psVar20 + 5) = -1;
              *(char *)(psVar20 + 3) = -1;
              *(char *)((int)psVar20 + 7) = -1;
              psVar20 = (short *)local_44;
            } while ((char *)0x3fb < pcVar15);
          }
          uVar14 = (uint)pcVar15 / 0xff;
          *(char *)((int)local_44 + uVar14) = (char)pcVar15 + (char)uVar14;
          local_44 = (int *)((int)local_44 + uVar14 + 1);
        }
        piVar12 = piVar11;
        if (piVar13 <= piVar11) goto LAB_0021a95c;
        uVar14 = (uint)(*(int *)((int)piVar11 + -2) * -0x61c8864f) >> 0x14;
        if (sVar6 == 2) {
          *(int *)(iVar7 + uVar14 * 4) = ((int)piVar11 + -2) - iVar32;
          uVar14 = (uint)(*piVar11 * -0x61c8864f) >> 0x14;
          iVar8 = *(int *)(iVar7 + uVar14 * 4);
          *(int *)(iVar7 + uVar14 * 4) = (int)piVar11 - iVar32;
          piVar34 = (int *)(iVar8 + iVar32);
          if ((iVar8 + 0xffffU < (uint)((int)piVar11 - iVar32)) || (*piVar11 != *piVar34))
          goto LAB_0021a736;
        }
        else {
          iVar8 = *piVar11;
          *(char **)(iVar7 + uVar14 * 4) = (char *)((int)piVar11 + -2);
          uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x14;
          piVar34 = *(int **)(iVar7 + uVar14 * 4);
          *(int **)(iVar7 + uVar14 * 4) = piVar11;
          if (((int *)((int)piVar34 + 0xffff) < piVar11) || (iVar8 != *piVar34)) goto LAB_0021a736;
        }
        piVar36 = (int *)((int)local_44 + 1);
        *(char *)local_44 = '\0';
        piVar12 = local_44;
      } while( true );
    }
    if (0x7e000000 < param_4) {
      return 0;
    }
    piVar13 = (int *)((int)param_3 + param_5);
    iVar8 = *(int *)(iVar7 + 0x4000);
    *(uint *)(iVar7 + 0x4010) = *(int *)(iVar7 + 0x4010) + param_4;
    *(int *)(iVar7 + 0x4000) = iVar8 + param_4;
    *(undefined2 *)(iVar7 + 0x4006) = 3;
    psVar20 = param_3;
    if (0xc < (int)param_4) {
      iVar32 = (int)param_2 - iVar8;
      piVar29 = (int *)((int)param_2 + (param_4 - 0xb));
      *(short *)(iVar7 + ((uint)(*param_2 * -0x61c8864f) >> 0x13) * 2) = (short)iVar8;
      iVar8 = *(int *)((int)param_2 + 1);
LAB_00219f10:
      iVar33 = 1;
      piVar11 = (int *)((int)piVar12 + 1);
      iVar10 = param_6 << 6;
      while( true ) {
        uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x13;
        piVar24 = (int *)((int)piVar11 + iVar33);
        iVar33 = iVar10 >> 6;
        sVar6 = (short)iVar32;
        piVar34 = (int *)((uint)*(ushort *)(iVar7 + uVar14 * 2) + iVar32);
        if (piVar29 < piVar24) {
          goto LAB_00219f6e;
        }
        iVar8 = *piVar24;
        *(short *)(iVar7 + uVar14 * 2) = (short)piVar11 - sVar6;
        if (*piVar11 == *piVar34) break;
        piVar11 = piVar24;
        iVar10 = iVar10 + 1;
      }
      if ((param_2 < piVar34 && piVar12 < piVar11) &&
         (*(char *)((int)piVar11 + -1) == *(char *)((int)piVar34 + -1))) {
        piVar36 = (int *)((int)piVar34 + -1);
        piVar24 = piVar11;
        do {
          piVar34 = piVar36;
          piVar11 = (int *)((int)piVar24 + -1);
          if (piVar11 <= piVar12 || piVar34 <= param_2) break;
          pcVar21 = (char *)((int)piVar24 + -2);
          piVar36 = (int *)((int)piVar34 + -1);
          piVar24 = piVar11;
        } while (*pcVar21 == *(char *)((int)piVar34 + -1));
      }
      uVar14 = (int)piVar11 - (int)piVar12;
      piVar24 = (int *)((int)psVar20 + 1);
      if (piVar13 < (int *)(uVar14 + 8 + uVar14 / 0xff + (int)piVar24)) {
        return 0;
      }
      if (uVar14 < 0xf) {
        *(char *)psVar20 = (char)uVar14 * '\x10';
      }
      else {
        iVar8 = uVar14 - 0xf;
        *(char *)psVar20 = -0x10;
        if (iVar8 < 0xff) {
          piVar36 = piVar24;
        }
        else {
          if (0x1fdf < (int)(uVar14 - 0x10e)) {
            piVar36 = (int *)((int)psVar20 + 0x21);
            do {
              piVar24 = piVar36;
              HintPreloadData(piVar24 + 2);
              iVar33 = iVar8 + -0x20df;
              *(char *)(piVar24 + -8) = -1;
              *(char *)((int)piVar24 + -0x1f) = -1;
              *(char *)((int)piVar24 + -0x1e) = -1;
              *(char *)((int)piVar24 + -0x1d) = -1;
              iVar8 = iVar8 + -0x1fe0;
              *(char *)(piVar24 + -7) = -1;
              *(char *)((int)piVar24 + -0x1b) = -1;
              *(char *)((int)piVar24 + -0x1a) = -1;
              *(char *)((int)piVar24 + -0x19) = -1;
              *(char *)(piVar24 + -6) = -1;
              *(char *)((int)piVar24 + -0x17) = -1;
              *(char *)((int)piVar24 + -0x16) = -1;
              *(char *)((int)piVar24 + -0x15) = -1;
              *(char *)(piVar24 + -5) = -1;
              *(char *)((int)piVar24 + -0x13) = -1;
              *(char *)((int)piVar24 + -0x12) = -1;
              *(char *)((int)piVar24 + -0x11) = -1;
              *(char *)(piVar24 + -4) = -1;
              *(char *)((int)piVar24 + -0xf) = -1;
              *(char *)((int)piVar24 + -0xe) = -1;
              *(char *)((int)piVar24 + -0xd) = -1;
              *(char *)(piVar24 + -3) = -1;
              *(char *)((int)piVar24 + -0xb) = -1;
              *(char *)((int)piVar24 + -10) = -1;
              *(char *)((int)piVar24 + -9) = -1;
              *(char *)(piVar24 + -2) = -1;
              *(char *)((int)piVar24 + -7) = -1;
              *(char *)((int)piVar24 + -6) = -1;
              *(char *)((int)piVar24 + -5) = -1;
              *(char *)(piVar24 + -1) = -1;
              *(char *)((int)piVar24 + -3) = -1;
              *(char *)((int)piVar24 + -2) = -1;
              *(char *)((int)piVar24 + -1) = -1;
              piVar36 = piVar24 + 8;
            } while (0x1fdf < iVar33);
          }
          do {
            iVar8 = iVar8 + -0xff;
            *(char *)piVar24 = -1;
            piVar36 = (int *)((int)piVar24 + 1);
            piVar24 = (int *)((int)piVar24 + 1);
          } while (0xfe < iVar8);
        }
        piVar24 = (int *)((int)piVar36 + 1);
        *(char *)piVar36 = (char)iVar8;
      }
      piVar36 = (int *)(uVar14 + (int)piVar24);
      do {
        iVar33 = *piVar12;
        piVar17 = piVar24 + 2;
        iVar8 = piVar12[1];
        piVar12 = piVar12 + 2;
        *piVar24 = iVar33;
        piVar24[1] = iVar8;
        piVar24 = piVar17;
      } while (piVar17 < piVar36);
      puVar35 = (uint *)((int)param_2 + (param_4 - 8));
      psVar18 = psVar20;
      do {
        puVar23 = (uint *)(piVar11 + 1);
        psVar20 = (short *)((int)piVar36 + 2);
        *(short *)piVar36 = (short)piVar11 - (short)piVar34;
        if (puVar23 < puVar35) {
          if (piVar11[1] == piVar34[1]) {
            puVar30 = (uint *)(piVar11 + 2);
            puVar31 = (uint *)(piVar34 + 2);
            if (puVar35 <= puVar30) goto LAB_0021b1c4;
            uVar27 = piVar34[2];
            uVar14 = piVar11[2];
            if (uVar14 == uVar27) {
              do {
                puVar30 = puVar30 + 1;
                puVar31 = puVar31 + 1;
                if (puVar35 <= puVar30) goto LAB_0021b1c4;
                uVar27 = *puVar31;
                uVar14 = *puVar30;
              } while (uVar14 == uVar27);
            }
            uVar14 = uVar14 ^ uVar27;
            bVar3 = (byte)uVar14;
            bVar4 = (byte)(uVar14 >> 8);
            bVar5 = (byte)(uVar14 >> 0x10);
            bVar2 = (byte)(uVar14 >> 0x18);
            pcVar21 = (char *)((int)puVar30 +
                              (((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1)
                                                                << 1 | bVar3 >> 2 & 1) << 1 |
                                                              bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1)
                                                             << 1 | bVar3 >> 5 & 1) << 1 |
                                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                                              0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 |
                                                                       bVar4 >> 1 & 1) << 1 |
                                                                      bVar4 >> 2 & 1) << 1 |
                                                                     bVar4 >> 3 & 1) << 1 |
                                                                    bVar4 >> 4 & 1) << 1 |
                                                                   bVar4 >> 5 & 1) << 1 |
                                                                  bVar4 >> 6 & 1) << 1 | bVar4 >> 7)
                                                     << 0x10 |
                                              (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1)
                                                                << 1 | bVar5 >> 2 & 1) << 1 |
                                                              bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1)
                                                             << 1 | bVar5 >> 5 & 1) << 1 |
                                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                              (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1)
                                                                << 1 | bVar2 >> 2 & 1) << 1 |
                                                              bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1)
                                                             << 1 | bVar2 >> 5 & 1) << 1 |
                                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) >> 3)
                              - (int)puVar23));
            goto LAB_0021af64;
          }
          uVar14 = piVar11[1] ^ piVar34[1];
          bVar3 = (byte)uVar14;
          bVar4 = (byte)(uVar14 >> 8);
          bVar5 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          pcVar21 = (char *)((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) <<
                                                             1 | bVar3 >> 2 & 1) << 1 |
                                                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) <<
                                                          1 | bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1)
                                                        << 1 | bVar3 >> 7) << 0x18 |
                                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) <<
                                                             1 | bVar4 >> 2 & 1) << 1 |
                                                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) <<
                                                          1 | bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1)
                                                        << 1 | bVar4 >> 7) << 0x10 |
                                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) <<
                                                             1 | bVar5 >> 2 & 1) << 1 |
                                                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) <<
                                                          1 | bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1)
                                                        << 1 | bVar5 >> 7) << 8 |
                                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) <<
                                                             1 | bVar2 >> 2 & 1) << 1 |
                                                           bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) <<
                                                          1 | bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1)
                                                        << 1 | bVar2 >> 7)) >> 3);
          if (piVar13 < piVar36 + 2) {
            return 0;
          }
          piVar11 = (int *)((int)piVar11 + (int)(pcVar21 + 4));
LAB_0021aec8:
          *(char *)psVar18 = (char)pcVar21 + (char)*psVar18;
        }
        else {
          puVar31 = (uint *)(piVar34 + 1);
          puVar30 = puVar23;
LAB_0021b1c4:
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 6))) &&
             ((short)*puVar30 == (short)*puVar31)) {
            puVar30 = (uint *)((int)puVar30 + 2);
            puVar31 = (uint *)((int)puVar31 + 2);
          }
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 5))) &&
             ((char)*puVar31 == (char)*puVar30)) {
            puVar30 = (uint *)((int)puVar30 + 1);
          }
          pcVar21 = (char *)((int)puVar30 - (int)puVar23);
LAB_0021af64:
          piVar11 = (int *)((int)piVar11 + (int)(pcVar21 + 4));
          if (piVar13 < (int *)((int)psVar20 + (uint)(pcVar21 + 0xf0) / 0xff + 6)) {
            return 0;
          }
          if (pcVar21 < (char *)0xf) goto LAB_0021aec8;
          pcVar15 = pcVar21 + -0xf;
          *(char *)psVar18 = (char)*psVar18 + '\x0f';
          *(char *)((int)piVar36 + 2) = -1;
          *(char *)((int)piVar36 + 3) = -1;
          *(char *)(piVar36 + 1) = -1;
          *(char *)((int)piVar36 + 5) = -1;
          if ((char *)0x3fb < pcVar15) {
            pcVar28 = pcVar15;
            if (pcVar21 + -0x40b < (char *)0x1fe0) {
              psVar18 = psVar20;
            }
            else {
              do {
                pcVar15 = pcVar28 + -0x1fe0;
                pcVar21 = pcVar28 + -0x23dc;
                HintPreloadData(psVar20 + 0x52);
                *(char *)(psVar20 + 2) = -1;
                *(char *)((int)psVar20 + 5) = -1;
                *(char *)(psVar20 + 3) = -1;
                *(char *)((int)psVar20 + 7) = -1;
                *(char *)(psVar20 + 4) = -1;
                *(char *)((int)psVar20 + 9) = -1;
                *(char *)(psVar20 + 5) = -1;
                *(char *)((int)psVar20 + 0xb) = -1;
                *(char *)(psVar20 + 6) = -1;
                *(char *)((int)psVar20 + 0xd) = -1;
                *(char *)(psVar20 + 7) = -1;
                *(char *)((int)psVar20 + 0xf) = -1;
                *(char *)(psVar20 + 8) = -1;
                *(char *)((int)psVar20 + 0x11) = -1;
                *(char *)(psVar20 + 9) = -1;
                *(char *)((int)psVar20 + 0x13) = -1;
                *(char *)(psVar20 + 10) = -1;
                *(char *)((int)psVar20 + 0x15) = -1;
                *(char *)(psVar20 + 0xb) = -1;
                *(char *)((int)psVar20 + 0x17) = -1;
                *(char *)(psVar20 + 0xc) = -1;
                *(char *)((int)psVar20 + 0x19) = -1;
                *(char *)(psVar20 + 0xd) = -1;
                *(char *)((int)psVar20 + 0x1b) = -1;
                *(char *)(psVar20 + 0xe) = -1;
                *(char *)((int)psVar20 + 0x1d) = -1;
                *(char *)(psVar20 + 0xf) = -1;
                *(char *)((int)psVar20 + 0x1f) = -1;
                psVar18 = psVar20 + 0x10;
                *(char *)psVar18 = -1;
                *(char *)((int)psVar20 + 0x21) = -1;
                *(char *)(psVar20 + 0x11) = -1;
                *(char *)((int)psVar20 + 0x23) = -1;
                psVar20 = psVar18;
                pcVar28 = pcVar15;
              } while ((char *)0x1fdf < pcVar21);
            }
            do {
              pcVar15 = pcVar15 + -0x3fc;
              psVar20 = psVar18 + 2;
              *(char *)psVar20 = -1;
              *(char *)((int)psVar18 + 5) = -1;
              *(char *)(psVar18 + 3) = -1;
              *(char *)((int)psVar18 + 7) = -1;
              psVar18 = psVar20;
            } while ((char *)0x3fb < pcVar15);
          }
          uVar14 = (uint)pcVar15 / 0xff;
          *(char *)((int)psVar20 + uVar14) = (char)pcVar15 + (char)uVar14;
          psVar20 = (short *)((int)psVar20 + uVar14 + 1);
        }
        piVar12 = piVar11;
        if (piVar29 <= piVar11) {
          break;
        }
        *(short *)(iVar7 + ((uint)(*(int *)((int)piVar11 + -2) * -0x61c8864f) >> 0x13) * 2) =
             (short)(int *)((int)piVar11 + -2) - sVar6;
        uVar14 = (uint)(*piVar11 * -0x61c8864f) >> 0x13;
        uVar1 = *(ushort *)(iVar7 + uVar14 * 2);
        *(short *)(iVar7 + uVar14 * 2) = (short)piVar11 - sVar6;
        piVar34 = (int *)((uint)uVar1 + iVar32);
        if (*piVar11 != *piVar34) goto LAB_0021b2b0;
        piVar36 = (int *)((int)psVar20 + 1);
        *(char *)psVar20 = '\0';
        psVar18 = psVar20;
      } while( true );
    }
LAB_00219f6e:
    pcVar21 = (char *)((int)param_2 + (param_4 - (int)piVar12));
    if (piVar13 < pcVar21 + (uint)(pcVar21 + 0xf0) / 0xff + 1 + (int)psVar20) {
      return 0;
    }
    if (pcVar21 < (char *)0xf) {
      pcVar15 = (char *)((int)psVar20 + 1);
      *(char *)psVar20 = (char)pcVar21 * '\x10';
    }
    else {
      pcVar28 = pcVar21 + -0xf;
      *(char *)psVar20 = -0x10;
      pcVar15 = (char *)((int)psVar20 + 1);
      if ((char *)0xfe < pcVar28) {
        pcVar22 = pcVar15;
        if ((char *)0x1fdf < pcVar21 + -0x10e) {
          pcVar15 = (char *)((int)psVar20 + 0x21);
          pcVar26 = pcVar28;
          do {
            pcVar22 = pcVar15;
            pcVar28 = pcVar26 + -0x1fe0;
            pcVar25 = pcVar26 + -0x20df;
            HintPreloadData(pcVar22 + 8);
            pcVar22[-0x20] = -1;
            pcVar22[-0x1f] = -1;
            pcVar22[-0x1e] = -1;
            pcVar22[-0x1d] = -1;
            pcVar22[-0x1c] = -1;
            pcVar22[-0x1b] = -1;
            pcVar22[-0x1a] = -1;
            pcVar22[-0x19] = -1;
            pcVar22[-0x18] = -1;
            pcVar22[-0x17] = -1;
            pcVar22[-0x16] = -1;
            pcVar22[-0x15] = -1;
            pcVar22[-0x14] = -1;
            pcVar22[-0x13] = -1;
            pcVar22[-0x12] = -1;
            pcVar22[-0x11] = -1;
            pcVar22[-0x10] = -1;
            pcVar22[-0xf] = -1;
            pcVar22[-0xe] = -1;
            pcVar22[-0xd] = -1;
            pcVar22[-0xc] = -1;
            pcVar22[-0xb] = -1;
            pcVar22[-10] = -1;
            pcVar22[-9] = -1;
            pcVar22[-8] = -1;
            pcVar22[-7] = -1;
            pcVar22[-6] = -1;
            pcVar22[-5] = -1;
            pcVar22[-4] = -1;
            pcVar22[-3] = -1;
            pcVar22[-2] = -1;
            pcVar22[-1] = -1;
            pcVar15 = pcVar22 + 0x20;
            pcVar26 = pcVar28;
          } while ((char *)0x1fdf < pcVar25);
        }
        do {
          pcVar28 = pcVar28 + -0xff;
          pcVar15 = pcVar22 + 1;
          *pcVar22 = -1;
          pcVar22 = pcVar15;
        } while ((char *)0xfe < pcVar28);
      }
      *pcVar15 = (char)pcVar28;
      pcVar15 = pcVar15 + 1;
    }
  }
  else {
    if (0x1000a < (int)param_4) {
      if (param_2 < (int *)0x10000) {
        sVar6 = 2;
      }
      else {
        sVar6 = 1;
      }
      if (0x7e000000 < (int)param_4) {
        return 0;
      }
      iVar32 = *param_2;
      iVar8 = *(int *)(iVar7 + 0x4000);
      *(uint *)(iVar7 + 0x4010) = *(int *)(iVar7 + 0x4010) + param_4;
      *(int *)(iVar7 + 0x4000) = iVar8 + param_4;
      uVar14 = (uint)(iVar32 * -0x61c8864f) >> 0x14;
      *(short *)(iVar7 + 0x4006) = sVar6;
      iVar32 = (int)param_2 - iVar8;
      if (sVar6 == 2) {
        *(int *)(iVar7 + uVar14 * 4) = iVar8;
      }
      else {
        *(int **)(iVar7 + uVar14 * 4) = param_2;
      }
      iVar8 = *(int *)((int)param_2 + 1);
      piVar12 = (int *)((int)param_2 + (param_4 - 0xb));
      psVar20 = param_3;
      local_44 = param_2;
LAB_0021a208:
      uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x14;
      piVar13 = (int *)((int)local_44 + 1);
      if (sVar6 == 1) {
        iVar8 = 1;
        iVar33 = param_6 << 6;
        while( true ) {
          piVar29 = (int *)((int)piVar13 + iVar8);
          iVar8 = iVar33 >> 6;
          if (piVar12 < piVar29) goto LAB_0021a748;
          iVar10 = *piVar29;
          piVar11 = *(int **)(iVar7 + uVar14 * 4);
          *(int **)(iVar7 + uVar14 * 4) = piVar13;
          uVar14 = (uint)(iVar10 * -0x61c8864f) >> 0x14;
          if ((piVar13 <= (int *)((int)piVar11 + 0xffff)) && (*piVar13 == *piVar11)) break;
          iVar33 = iVar33 + 1;
          piVar13 = piVar29;
        }
      }
      else {
        iVar8 = 1;
        iVar33 = param_6 << 6;
        while( true ) {
          iVar10 = *(int *)(iVar7 + uVar14 * 4);
          piVar29 = (int *)((int)piVar13 + iVar8);
          iVar8 = iVar33 >> 6;
          piVar11 = (int *)(iVar32 + iVar10);
          if (piVar12 < piVar29) goto LAB_0021a748;
          iVar16 = *piVar29;
          *(int *)(iVar7 + uVar14 * 4) = (int)piVar13 - iVar32;
          uVar14 = (uint)(iVar16 * -0x61c8864f) >> 0x14;
          if (((uint)((int)piVar13 - iVar32) <= iVar10 + 0xffffU) && (*piVar13 == *piVar11)) break;
          iVar33 = iVar33 + 1;
          piVar13 = piVar29;
        }
      }
      if ((local_44 < piVar13 && param_2 < piVar11) &&
         (*(char *)((int)piVar13 + -1) == *(char *)((int)piVar11 + -1))) {
        piVar29 = (int *)((int)piVar13 + -1);
        piVar24 = (int *)((int)piVar11 + -1);
        do {
          piVar11 = piVar24;
          piVar13 = piVar29;
          if (piVar13 <= local_44 || piVar11 <= param_2) break;
          piVar29 = (int *)((int)piVar13 + -1);
          piVar24 = (int *)((int)piVar11 + -1);
        } while (*(char *)((int)piVar13 + -1) == *(char *)((int)piVar11 + -1));
      }
      uVar14 = (int)piVar13 - (int)local_44;
      piVar29 = (int *)((int)psVar20 + 1);
      if (uVar14 < 0xf) {
        *(char *)psVar20 = (char)uVar14 * '\x10';
      }
      else {
        iVar8 = uVar14 - 0xf;
        *(char *)psVar20 = -0x10;
        if (0xfe < iVar8) {
          piVar24 = piVar29;
          if (0x1fdf < (int)(uVar14 - 0x10e)) {
            piVar29 = (int *)((int)psVar20 + 0x21);
            do {
              piVar24 = piVar29;
              HintPreloadData(piVar24 + 2);
              iVar33 = iVar8 + -0x20df;
              *(char *)(piVar24 + -8) = -1;
              *(char *)((int)piVar24 + -0x1f) = -1;
              *(char *)((int)piVar24 + -0x1e) = -1;
              *(char *)((int)piVar24 + -0x1d) = -1;
              iVar8 = iVar8 + -0x1fe0;
              *(char *)(piVar24 + -7) = -1;
              *(char *)((int)piVar24 + -0x1b) = -1;
              *(char *)((int)piVar24 + -0x1a) = -1;
              *(char *)((int)piVar24 + -0x19) = -1;
              *(char *)(piVar24 + -6) = -1;
              *(char *)((int)piVar24 + -0x17) = -1;
              *(char *)((int)piVar24 + -0x16) = -1;
              *(char *)((int)piVar24 + -0x15) = -1;
              *(char *)(piVar24 + -5) = -1;
              *(char *)((int)piVar24 + -0x13) = -1;
              *(char *)((int)piVar24 + -0x12) = -1;
              *(char *)((int)piVar24 + -0x11) = -1;
              *(char *)(piVar24 + -4) = -1;
              *(char *)((int)piVar24 + -0xf) = -1;
              *(char *)((int)piVar24 + -0xe) = -1;
              *(char *)((int)piVar24 + -0xd) = -1;
              *(char *)(piVar24 + -3) = -1;
              *(char *)((int)piVar24 + -0xb) = -1;
              *(char *)((int)piVar24 + -10) = -1;
              *(char *)((int)piVar24 + -9) = -1;
              *(char *)(piVar24 + -2) = -1;
              *(char *)((int)piVar24 + -7) = -1;
              *(char *)((int)piVar24 + -6) = -1;
              *(char *)((int)piVar24 + -5) = -1;
              *(char *)(piVar24 + -1) = -1;
              *(char *)((int)piVar24 + -3) = -1;
              *(char *)((int)piVar24 + -2) = -1;
              *(char *)((int)piVar24 + -1) = -1;
              piVar29 = piVar24 + 8;
            } while (0x1fdf < iVar33);
          }
          do {
            iVar8 = iVar8 + -0xff;
            piVar29 = (int *)((int)piVar24 + 1);
            *(char *)piVar24 = -1;
            piVar24 = piVar29;
          } while (0xfe < iVar8);
        }
        *(char *)piVar29 = (char)iVar8;
        piVar29 = (int *)((int)piVar29 + 1);
      }
      piVar24 = (int *)((int)piVar29 + uVar14);
      do {
        iVar33 = *local_44;
        piVar34 = piVar29 + 2;
        iVar8 = local_44[1];
        local_44 = local_44 + 2;
        *piVar29 = iVar33;
        piVar29[1] = iVar8;
        piVar29 = piVar34;
      } while (piVar34 < piVar24);
      puVar35 = (uint *)((int)param_2 + (param_4 - 8));
      psVar18 = psVar20;
      do {
        puVar23 = (uint *)(piVar13 + 1);
        psVar20 = (short *)((int)piVar24 + 2);
        *(short *)piVar24 = (short)piVar13 - (short)piVar11;
        if (puVar23 < puVar35) {
          if (piVar13[1] == piVar11[1]) {
            puVar30 = (uint *)(piVar13 + 2);
            puVar31 = (uint *)(piVar11 + 2);
            if (puVar35 <= puVar30) goto LAB_0021b066;
            uVar14 = piVar11[2];
            uVar27 = piVar13[2];
            if (uVar14 == uVar27) {
              do {
                puVar30 = puVar30 + 1;
                puVar31 = puVar31 + 1;
                if (puVar35 <= puVar30) goto LAB_0021b066;
                uVar14 = *puVar31;
                uVar27 = *puVar30;
              } while (uVar27 == uVar14);
            }
            uVar27 = uVar27 ^ uVar14;
            bVar3 = (byte)uVar27;
            bVar4 = (byte)(uVar27 >> 8);
            bVar5 = (byte)(uVar27 >> 0x10);
            bVar2 = (byte)(uVar27 >> 0x18);
            pcVar21 = (char *)((int)puVar30 +
                              (((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1)
                                                                << 1 | bVar3 >> 2 & 1) << 1 |
                                                              bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1)
                                                             << 1 | bVar3 >> 5 & 1) << 1 |
                                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                                              0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 |
                                                                       bVar4 >> 1 & 1) << 1 |
                                                                      bVar4 >> 2 & 1) << 1 |
                                                                     bVar4 >> 3 & 1) << 1 |
                                                                    bVar4 >> 4 & 1) << 1 |
                                                                   bVar4 >> 5 & 1) << 1 |
                                                                  bVar4 >> 6 & 1) << 1 | bVar4 >> 7)
                                                     << 0x10 |
                                              (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1)
                                                                << 1 | bVar5 >> 2 & 1) << 1 |
                                                              bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1)
                                                             << 1 | bVar5 >> 5 & 1) << 1 |
                                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                              (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1)
                                                                << 1 | bVar2 >> 2 & 1) << 1 |
                                                              bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1)
                                                             << 1 | bVar2 >> 5 & 1) << 1 |
                                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) >> 3)
                              - (int)puVar23));
            goto LAB_0021a86a;
          }
          uVar14 = piVar13[1] ^ piVar11[1];
          bVar3 = (byte)uVar14;
          bVar4 = (byte)(uVar14 >> 8);
          bVar5 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          pcVar21 = (char *)((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) <<
                                                             1 | bVar3 >> 2 & 1) << 1 |
                                                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) <<
                                                          1 | bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1)
                                                        << 1 | bVar3 >> 7) << 0x18 |
                                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) <<
                                                             1 | bVar4 >> 2 & 1) << 1 |
                                                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) <<
                                                          1 | bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1)
                                                        << 1 | bVar4 >> 7) << 0x10 |
                                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) <<
                                                             1 | bVar5 >> 2 & 1) << 1 |
                                                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) <<
                                                          1 | bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1)
                                                        << 1 | bVar5 >> 7) << 8 |
                                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) <<
                                                             1 | bVar2 >> 2 & 1) << 1 |
                                                           bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) <<
                                                          1 | bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1)
                                                        << 1 | bVar2 >> 7)) >> 3);
          piVar13 = (int *)((int)piVar13 + (int)(pcVar21 + 4));
LAB_0021a4c4:
          *(char *)psVar18 = (char)pcVar21 + (char)*psVar18;
        }
        else {
          puVar31 = (uint *)(piVar11 + 1);
          puVar30 = puVar23;
LAB_0021b066:
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 6))) &&
             ((short)*puVar30 == (short)*puVar31)) {
            puVar30 = (uint *)((int)puVar30 + 2);
            puVar31 = (uint *)((int)puVar31 + 2);
          }
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 5))) &&
             ((char)*puVar31 == (char)*puVar30)) {
            puVar30 = (uint *)((int)puVar30 + 1);
          }
          pcVar21 = (char *)((int)puVar30 - (int)puVar23);
LAB_0021a86a:
          piVar13 = (int *)((int)piVar13 + (int)(pcVar21 + 4));
          if (pcVar21 < (char *)0xf) goto LAB_0021a4c4;
          pcVar15 = pcVar21 + -0xf;
          *(char *)psVar18 = (char)*psVar18 + '\x0f';
          *(char *)((int)piVar24 + 2) = -1;
          *(char *)((int)piVar24 + 3) = -1;
          *(char *)(piVar24 + 1) = -1;
          *(char *)((int)piVar24 + 5) = -1;
          if ((char *)0x3fb < pcVar15) {
            pcVar28 = pcVar15;
            if (pcVar21 + -0x40b < (char *)0x1fe0) {
              psVar18 = psVar20;
            }
            else {
              do {
                pcVar15 = pcVar28 + -0x1fe0;
                pcVar21 = pcVar28 + -0x23dc;
                HintPreloadData(psVar20 + 0x52);
                *(char *)(psVar20 + 2) = -1;
                *(char *)((int)psVar20 + 5) = -1;
                *(char *)(psVar20 + 3) = -1;
                *(char *)((int)psVar20 + 7) = -1;
                *(char *)(psVar20 + 4) = -1;
                *(char *)((int)psVar20 + 9) = -1;
                *(char *)(psVar20 + 5) = -1;
                *(char *)((int)psVar20 + 0xb) = -1;
                *(char *)(psVar20 + 6) = -1;
                *(char *)((int)psVar20 + 0xd) = -1;
                *(char *)(psVar20 + 7) = -1;
                *(char *)((int)psVar20 + 0xf) = -1;
                *(char *)(psVar20 + 8) = -1;
                *(char *)((int)psVar20 + 0x11) = -1;
                *(char *)(psVar20 + 9) = -1;
                *(char *)((int)psVar20 + 0x13) = -1;
                *(char *)(psVar20 + 10) = -1;
                *(char *)((int)psVar20 + 0x15) = -1;
                *(char *)(psVar20 + 0xb) = -1;
                *(char *)((int)psVar20 + 0x17) = -1;
                *(char *)(psVar20 + 0xc) = -1;
                *(char *)((int)psVar20 + 0x19) = -1;
                *(char *)(psVar20 + 0xd) = -1;
                *(char *)((int)psVar20 + 0x1b) = -1;
                *(char *)(psVar20 + 0xe) = -1;
                *(char *)((int)psVar20 + 0x1d) = -1;
                *(char *)(psVar20 + 0xf) = -1;
                *(char *)((int)psVar20 + 0x1f) = -1;
                psVar18 = psVar20 + 0x10;
                *(char *)psVar18 = -1;
                *(char *)((int)psVar20 + 0x21) = -1;
                *(char *)(psVar20 + 0x11) = -1;
                *(char *)((int)psVar20 + 0x23) = -1;
                psVar20 = psVar18;
                pcVar28 = pcVar15;
              } while ((char *)0x1fdf < pcVar21);
            }
            do {
              pcVar15 = pcVar15 + -0x3fc;
              psVar20 = psVar18 + 2;
              *(char *)psVar20 = -1;
              *(char *)((int)psVar18 + 5) = -1;
              *(char *)(psVar18 + 3) = -1;
              *(char *)((int)psVar18 + 7) = -1;
              psVar18 = psVar20;
            } while ((char *)0x3fb < pcVar15);
          }
          uVar14 = (uint)pcVar15 / 0xff;
          *(char *)((int)psVar20 + uVar14) = (char)pcVar15 + (char)uVar14;
          psVar20 = (short *)((int)psVar20 + uVar14 + 1);
        }
        local_44 = piVar13;
        if (piVar12 <= piVar13) goto LAB_0021a748;
        uVar14 = (uint)(*(int *)((int)piVar13 + -2) * -0x61c8864f) >> 0x14;
        if (sVar6 == 2) {
          *(int *)(iVar7 + uVar14 * 4) = ((int)piVar13 + -2) - iVar32;
          uVar14 = (uint)(*piVar13 * -0x61c8864f) >> 0x14;
          iVar8 = *(int *)(iVar7 + uVar14 * 4);
          *(int *)(iVar7 + uVar14 * 4) = (int)piVar13 - iVar32;
          piVar11 = (int *)(iVar8 + iVar32);
          if (iVar8 + 0xffffU < (uint)((int)piVar13 - iVar32)) goto LAB_0021b232;
          iVar8 = *piVar13;
        }
        else {
          iVar8 = *piVar13;
          *(char **)(iVar7 + uVar14 * 4) = (char *)((int)piVar13 + -2);
          uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x14;
          piVar11 = *(int **)(iVar7 + uVar14 * 4);
          *(int **)(iVar7 + uVar14 * 4) = piVar13;
          if ((int *)((int)piVar11 + 0xffff) < piVar13) goto LAB_0021b232;
        }
        if (iVar8 != *piVar11) goto LAB_0021b232;
        piVar24 = (int *)((int)psVar20 + 1);
        *(char *)psVar20 = '\0';
        psVar18 = psVar20;
      } while( true );
    }
    if (0x7e000000 < param_4) {
      return 0;
    }
    iVar8 = *(int *)(iVar7 + 0x4000);
    *(uint *)(iVar7 + 0x4010) = *(int *)(iVar7 + 0x4010) + param_4;
    *(int *)(iVar7 + 0x4000) = iVar8 + param_4;
    *(undefined2 *)(iVar7 + 0x4006) = 3;
    psVar20 = param_3;
    if (0xc < (int)param_4) {
      iVar32 = (int)param_2 - iVar8;
      piVar13 = (int *)((int)param_2 + (param_4 - 0xb));
      *(short *)(iVar7 + ((uint)(*param_2 * -0x61c8864f) >> 0x13) * 2) = (short)iVar8;
      iVar8 = *(int *)((int)param_2 + 1);
LAB_00219d2c:
      iVar33 = 1;
      piVar29 = (int *)((int)piVar12 + 1);
      iVar10 = param_6 << 6;
      while( true ) {
        uVar14 = (uint)(iVar8 * -0x61c8864f) >> 0x13;
        piVar11 = (int *)((int)piVar29 + iVar33);
        iVar33 = iVar10 >> 6;
        sVar6 = (short)iVar32;
        piVar24 = (int *)((uint)*(ushort *)(iVar7 + uVar14 * 2) + iVar32);
        if (piVar13 < piVar11) {
          goto LAB_00219d84;
        }
        iVar8 = *piVar11;
        *(short *)(iVar7 + uVar14 * 2) = (short)piVar29 - sVar6;
        if (*piVar29 == *piVar24) break;
        piVar29 = piVar11;
        iVar10 = iVar10 + 1;
      }
      if ((param_2 < piVar24 && piVar12 < piVar29) &&
         (*(char *)((int)piVar29 + -1) == *(char *)((int)piVar24 + -1))) {
        piVar34 = (int *)((int)piVar24 + -1);
        piVar11 = piVar29;
        do {
          piVar24 = piVar34;
          piVar29 = (int *)((int)piVar11 + -1);
          if (piVar29 <= piVar12 || piVar24 <= param_2) break;
          pcVar21 = (char *)((int)piVar11 + -2);
          piVar34 = (int *)((int)piVar24 + -1);
          piVar11 = piVar29;
        } while (*pcVar21 == *(char *)((int)piVar24 + -1));
      }
      uVar14 = (int)piVar29 - (int)piVar12;
      piVar11 = (int *)((int)psVar20 + 1);
      if (uVar14 < 0xf) {
        *(char *)psVar20 = (char)uVar14 * '\x10';
      }
      else {
        iVar8 = uVar14 - 0xf;
        *(char *)psVar20 = -0x10;
        if (iVar8 < 0xff) {
          piVar34 = piVar11;
        }
        else {
          if (0x1fdf < (int)(uVar14 - 0x10e)) {
            piVar34 = (int *)((int)psVar20 + 0x21);
            do {
              piVar11 = piVar34;
              HintPreloadData(piVar11 + 2);
              iVar33 = iVar8 + -0x20df;
              *(char *)(piVar11 + -8) = -1;
              *(char *)((int)piVar11 + -0x1f) = -1;
              *(char *)((int)piVar11 + -0x1e) = -1;
              *(char *)((int)piVar11 + -0x1d) = -1;
              iVar8 = iVar8 + -0x1fe0;
              *(char *)(piVar11 + -7) = -1;
              *(char *)((int)piVar11 + -0x1b) = -1;
              *(char *)((int)piVar11 + -0x1a) = -1;
              *(char *)((int)piVar11 + -0x19) = -1;
              *(char *)(piVar11 + -6) = -1;
              *(char *)((int)piVar11 + -0x17) = -1;
              *(char *)((int)piVar11 + -0x16) = -1;
              *(char *)((int)piVar11 + -0x15) = -1;
              *(char *)(piVar11 + -5) = -1;
              *(char *)((int)piVar11 + -0x13) = -1;
              *(char *)((int)piVar11 + -0x12) = -1;
              *(char *)((int)piVar11 + -0x11) = -1;
              *(char *)(piVar11 + -4) = -1;
              *(char *)((int)piVar11 + -0xf) = -1;
              *(char *)((int)piVar11 + -0xe) = -1;
              *(char *)((int)piVar11 + -0xd) = -1;
              *(char *)(piVar11 + -3) = -1;
              *(char *)((int)piVar11 + -0xb) = -1;
              *(char *)((int)piVar11 + -10) = -1;
              *(char *)((int)piVar11 + -9) = -1;
              *(char *)(piVar11 + -2) = -1;
              *(char *)((int)piVar11 + -7) = -1;
              *(char *)((int)piVar11 + -6) = -1;
              *(char *)((int)piVar11 + -5) = -1;
              *(char *)(piVar11 + -1) = -1;
              *(char *)((int)piVar11 + -3) = -1;
              *(char *)((int)piVar11 + -2) = -1;
              *(char *)((int)piVar11 + -1) = -1;
              piVar34 = piVar11 + 8;
            } while (0x1fdf < iVar33);
          }
          do {
            iVar8 = iVar8 + -0xff;
            *(char *)piVar11 = -1;
            piVar34 = (int *)((int)piVar11 + 1);
            piVar11 = (int *)((int)piVar11 + 1);
          } while (0xfe < iVar8);
        }
        piVar11 = (int *)((int)piVar34 + 1);
        *(char *)piVar34 = (char)iVar8;
      }
      piVar34 = (int *)(uVar14 + (int)piVar11);
      do {
        iVar33 = *piVar12;
        piVar36 = piVar11 + 2;
        iVar8 = piVar12[1];
        piVar12 = piVar12 + 2;
        *piVar11 = iVar33;
        piVar11[1] = iVar8;
        piVar11 = piVar36;
      } while (piVar36 < piVar34);
      puVar35 = (uint *)((int)param_2 + (param_4 - 8));
      psVar18 = psVar20;
      piVar12 = piVar29;
      do {
        puVar23 = (uint *)(piVar12 + 1);
        psVar20 = (short *)((int)piVar34 + 2);
        *(short *)piVar34 = (short)piVar12 - (short)piVar24;
        if (puVar23 < puVar35) {
          if (piVar12[1] == piVar24[1]) {
            puVar30 = (uint *)(piVar12 + 2);
            puVar31 = (uint *)(piVar24 + 2);
            if (puVar35 <= puVar30) goto LAB_0021ad1e;
            uVar14 = piVar24[2];
            uVar27 = piVar12[2];
            if (uVar14 == uVar27) {
              do {
                puVar30 = puVar30 + 1;
                puVar31 = puVar31 + 1;
                if (puVar35 <= puVar30) goto LAB_0021ad1e;
                uVar27 = *puVar31;
                uVar14 = *puVar30;
              } while (uVar14 == uVar27);
            }
            uVar14 = uVar14 ^ uVar27;
            bVar3 = (byte)uVar14;
            bVar4 = (byte)(uVar14 >> 8);
            bVar5 = (byte)(uVar14 >> 0x10);
            bVar2 = (byte)(uVar14 >> 0x18);
            pcVar21 = (char *)((int)puVar30 +
                              (((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1)
                                                                << 1 | bVar3 >> 2 & 1) << 1 |
                                                              bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1)
                                                             << 1 | bVar3 >> 5 & 1) << 1 |
                                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                                              0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 |
                                                                       bVar4 >> 1 & 1) << 1 |
                                                                      bVar4 >> 2 & 1) << 1 |
                                                                     bVar4 >> 3 & 1) << 1 |
                                                                    bVar4 >> 4 & 1) << 1 |
                                                                   bVar4 >> 5 & 1) << 1 |
                                                                  bVar4 >> 6 & 1) << 1 | bVar4 >> 7)
                                                     << 0x10 |
                                              (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1)
                                                                << 1 | bVar5 >> 2 & 1) << 1 |
                                                              bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1)
                                                             << 1 | bVar5 >> 5 & 1) << 1 |
                                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                              (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1)
                                                                << 1 | bVar2 >> 2 & 1) << 1 |
                                                              bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1)
                                                             << 1 | bVar2 >> 5 & 1) << 1 |
                                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) >> 3)
                              - (int)puVar23));
            goto LAB_0021ac46;
          }
          uVar14 = piVar12[1] ^ piVar24[1];
          bVar3 = (byte)uVar14;
          bVar4 = (byte)(uVar14 >> 8);
          bVar5 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          pcVar21 = (char *)((uint)LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) <<
                                                             1 | bVar3 >> 2 & 1) << 1 |
                                                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) <<
                                                          1 | bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1)
                                                        << 1 | bVar3 >> 7) << 0x18 |
                                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) <<
                                                             1 | bVar4 >> 2 & 1) << 1 |
                                                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) <<
                                                          1 | bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1)
                                                        << 1 | bVar4 >> 7) << 0x10 |
                                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) <<
                                                             1 | bVar5 >> 2 & 1) << 1 |
                                                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) <<
                                                          1 | bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1)
                                                        << 1 | bVar5 >> 7) << 8 |
                                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) <<
                                                             1 | bVar2 >> 2 & 1) << 1 |
                                                           bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) <<
                                                          1 | bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1)
                                                        << 1 | bVar2 >> 7)) >> 3);
          piVar12 = (int *)((int)piVar12 + (int)(pcVar21 + 4));
LAB_0021abb0:
          *(char *)psVar18 = (char)pcVar21 + (char)*psVar18;
        }
        else {
          puVar31 = (uint *)(piVar24 + 1);
          puVar30 = puVar23;
LAB_0021ad1e:
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 6))) &&
             ((short)*puVar30 == (short)*puVar31)) {
            puVar30 = (uint *)((int)puVar30 + 2);
            puVar31 = (uint *)((int)puVar31 + 2);
          }
          if ((puVar30 < (uint *)((int)param_2 + (param_4 - 5))) &&
             ((char)*puVar31 == (char)*puVar30)) {
            puVar30 = (uint *)((int)puVar30 + 1);
          }
          pcVar21 = (char *)((int)puVar30 - (int)puVar23);
LAB_0021ac46:
          piVar12 = (int *)((int)piVar12 + (int)(pcVar21 + 4));
          if (pcVar21 < (char *)0xf) goto LAB_0021abb0;
          pcVar15 = pcVar21 + -0xf;
          *(char *)psVar18 = (char)*psVar18 + '\x0f';
          *(char *)((int)piVar34 + 2) = -1;
          *(char *)((int)piVar34 + 3) = -1;
          *(char *)(piVar34 + 1) = -1;
          *(char *)((int)piVar34 + 5) = -1;
          if ((char *)0x3fb < pcVar15) {
            pcVar28 = pcVar15;
            if (pcVar21 + -0x40b < (char *)0x1fe0) {
              psVar18 = psVar20;
            }
            else {
              do {
                pcVar15 = pcVar28 + -0x1fe0;
                pcVar21 = pcVar28 + -0x23dc;
                HintPreloadData(psVar20 + 0x52);
                *(char *)(psVar20 + 2) = -1;
                *(char *)((int)psVar20 + 5) = -1;
                *(char *)(psVar20 + 3) = -1;
                *(char *)((int)psVar20 + 7) = -1;
                *(char *)(psVar20 + 4) = -1;
                *(char *)((int)psVar20 + 9) = -1;
                *(char *)(psVar20 + 5) = -1;
                *(char *)((int)psVar20 + 0xb) = -1;
                *(char *)(psVar20 + 6) = -1;
                *(char *)((int)psVar20 + 0xd) = -1;
                *(char *)(psVar20 + 7) = -1;
                *(char *)((int)psVar20 + 0xf) = -1;
                *(char *)(psVar20 + 8) = -1;
                *(char *)((int)psVar20 + 0x11) = -1;
                *(char *)(psVar20 + 9) = -1;
                *(char *)((int)psVar20 + 0x13) = -1;
                *(char *)(psVar20 + 10) = -1;
                *(char *)((int)psVar20 + 0x15) = -1;
                *(char *)(psVar20 + 0xb) = -1;
                *(char *)((int)psVar20 + 0x17) = -1;
                *(char *)(psVar20 + 0xc) = -1;
                *(char *)((int)psVar20 + 0x19) = -1;
                *(char *)(psVar20 + 0xd) = -1;
                *(char *)((int)psVar20 + 0x1b) = -1;
                *(char *)(psVar20 + 0xe) = -1;
                *(char *)((int)psVar20 + 0x1d) = -1;
                *(char *)(psVar20 + 0xf) = -1;
                *(char *)((int)psVar20 + 0x1f) = -1;
                psVar18 = psVar20 + 0x10;
                *(char *)psVar18 = -1;
                *(char *)((int)psVar20 + 0x21) = -1;
                *(char *)(psVar20 + 0x11) = -1;
                *(char *)((int)psVar20 + 0x23) = -1;
                psVar20 = psVar18;
                pcVar28 = pcVar15;
              } while ((char *)0x1fdf < pcVar21);
            }
            do {
              pcVar15 = pcVar15 + -0x3fc;
              psVar20 = psVar18 + 2;
              *(char *)psVar20 = -1;
              *(char *)((int)psVar18 + 5) = -1;
              *(char *)(psVar18 + 3) = -1;
              *(char *)((int)psVar18 + 7) = -1;
              psVar18 = psVar20;
            } while ((char *)0x3fb < pcVar15);
          }
          uVar14 = (uint)pcVar15 / 0xff;
          *(char *)((int)psVar20 + uVar14) = (char)pcVar15 + (char)uVar14;
          psVar20 = (short *)((int)psVar20 + uVar14 + 1);
        }
        if (piVar13 <= piVar12) {
          break;
        }
        *(short *)(iVar7 + ((uint)(*(int *)((int)piVar12 + -2) * -0x61c8864f) >> 0x13) * 2) =
             (short)(int *)((int)piVar12 + -2) - sVar6;
        uVar14 = (uint)(*piVar12 * -0x61c8864f) >> 0x13;
        uVar1 = *(ushort *)(iVar7 + uVar14 * 2);
        *(short *)(iVar7 + uVar14 * 2) = (short)piVar12 - sVar6;
        piVar24 = (int *)((uint)uVar1 + iVar32);
        if (*piVar12 != *piVar24) goto LAB_0021b208;
        piVar34 = (int *)((int)psVar20 + 1);
        *(char *)psVar20 = '\0';
        psVar18 = psVar20;
      } while( true );
    }
LAB_00219d84:
    pcVar21 = (char *)((int)param_2 + (param_4 - (int)piVar12));
    if (pcVar21 < (char *)0xf) {
      pcVar15 = (char *)((int)psVar20 + 1);
      *(char *)psVar20 = (char)pcVar21 * '\x10';
    }
    else {
      pcVar28 = pcVar21 + -0xf;
      *(char *)psVar20 = -0x10;
      pcVar15 = (char *)((int)psVar20 + 1);
      if ((char *)0xfe < pcVar28) {
        pcVar22 = pcVar15;
        if ((char *)0x1fdf < pcVar21 + -0x10e) {
          pcVar15 = (char *)((int)psVar20 + 0x21);
          pcVar26 = pcVar28;
          do {
            pcVar22 = pcVar15;
            pcVar28 = pcVar26 + -0x1fe0;
            pcVar25 = pcVar26 + -0x20df;
            HintPreloadData(pcVar22 + 8);
            pcVar22[-0x20] = -1;
            pcVar22[-0x1f] = -1;
            pcVar22[-0x1e] = -1;
            pcVar22[-0x1d] = -1;
            pcVar22[-0x1c] = -1;
            pcVar22[-0x1b] = -1;
            pcVar22[-0x1a] = -1;
            pcVar22[-0x19] = -1;
            pcVar22[-0x18] = -1;
            pcVar22[-0x17] = -1;
            pcVar22[-0x16] = -1;
            pcVar22[-0x15] = -1;
            pcVar22[-0x14] = -1;
            pcVar22[-0x13] = -1;
            pcVar22[-0x12] = -1;
            pcVar22[-0x11] = -1;
            pcVar22[-0x10] = -1;
            pcVar22[-0xf] = -1;
            pcVar22[-0xe] = -1;
            pcVar22[-0xd] = -1;
            pcVar22[-0xc] = -1;
            pcVar22[-0xb] = -1;
            pcVar22[-10] = -1;
            pcVar22[-9] = -1;
            pcVar22[-8] = -1;
            pcVar22[-7] = -1;
            pcVar22[-6] = -1;
            pcVar22[-5] = -1;
            pcVar22[-4] = -1;
            pcVar22[-3] = -1;
            pcVar22[-2] = -1;
            pcVar22[-1] = -1;
            pcVar15 = pcVar22 + 0x20;
            pcVar26 = pcVar28;
          } while ((char *)0x1fdf < pcVar25);
        }
        do {
          pcVar28 = pcVar28 + -0xff;
          pcVar15 = pcVar22 + 1;
          *pcVar22 = -1;
          pcVar22 = pcVar15;
        } while ((char *)0xfe < pcVar28);
      }
      *pcVar15 = (char)pcVar28;
      pcVar15 = pcVar15 + 1;
    }
  }
  pvVar9 = memcpy(pcVar15,piVar12,(size_t)pcVar21);
  return (int)pvVar9 + ((int)pcVar21 - (int)param_3);
LAB_0021a736:
  iVar8 = *(int *)((int)piVar11 + 1);
  goto LAB_0021a106;
LAB_0021b2b0:
  iVar8 = *(int *)((int)piVar11 + 1);
  goto LAB_00219f10;
LAB_0021a748:
  pcVar21 = (char *)((int)param_2 + (param_4 - (int)local_44));
  if (pcVar21 < (char *)0xf) {
    *(char *)psVar20 = (char)pcVar21 * '\x10';
  }
  else {
    pcVar15 = pcVar21 + -0xf;
    *(char *)psVar20 = -0x10;
    psVar18 = (short *)((int)psVar20 + 1);
    if ((char *)0xfe < pcVar15) {
      psVar19 = psVar18;
      if ((char *)0x1fdf < pcVar21 + -0x10e) {
        psVar20 = (short *)((int)psVar20 + 0x21);
        pcVar28 = pcVar15;
        do {
          psVar19 = psVar20;
          pcVar15 = pcVar28 + -0x1fe0;
          pcVar22 = pcVar28 + -0x20df;
          HintPreloadData(psVar19 + 4);
          *(char *)(psVar19 + -0x10) = -1;
          *(char *)((int)psVar19 + -0x1f) = -1;
          *(char *)(psVar19 + -0xf) = -1;
          *(char *)((int)psVar19 + -0x1d) = -1;
          *(char *)(psVar19 + -0xe) = -1;
          *(char *)((int)psVar19 + -0x1b) = -1;
          *(char *)(psVar19 + -0xd) = -1;
          *(char *)((int)psVar19 + -0x19) = -1;
          *(char *)(psVar19 + -0xc) = -1;
          *(char *)((int)psVar19 + -0x17) = -1;
          *(char *)(psVar19 + -0xb) = -1;
          *(char *)((int)psVar19 + -0x15) = -1;
          *(char *)(psVar19 + -10) = -1;
          *(char *)((int)psVar19 + -0x13) = -1;
          *(char *)(psVar19 + -9) = -1;
          *(char *)((int)psVar19 + -0x11) = -1;
          *(char *)(psVar19 + -8) = -1;
          *(char *)((int)psVar19 + -0xf) = -1;
          *(char *)(psVar19 + -7) = -1;
          *(char *)((int)psVar19 + -0xd) = -1;
          *(char *)(psVar19 + -6) = -1;
          *(char *)((int)psVar19 + -0xb) = -1;
          *(char *)(psVar19 + -5) = -1;
          *(char *)((int)psVar19 + -9) = -1;
          *(char *)(psVar19 + -4) = -1;
          *(char *)((int)psVar19 + -7) = -1;
          *(char *)(psVar19 + -3) = -1;
          *(char *)((int)psVar19 + -5) = -1;
          *(char *)(psVar19 + -2) = -1;
          *(char *)((int)psVar19 + -3) = -1;
          *(char *)(psVar19 + -1) = -1;
          *(char *)((int)psVar19 + -1) = -1;
          psVar20 = psVar19 + 0x10;
          pcVar28 = pcVar15;
        } while ((char *)0x1fdf < pcVar22);
      }
      do {
        pcVar15 = pcVar15 + -0xff;
        psVar18 = (short *)((int)psVar19 + 1);
        *(char *)psVar19 = -1;
        psVar19 = psVar18;
      } while ((char *)0xfe < pcVar15);
    }
    *(char *)psVar18 = (char)pcVar15;
    psVar20 = psVar18;
  }
  pcVar15 = (char *)((int)psVar20 + 1);
  piVar12 = local_44;
  goto LAB_0021a82e;
LAB_0021b232:
  iVar8 = *(int *)((int)piVar13 + 1);
  goto LAB_0021a208;
LAB_0021b208:
  iVar8 = *(int *)((int)piVar12 + 1);
  goto LAB_00219d2c;
LAB_0021a95c:
  pcVar21 = (char *)((int)param_2 + (param_4 - (int)piVar12));
  if (piVar29 < pcVar21 + (uint)(pcVar21 + 0xf0) / 0xff + 1 + (int)local_44) {
    return 0;
  }
  if (pcVar21 < (char *)0xf) {
    pcVar15 = (char *)((int)local_44 + 1);
    *(char *)local_44 = (char)pcVar21 * '\x10';
  }
  else {
    pcVar28 = pcVar21 + -0xf;
    *(char *)local_44 = -0x10;
    pcVar15 = (char *)((int)local_44 + 1);
    if ((char *)0xfe < pcVar28) {
      pcVar22 = pcVar15;
      if ((char *)0x1fdf < pcVar21 + -0x10e) {
        pcVar15 = (char *)((int)local_44 + 0x21);
        pcVar26 = pcVar28;
        do {
          pcVar22 = pcVar15;
          pcVar28 = pcVar26 + -0x1fe0;
          pcVar25 = pcVar26 + -0x20df;
          HintPreloadData(pcVar22 + 8);
          pcVar22[-0x20] = -1;
          pcVar22[-0x1f] = -1;
          pcVar22[-0x1e] = -1;
          pcVar22[-0x1d] = -1;
          pcVar22[-0x1c] = -1;
          pcVar22[-0x1b] = -1;
          pcVar22[-0x1a] = -1;
          pcVar22[-0x19] = -1;
          pcVar22[-0x18] = -1;
          pcVar22[-0x17] = -1;
          pcVar22[-0x16] = -1;
          pcVar22[-0x15] = -1;
          pcVar22[-0x14] = -1;
          pcVar22[-0x13] = -1;
          pcVar22[-0x12] = -1;
          pcVar22[-0x11] = -1;
          pcVar22[-0x10] = -1;
          pcVar22[-0xf] = -1;
          pcVar22[-0xe] = -1;
          pcVar22[-0xd] = -1;
          pcVar22[-0xc] = -1;
          pcVar22[-0xb] = -1;
          pcVar22[-10] = -1;
          pcVar22[-9] = -1;
          pcVar22[-8] = -1;
          pcVar22[-7] = -1;
          pcVar22[-6] = -1;
          pcVar22[-5] = -1;
          pcVar22[-4] = -1;
          pcVar22[-3] = -1;
          pcVar22[-2] = -1;
          pcVar22[-1] = -1;
          pcVar15 = pcVar22 + 0x20;
          pcVar26 = pcVar28;
        } while ((char *)0x1fdf < pcVar25);
      }
      do {
        pcVar28 = pcVar28 + -0xff;
        pcVar15 = pcVar22 + 1;
        *pcVar22 = -1;
        pcVar22 = pcVar15;
      } while ((char *)0xfe < pcVar28);
    }
    *pcVar15 = (char)pcVar28;
    pcVar15 = pcVar15 + 1;
  }
LAB_0021a82e:
  pvVar9 = memcpy(pcVar15,piVar12,(size_t)pcVar21);
  return (int)pvVar9 + ((int)pcVar21 - (int)param_3);
}

