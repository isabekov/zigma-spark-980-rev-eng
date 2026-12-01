// rea decompile_all
// name: FUN_003a9e1c
// address: 0x3a9e1c
// body: available
// range: 0x3a9e1c-0x3aaf61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9e1c(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  uint *puVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined *puVar23;
  char *pcVar24;
  byte bVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint uVar28;
  int iVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  byte *pbVar33;
  int iVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *local_4c;
  byte *local_48;
  uint local_38;
  
  uVar10 = *(uint *)(param_2 + 4);
  uVar15 = (uint)*(byte *)(param_1 + 0x29e);
  uVar21 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
  pbVar33 = *(byte **)(param_1 + 0x26c);
  uVar11 = (uint)*(byte *)(param_1 + 0x359);
  pcVar12 = *(char **)(param_1 + 0x268);
  if ((uVar15 != 8 & *(byte *)(param_1 + 0x29e) >> 3) == 0) {
LAB_003aaa8e:
    local_48 = (byte *)0x7fffffff;
  }
  else {
    if (uVar10 == 0) {
      local_48 = (byte *)uVar10;
    }
    else {
      local_48 = (byte *)0x0;
      pbVar30 = pbVar33 + 1;
      do {
        pbVar2 = pbVar30 + 1;
        uVar16 = (uint)*pbVar30;
        if (0x7f < uVar16) {
          uVar16 = 0x100 - uVar16;
        }
        local_48 = (byte *)((int)local_48 + uVar16);
        pbVar30 = pbVar2;
      } while (pbVar2 != pbVar33 + uVar10 + 1);
    }
    if (*(char *)(param_1 + 0x358) == '\x02') {
      uVar17 = (uint)local_48 & 0xffff;
      uVar16 = (uint)local_48 >> 10 & 0x3fffc0;
      if (uVar11 != 0) {
        iVar32 = 0;
        pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
        do {
          pcVar24 = pcVar24 + 1;
          if (*pcVar24 == '\0') {
            uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar32);
            uVar17 = uVar17 * uVar20 >> 8;
            uVar16 = uVar16 * uVar20 >> 8;
          }
          iVar32 = iVar32 + 2;
        } while (iVar32 != uVar11 * 2);
      }
      uVar16 = uVar16 * **(ushort **)(param_1 + 0x368) >> 3;
      if (0x3fffc0 < uVar16) goto LAB_003aaa8e;
      local_48 = (byte *)(uVar16 * 0x400 + (uVar17 * **(ushort **)(param_1 + 0x368) >> 3));
    }
  }
  if (uVar15 == 0x10) {
    iVar32 = *(int *)(param_1 + 0x270);
    pbVar2 = pbVar33 + 1;
    pbVar30 = (byte *)(iVar32 + 1);
    if (uVar21 == 0) {
      pbVar26 = pbVar2;
    }
    else {
      if (uVar21 < 0xc || pbVar2 < (byte *)(iVar32 + 5) && pbVar30 < pbVar33 + 5) {
        pbVar3 = pbVar30;
        pbVar26 = pbVar33;
        do {
          pbVar26 = pbVar26 + 1;
          *pbVar3 = *pbVar26;
          pbVar3 = pbVar3 + 1;
        } while (pbVar26 != pbVar33 + uVar21);
      }
      else {
        uVar16 = -(int)pbVar2 & 3;
        local_4c = (byte *)uVar16;
        if (uVar16 == 0) {
          pbVar26 = pbVar2;
          pbVar3 = pbVar30;
        }
        else {
          *(byte *)(iVar32 + 1) = pbVar33[1];
          pbVar26 = pbVar33 + 2;
          pbVar3 = (byte *)(iVar32 + 2);
          if (uVar16 != 1) {
            pbVar26 = pbVar33 + 3;
            pbVar3 = (byte *)(iVar32 + 3);
            if (uVar16 == 3) {
              pbVar26 = pbVar33 + 4;
              pbVar3 = (byte *)(iVar32 + 4);
            }
            *(byte *)(iVar32 + 2) = pbVar33[2];
            if (uVar16 == 3) {
              *(byte *)(iVar32 + 3) = pbVar33[3];
            }
            else {
              local_4c = (byte *)0x2;
            }
          }
        }
        uVar20 = 0;
        uVar17 = ((uVar21 - uVar16) - 4 >> 2) + 1;
        iVar34 = uVar17 * 4;
        puVar5 = (undefined4 *)(iVar32 + uVar16 + 1);
        pbVar27 = pbVar33 + uVar16 + 1;
        do {
          uVar20 = uVar20 + 1;
          *puVar5 = *(undefined4 *)pbVar27;
          puVar5 = puVar5 + 1;
          pbVar27 = pbVar27 + 4;
        } while (uVar20 < uVar17);
        if (((iVar34 != uVar21 - uVar16) &&
            (pbVar3[uVar17 * 4] = pbVar26[uVar17 * 4], (int)local_4c + iVar34 + 1U < uVar21)) &&
           (pbVar3[iVar34 + 1] = pbVar26[iVar34 + 1], (int)local_4c + iVar34 + 2U < uVar21)) {
          pbVar3[iVar34 + 2] = pbVar26[iVar34 + 2];
        }
      }
      pbVar30 = pbVar30 + uVar21;
      pbVar26 = pbVar2 + uVar21;
    }
    if (uVar21 < uVar10) {
      uVar16 = uVar10 - uVar21;
      if (uVar16 < 9 ||
          (pbVar26 < pbVar30 + 4 && pbVar30 < pbVar26 + 4 ||
          pbVar2 < pbVar30 + 4 && pbVar30 < pbVar33 + 5)) {
        pbVar26 = pbVar26 + -1;
        pbVar3 = pbVar30;
        pbVar2 = pbVar33;
        do {
          pbVar26 = pbVar26 + 1;
          pbVar2 = pbVar2 + 1;
          pbVar27 = pbVar3 + 1;
          *pbVar3 = *pbVar26 - *pbVar2;
          pbVar3 = pbVar27;
        } while (pbVar27 != pbVar30 + uVar16);
      }
      else {
        uVar17 = -(int)pbVar26 & 3;
        if (uVar17 == 0) {
          pbVar3 = pbVar26;
          pbVar27 = pbVar30;
          local_38 = uVar21;
        }
        else {
          pbVar3 = pbVar26 + 1;
          local_38 = uVar21 + 1;
          pbVar2 = pbVar33 + 2;
          pbVar27 = pbVar30 + 1;
          *pbVar30 = *pbVar26 - pbVar33[1];
          if (uVar17 != 1) {
            local_38 = uVar21 + 2;
            pbVar3 = pbVar26 + 2;
            pbVar2 = pbVar33 + 3;
            pbVar27 = pbVar30 + 2;
            pbVar30[1] = pbVar26[1] - pbVar33[2];
            if (uVar17 == 3) {
              pbVar2 = pbVar33 + 4;
              pbVar30[2] = pbVar26[2] - pbVar33[3];
              pbVar3 = pbVar26 + 3;
              pbVar27 = pbVar30 + 3;
              local_38 = uVar21 + 3;
              goto LAB_003aa21c;
            }
          }
        }
LAB_003aa21c:
        puVar8 = (uint *)(pbVar26 + uVar17);
        uVar22 = (uVar16 - uVar17) - 4 >> 2;
        puVar13 = (uint *)(pbVar30 + uVar17);
        puVar7 = (uint *)(pbVar33 + uVar17 + 1);
        uVar20 = uVar22 + 1;
        iVar32 = uVar20 * 4;
        if (uVar22 - 8 < 0xfffffff6 || uVar22 == 0xfffffffe) {
          uVar22 = (uVar22 - 8 & 0xfffffff8) + 8;
          uVar28 = 0;
          puVar6 = puVar7;
          puVar19 = puVar13;
          puVar9 = puVar8;
          do {
            puVar8 = puVar9 + 8;
            uVar28 = uVar28 + 8;
            HintPreloadData(puVar9 + 0x14);
            puVar7 = puVar6 + 8;
            puVar13 = puVar19 + 8;
            *puVar19 = ~(*puVar6 ^ *puVar9) & 0x80808080 ^
                       (*puVar9 | 0x80808080) - (*puVar6 & 0x7f7f7f7f);
            puVar19[1] = ~(puVar6[1] ^ puVar9[1]) & 0x80808080 ^
                         (puVar9[1] | 0x80808080) - (puVar6[1] & 0x7f7f7f7f);
            puVar19[2] = ~(puVar6[2] ^ puVar9[2]) & 0x80808080 ^
                         (puVar9[2] | 0x80808080) - (puVar6[2] & 0x7f7f7f7f);
            puVar19[3] = ~(puVar6[3] ^ puVar9[3]) & 0x80808080 ^
                         (puVar9[3] | 0x80808080) - (puVar6[3] & 0x7f7f7f7f);
            puVar19[4] = ~(puVar9[4] ^ puVar6[4]) & 0x80808080 ^
                         (puVar9[4] | 0x80808080) - (puVar6[4] & 0x7f7f7f7f);
            puVar19[5] = ~(puVar6[5] ^ puVar9[5]) & 0x80808080 ^
                         (puVar9[5] | 0x80808080) - (puVar6[5] & 0x7f7f7f7f);
            puVar19[6] = ~(puVar6[6] ^ puVar9[6]) & 0x80808080 ^
                         (puVar9[6] | 0x80808080) - (puVar6[6] & 0x7f7f7f7f);
            puVar19[7] = ~(puVar6[7] ^ puVar9[7]) & 0x80808080 ^
                         (puVar9[7] | 0x80808080) - (puVar6[7] & 0x7f7f7f7f);
            puVar6 = puVar7;
            puVar19 = puVar13;
            puVar9 = puVar8;
          } while (uVar28 != uVar22);
        }
        else {
          uVar22 = 0;
        }
        do {
          uVar22 = uVar22 + 1;
          *puVar13 = ~(*puVar8 ^ *puVar7) & 0x80808080 ^
                     (*puVar8 | 0x80808080) - (*puVar7 & 0x7f7f7f7f);
          puVar8 = puVar8 + 1;
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar22 < uVar20);
        if (((iVar32 != uVar16 - uVar17) &&
            (pbVar27[uVar20 * 4] = pbVar3[uVar20 * 4] - pbVar2[uVar20 * 4],
            local_38 + iVar32 + 1 < uVar10)) &&
           (pbVar27[iVar32 + 1] = pbVar3[iVar32 + 1] - pbVar2[iVar32 + 1],
           local_38 + iVar32 + 2 < uVar10)) {
          pbVar27[iVar32 + 2] = pbVar3[iVar32 + 2] - pbVar2[iVar32 + 2];
        }
      }
    }
    local_4c = *(byte **)(param_1 + 0x270);
LAB_003aa432:
    if ((int)(uVar15 << 0x19) < 0) {
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar17 = (uint)local_48 & 0xffff;
        uVar16 = (uint)local_48 >> 10 & 0x3fffc0;
        if (uVar11 != 0) {
          iVar32 = 0;
          pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
          do {
            pcVar24 = pcVar24 + 1;
            if (*pcVar24 == '\x03') {
              uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar32);
              uVar17 = uVar17 * uVar20 >> 8;
              uVar16 = uVar16 * uVar20 >> 8;
            }
            iVar32 = iVar32 + 2;
          } while (uVar11 * 2 != iVar32);
        }
        uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 6);
        puVar23 = (undefined *)(uVar16 * uVar20 >> 3);
        if (puVar23 < &UNK_003fffc1) {
          pbVar30 = (byte *)((int)puVar23 * 0x400 + (uVar17 * uVar20 >> 3));
        }
        else {
          pbVar30 = (byte *)0x7fffffff;
        }
      }
      else {
        pbVar30 = local_48;
      }
      pbVar2 = *(byte **)(param_1 + 0x278);
      pbVar27 = pbVar33 + 1;
      pbVar26 = pbVar2 + 1;
      pbVar3 = (byte *)(pcVar12 + 1);
      if (uVar21 == 0) {
        uVar16 = uVar21;
        pbVar2 = pbVar27;
      }
      else {
        pbVar31 = pbVar2 + uVar21;
        uVar16 = 0;
        pbVar36 = pbVar27;
        pbVar35 = pbVar3;
        do {
          bVar14 = *pbVar36 - (*pbVar35 >> 1);
          pbVar2 = pbVar2 + 1;
          *pbVar2 = bVar14;
          uVar17 = 0x100 - bVar14;
          if ((bVar14 & 0x80) == 0) {
            uVar17 = (uint)bVar14;
          }
          uVar16 = uVar16 + uVar17;
          pbVar36 = pbVar36 + 1;
          pbVar35 = pbVar35 + 1;
        } while (pbVar31 != pbVar2);
        pbVar26 = pbVar26 + uVar21;
        pbVar3 = pbVar3 + uVar21;
        pbVar2 = pbVar27 + uVar21;
      }
      if (uVar21 < uVar10) {
        pbVar26 = pbVar26 + -1;
        pbVar36 = pbVar2;
        do {
          pbVar35 = pbVar36 + 1;
          uVar20 = (uint)*pbVar36 - ((int)((uint)*pbVar3 + (uint)*pbVar27) >> 1);
          uVar17 = uVar20 & 0xff;
          if ((uVar20 & 0x80) != 0) {
            uVar17 = 0x100 - uVar17;
          }
          pbVar26 = pbVar26 + 1;
          *pbVar26 = (byte)uVar20;
          uVar16 = uVar16 + uVar17;
          if (pbVar30 < uVar16) break;
          pbVar3 = pbVar3 + 1;
          pbVar27 = pbVar27 + 1;
          pbVar36 = pbVar35;
        } while (pbVar35 != pbVar2 + (uVar10 - uVar21));
      }
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar17 = uVar16 & 0xffff;
        uVar16 = uVar16 >> 10 & 0x3fffc0;
        if (uVar11 != 0) {
          iVar32 = 0;
          pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
          do {
            pcVar24 = pcVar24 + 1;
            if (*pcVar24 == '\0') {
              uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar32);
              uVar17 = uVar17 * uVar20 >> 8;
              uVar16 = uVar16 * uVar20 >> 8;
            }
            iVar32 = iVar32 + 2;
          } while (uVar11 * 2 != iVar32);
        }
        uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 6);
        puVar23 = (undefined *)(uVar16 * uVar20 >> 3);
        if (puVar23 < &UNK_003fffc1) {
          uVar16 = (int)puVar23 * 0x400 + (uVar17 * uVar20 >> 3);
        }
        else {
          uVar16 = 0x7fffffff;
        }
      }
      if (uVar16 < local_48) {
        local_4c = *(byte **)(param_1 + 0x278);
        local_48 = (byte *)uVar16;
      }
    }
    if (uVar15 != 0x80) goto LAB_003aa9a4;
    pbVar26 = pbVar33 + 1;
    pcVar24 = *(char **)(param_1 + 0x27c);
    pbVar2 = (byte *)(pcVar12 + 1);
    pbVar30 = (byte *)(pcVar24 + 1);
    if (uVar21 == 0) {
      pbVar33 = pbVar2;
      pbVar3 = pbVar26;
    }
    else {
      if (uVar21 < 9 ||
          (pbVar26 < pcVar24 + 5 && pbVar30 < pbVar33 + 5 ||
          pbVar2 < pcVar24 + 5 && pbVar30 < pcVar12 + 5)) {
        pcVar12 = pcVar24 + uVar21;
        pbVar33 = pbVar26;
        pbVar3 = pbVar2;
        do {
          pcVar24 = pcVar24 + 1;
          *pcVar24 = *pbVar33 - *pbVar3;
          pbVar33 = pbVar33 + 1;
          pbVar3 = pbVar3 + 1;
        } while (pcVar12 != pcVar24);
      }
      else {
        uVar15 = -(int)pbVar26 & 3;
        local_38 = uVar15;
        if (uVar15 == 0) {
          pbVar3 = pbVar26;
          local_4c = pbVar30;
          local_48 = pbVar2;
        }
        else {
          pcVar24[1] = pbVar33[1] - pcVar12[1];
          pbVar3 = pbVar33 + 2;
          local_4c = (byte *)(pcVar24 + 2);
          local_48 = (byte *)(pcVar12 + 2);
          if (uVar15 != 1) {
            local_4c = (byte *)(pcVar24 + 3);
            local_48 = (byte *)(pcVar12 + 3);
            pbVar3 = pbVar33 + 3;
            pcVar24[2] = pbVar33[2] - pcVar12[2];
            if (uVar15 == 3) {
              local_4c = (byte *)(pcVar24 + 4);
              pbVar3 = pbVar33 + 4;
              local_48 = (byte *)(pcVar12 + 4);
              pcVar24[3] = pbVar33[3] - pcVar12[3];
            }
            else {
              local_38 = 2;
            }
          }
        }
        iVar32 = uVar15 + 1;
        uVar16 = ((uVar21 - uVar15) - 4 >> 2) + 1;
        iVar34 = uVar16 * 4;
        uVar17 = 0;
        puVar8 = (uint *)(pbVar33 + iVar32);
        puVar13 = (uint *)(pcVar24 + iVar32);
        puVar7 = (uint *)(pcVar12 + iVar32);
        do {
          uVar17 = uVar17 + 1;
          *puVar13 = ~(*puVar8 ^ *puVar7) & 0x80808080 ^
                     (*puVar8 | 0x80808080) - (*puVar7 & 0x7f7f7f7f);
          puVar8 = puVar8 + 1;
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar17 < uVar16);
        if (((iVar34 != uVar21 - uVar15) &&
            (local_4c[uVar16 * 4] = pbVar3[uVar16 * 4] - local_48[uVar16 * 4],
            local_38 + iVar34 + 1 < uVar21)) &&
           (local_4c[iVar34 + 1] = pbVar3[iVar34 + 1] - local_48[iVar34 + 1],
           local_38 + iVar34 + 2 < uVar21)) {
          local_4c[iVar34 + 2] = pbVar3[iVar34 + 2] - local_48[iVar34 + 2];
        }
      }
      pbVar30 = pbVar30 + uVar21;
      pbVar33 = pbVar2 + uVar21;
      pbVar3 = pbVar26 + uVar21;
    }
    if (uVar21 < uVar10) {
      pbVar30 = pbVar30 + -1;
      pbVar27 = pbVar3;
      do {
        bVar14 = *pbVar2;
        uVar15 = (uint)*pbVar33 - (uint)bVar14;
        iVar32 = (uint)*pbVar26 - (uint)bVar14;
        iVar29 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
        iVar34 = uVar15 + iVar32;
        if (iVar32 < 0) {
          iVar32 = -iVar32;
        }
        if (iVar34 < 0) {
          iVar34 = -iVar34;
        }
        iVar1 = iVar34;
        if (iVar29 <= iVar34) {
          iVar1 = iVar32;
        }
        bVar25 = *pbVar26;
        if (iVar1 < iVar29) {
          if (iVar34 < iVar32) {
            bVar25 = bVar14;
          }
          else {
            bVar25 = *pbVar33;
          }
        }
        pbVar36 = pbVar27 + 1;
        pbVar30 = pbVar30 + 1;
        *pbVar30 = *pbVar27 - bVar25;
        pbVar2 = pbVar2 + 1;
        pbVar26 = pbVar26 + 1;
        pbVar33 = pbVar33 + 1;
        pbVar27 = pbVar36;
      } while (pbVar36 != pbVar3 + (uVar10 - uVar21));
    }
  }
  else {
    local_4c = pbVar33;
    if ((int)(uVar15 << 0x1b) < 0) {
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar17 = (uint)local_48 & 0xffff;
        uVar16 = (uint)local_48 >> 10 & 0x3fffc0;
        if (uVar11 != 0) {
          iVar32 = 0;
          pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
          do {
            pcVar24 = pcVar24 + 1;
            if (*pcVar24 == '\x01') {
              uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar32);
              uVar17 = uVar17 * uVar20 >> 8;
              uVar16 = uVar16 * uVar20 >> 8;
            }
            iVar32 = iVar32 + 2;
          } while (iVar32 != uVar11 * 2);
        }
        uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 2);
        puVar23 = (undefined *)(uVar16 * uVar20 >> 3);
        if (puVar23 < &UNK_003fffc1) {
          pbVar30 = (byte *)((int)puVar23 * 0x400 + (uVar17 * uVar20 >> 3));
        }
        else {
          pbVar30 = (byte *)0x7fffffff;
        }
      }
      else {
        pbVar30 = local_48;
      }
      pbVar2 = pbVar33 + 1;
      pbVar26 = (byte *)(*(int *)(param_1 + 0x270) + 1);
      if (uVar21 == 0) {
        uVar16 = uVar21;
      }
      else {
        uVar16 = 0;
        pbVar3 = pbVar33;
        pbVar27 = pbVar26;
        do {
          pbVar3 = pbVar3 + 1;
          uVar17 = (uint)*pbVar3;
          *pbVar27 = *pbVar3;
          if (0x7f < uVar17) {
            uVar17 = 0x100 - uVar17;
          }
          uVar16 = uVar16 + uVar17;
          pbVar27 = pbVar27 + 1;
        } while (pbVar3 != pbVar33 + uVar21);
        pbVar2 = pbVar2 + uVar21;
        pbVar26 = pbVar26 + uVar21;
      }
      if (uVar21 < uVar10) {
        pbVar2 = pbVar2 + -1;
        pbVar26 = pbVar26 + -1;
        pbVar3 = pbVar33;
        do {
          pbVar3 = pbVar3 + 1;
          pbVar2 = pbVar2 + 1;
          bVar14 = *pbVar2 - *pbVar3;
          uVar17 = (uint)bVar14;
          if ((bVar14 & 0x80) != 0) {
            uVar17 = 0x100 - uVar17;
          }
          pbVar26 = pbVar26 + 1;
          *pbVar26 = bVar14;
          uVar16 = uVar16 + uVar17;
        } while ((uVar16 <= pbVar30) && (pbVar3 != pbVar33 + (uVar10 - uVar21)));
      }
      if (*(char *)(param_1 + 0x358) == '\x02') {
        uVar17 = uVar16 & 0xffff;
        uVar16 = uVar16 >> 10 & 0x3fffc0;
        if (uVar11 != 0) {
          iVar32 = 0;
          pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
          do {
            pcVar24 = pcVar24 + 1;
            if (*pcVar24 == '\x01') {
              uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar32);
              uVar17 = uVar17 * uVar20 >> 8;
              uVar16 = uVar16 * uVar20 >> 8;
            }
            iVar32 = iVar32 + 2;
          } while (iVar32 != uVar11 * 2);
        }
        uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 2);
        puVar23 = (undefined *)(uVar16 * uVar20 >> 3);
        if (puVar23 < &UNK_003fffc1) {
          uVar16 = (int)puVar23 * 0x400 + (uVar17 * uVar20 >> 3);
        }
        else {
          uVar16 = 0x7fffffff;
        }
      }
      if (uVar16 < local_48) {
        local_4c = *(byte **)(param_1 + 0x270);
        local_48 = (byte *)uVar16;
      }
      else {
      }
    }
    if (uVar15 != 0x20) {
      if ((int)(uVar15 << 0x1a) < 0) {
        if (*(char *)(param_1 + 0x358) == '\x02') {
          uVar17 = (uint)local_48 & 0xffff;
          uVar16 = (uint)local_48 >> 10 & 0x3fffc0;
          if (uVar11 != 0) {
            iVar32 = 0;
            pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
            do {
              pcVar24 = pcVar24 + 1;
              if (*pcVar24 == '\x02') {
                uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar32);
                uVar17 = uVar17 * uVar20 >> 8;
                uVar16 = uVar16 * uVar20 >> 8;
              }
              iVar32 = iVar32 + 2;
            } while (iVar32 != uVar11 * 2);
          }
          uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 4);
          uVar16 = uVar16 * uVar20 >> 3;
          if (uVar16 < 0x3fffc1) {
            pbVar30 = (byte *)(uVar16 * 0x400 + (uVar17 * uVar20 >> 3));
          }
          else {
            pbVar30 = (byte *)0x7fffffff;
          }
          pbVar2 = *(byte **)(param_1 + 0x274);
          if (uVar10 != 0) goto LAB_003a9f60;
          uVar16 = 0;
          uVar17 = 0;
LAB_003aad58:
          if (uVar11 != 0) {
            iVar32 = 0;
            pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
            do {
              pcVar24 = pcVar24 + 1;
              if (*pcVar24 == '\x02') {
                uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar32);
                uVar16 = uVar16 * uVar20 >> 8;
                uVar17 = uVar17 * uVar20 >> 8;
              }
              iVar32 = iVar32 + 2;
            } while (iVar32 != uVar11 * 2);
          }
          uVar20 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 4);
          puVar23 = (undefined *)(uVar17 * uVar20 >> 3);
          if (puVar23 < &UNK_003fffc1) {
            uVar17 = (int)puVar23 * 0x400 + (uVar16 * uVar20 >> 3);
          }
          else {
            uVar17 = 0x7fffffff;
          }
        }
        else {
          pbVar2 = *(byte **)(param_1 + 0x274);
          uVar17 = uVar10;
          pbVar30 = local_48;
          if (uVar10 != 0) {
LAB_003a9f60:
            uVar17 = 0;
            pbVar26 = pbVar33 + 1;
            pcVar24 = pcVar12;
            do {
              pcVar24 = pcVar24 + 1;
              pbVar3 = pbVar26 + 1;
              bVar14 = *pbVar26 - *pcVar24;
              uVar16 = (uint)bVar14;
              if ((bVar14 & 0x80) != 0) {
                uVar16 = 0x100 - uVar16;
              }
              pbVar2 = pbVar2 + 1;
              *pbVar2 = bVar14;
              uVar17 = uVar17 + uVar16;
            } while ((uVar17 <= pbVar30) &&
                    (pbVar26 = pbVar3, (uint)((int)pbVar3 - (int)(pbVar33 + 1)) < uVar10));
            if (*(char *)(param_1 + 0x358) == '\x02') {
              uVar16 = uVar17 & 0xffff;
              uVar17 = uVar17 >> 10 & 0x3fffc0;
              goto LAB_003aad58;
            }
          }
        }
        if (uVar17 < local_48) {
          local_4c = *(byte **)(param_1 + 0x274);
          local_48 = (byte *)uVar17;
        }
      }
      if (uVar15 == 0x40) {
        pcVar24 = *(char **)(param_1 + 0x278);
        pbVar33 = pbVar33 + 1;
        pcVar4 = pcVar24 + 1;
        pbVar30 = (byte *)(pcVar12 + 1);
        if (uVar21 == 0) {
          pbVar2 = pbVar33;
        }
        else {
          pcVar12 = pcVar24 + uVar21;
          pbVar2 = pbVar33;
          pbVar26 = pbVar30;
          do {
            pcVar24 = pcVar24 + 1;
            *pcVar24 = *pbVar2 - (*pbVar26 >> 1);
            pbVar2 = pbVar2 + 1;
            pbVar26 = pbVar26 + 1;
          } while (pcVar12 != pcVar24);
          pcVar4 = pcVar4 + uVar21;
          pbVar30 = pbVar30 + uVar21;
          pbVar2 = pbVar33 + uVar21;
        }
        if (uVar21 < uVar10) {
          pcVar4 = pcVar4 + -1;
          pbVar26 = pbVar30;
          do {
            pbVar3 = pbVar26 + 1;
            pcVar4 = pcVar4 + 1;
            *pcVar4 = *pbVar2 - (char)((int)((uint)*pbVar26 + (uint)*pbVar33) >> 1);
            pbVar2 = pbVar2 + 1;
            pbVar26 = pbVar3;
            pbVar33 = pbVar33 + 1;
          } while (pbVar3 != pbVar30 + (uVar10 - uVar21));
        }
        local_4c = *(byte **)(param_1 + 0x278);
        goto LAB_003aa01e;
      }
      goto LAB_003aa432;
    }
    pbVar2 = pbVar33 + 1;
    local_4c = *(byte **)(param_1 + 0x274);
    pbVar26 = (byte *)(pcVar12 + 1);
    pbVar30 = local_4c + 1;
    if (uVar10 != 0) {
      if (uVar10 < 9 ||
          (pbVar30 < pbVar33 + 5 && pbVar2 < local_4c + 5 ||
          pbVar30 < pcVar12 + 5 && pbVar26 < local_4c + 5)) {
        pbVar2 = pbVar33;
        pcVar24 = pcVar12;
        do {
          pbVar2 = pbVar2 + 1;
          pcVar24 = pcVar24 + 1;
          *pbVar30 = *pbVar2 - *pcVar24;
          pbVar30 = pbVar30 + 1;
        } while (pbVar2 != pbVar33 + uVar10);
      }
      else {
        uVar16 = -(int)pbVar2 & 3;
        local_38 = uVar16;
        if (uVar16 != 0) {
          pbVar2 = pbVar33 + 2;
          pbVar26 = (byte *)(pcVar12 + 2);
          pbVar30 = local_4c + 2;
          local_4c[1] = pbVar33[1] - pcVar12[1];
          if (uVar16 != 1) {
            pbVar2 = pbVar33 + 3;
            pbVar26 = (byte *)(pcVar12 + 3);
            pbVar30 = local_4c + 3;
            local_4c[2] = pbVar33[2] - pcVar12[2];
            if (uVar16 == 3) {
              pbVar30 = local_4c + 4;
              pbVar2 = pbVar33 + 4;
              pbVar26 = (byte *)(pcVar12 + 4);
              local_4c[3] = pbVar33[3] - pcVar12[3];
            }
            else {
              local_38 = 2;
            }
          }
        }
        iVar32 = uVar16 + 1;
        uVar17 = (uVar10 - uVar16) - 4 >> 2;
        uVar20 = uVar17 + 1;
        puVar7 = (uint *)(local_4c + iVar32);
        puVar8 = (uint *)(pbVar33 + iVar32);
        puVar13 = (uint *)(pcVar12 + iVar32);
        iVar32 = uVar20 * 4;
        if (uVar17 - 8 < 0xfffffff6 || uVar17 == 0xfffffffe) {
          uVar17 = (uVar17 - 8 & 0xfffffff8) + 8;
          uVar22 = 0;
          do {
            puVar9 = puVar8 + 8;
            uVar22 = uVar22 + 8;
            HintPreloadData(puVar8 + 0x14);
            puVar6 = puVar13 + 8;
            puVar19 = puVar7 + 8;
            *puVar7 = (*puVar8 | 0x80808080) - (*puVar13 & 0x7f7f7f7f) ^
                      ~(*puVar13 ^ *puVar8) & 0x80808080;
            puVar7[1] = (puVar8[1] | 0x80808080) - (puVar13[1] & 0x7f7f7f7f) ^
                        ~(puVar13[1] ^ puVar8[1]) & 0x80808080;
            puVar7[2] = (puVar8[2] | 0x80808080) - (puVar13[2] & 0x7f7f7f7f) ^
                        ~(puVar13[2] ^ puVar8[2]) & 0x80808080;
            puVar7[3] = (puVar8[3] | 0x80808080) - (puVar13[3] & 0x7f7f7f7f) ^
                        ~(puVar13[3] ^ puVar8[3]) & 0x80808080;
            puVar7[4] = (puVar8[4] | 0x80808080) - (puVar13[4] & 0x7f7f7f7f) ^
                        ~(puVar13[4] ^ puVar8[4]) & 0x80808080;
            puVar7[5] = (puVar8[5] | 0x80808080) - (puVar13[5] & 0x7f7f7f7f) ^
                        ~(puVar13[5] ^ puVar8[5]) & 0x80808080;
            puVar7[6] = (puVar8[6] | 0x80808080) - (puVar13[6] & 0x7f7f7f7f) ^
                        ~(puVar13[6] ^ puVar8[6]) & 0x80808080;
            puVar7[7] = (puVar8[7] | 0x80808080) - (puVar13[7] & 0x7f7f7f7f) ^
                        ~(puVar13[7] ^ puVar8[7]) & 0x80808080;
            puVar13 = puVar6;
            puVar7 = puVar19;
            puVar8 = puVar9;
          } while (uVar22 != uVar17);
        }
        else {
          uVar17 = 0;
        }
        do {
          uVar17 = uVar17 + 1;
          *puVar7 = ~(*puVar8 ^ *puVar13) & 0x80808080 ^
                    (*puVar8 | 0x80808080) - (*puVar13 & 0x7f7f7f7f);
          puVar8 = puVar8 + 1;
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar17 < uVar20);
        if (((iVar32 != uVar10 - uVar16) &&
            (pbVar30[uVar20 * 4] = pbVar2[uVar20 * 4] - pbVar26[uVar20 * 4],
            local_38 + iVar32 + 1 < uVar10)) &&
           (pbVar30[iVar32 + 1] = pbVar2[iVar32 + 1] - pbVar26[iVar32 + 1],
           local_38 + iVar32 + 2 < uVar10)) {
          pbVar30[iVar32 + 2] = pbVar2[iVar32 + 2] - pbVar26[iVar32 + 2];
        }
      }
      local_4c = *(byte **)(param_1 + 0x274);
    }
LAB_003aa9a4:
    if (-1 < (int)(uVar15 << 0x18)) goto LAB_003aa01e;
    if (*(char *)(param_1 + 0x358) == '\x02') {
      uVar16 = (uint)local_48 & 0xffff;
      uVar15 = (uint)local_48 >> 10 & 0x3fffc0;
      if (uVar11 != 0) {
        iVar32 = 0;
        pcVar24 = (char *)(*(int *)(param_1 + 0x35c) + -1);
        do {
          pcVar24 = pcVar24 + 1;
          if (*pcVar24 == '\x04') {
            uVar17 = (uint)*(ushort *)(*(int *)(param_1 + 0x364) + iVar32);
            uVar16 = uVar16 * uVar17 >> 8;
            uVar15 = uVar15 * uVar17 >> 8;
          }
          iVar32 = iVar32 + 2;
        } while (uVar11 * 2 != iVar32);
      }
      uVar17 = (uint)*(ushort *)(*(int *)(param_1 + 0x36c) + 8);
      uVar15 = uVar15 * uVar17 >> 3;
      if (uVar15 < 0x3fffc1) {
        pbVar30 = (byte *)(uVar15 * 0x400 + (uVar16 * uVar17 >> 3));
      }
      else {
        pbVar30 = (byte *)0x7fffffff;
      }
    }
    else {
      pbVar30 = local_48;
    }
    pbVar2 = *(byte **)(param_1 + 0x27c);
    pbVar33 = pbVar33 + 1;
    pbVar26 = pbVar2 + 1;
    pbVar3 = (byte *)(pcVar12 + 1);
    if (uVar21 == 0) {
      uVar15 = 0;
      pbVar2 = pbVar33;
      pbVar27 = pbVar3;
    }
    else {
      pbVar35 = pbVar2 + uVar21;
      uVar15 = 0;
      pbVar27 = pbVar33;
      pbVar36 = pbVar3;
      do {
        bVar14 = *pbVar27 - *pbVar36;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = bVar14;
        uVar16 = 0x100 - bVar14;
        if ((bVar14 & 0x80) == 0) {
          uVar16 = (uint)bVar14;
        }
        uVar15 = uVar15 + uVar16;
        pbVar27 = pbVar27 + 1;
        pbVar36 = pbVar36 + 1;
      } while (pbVar35 != pbVar2);
      pbVar26 = pbVar26 + uVar21;
      pbVar2 = pbVar33 + uVar21;
      pbVar27 = pbVar3 + uVar21;
    }
    if (uVar21 < uVar10) {
      pbVar26 = pbVar26 + -1;
      pbVar36 = pbVar2;
      do {
        uVar17 = (uint)*pbVar3;
        uVar16 = *pbVar27 - uVar17;
        iVar32 = *pbVar33 - uVar17;
        iVar29 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
        iVar34 = uVar16 + iVar32;
        if (iVar32 < 0) {
          iVar32 = -iVar32;
        }
        if (iVar34 < 0) {
          iVar34 = -iVar34;
        }
        iVar1 = iVar34;
        if (iVar29 <= iVar34) {
          iVar1 = iVar32;
        }
        uVar16 = (uint)*pbVar33;
        if (iVar1 < iVar29) {
          if (iVar34 < iVar32) {
            uVar16 = uVar17;
          }
          else {
            uVar16 = (uint)*pbVar27;
          }
        }
        pbVar35 = pbVar36 + 1;
        uVar16 = *pbVar36 - uVar16;
        uVar17 = uVar16 & 0xff;
        if ((uVar16 & 0x80) != 0) {
          uVar17 = 0x100 - uVar17;
        }
        pbVar26 = pbVar26 + 1;
        *pbVar26 = (byte)uVar16;
        uVar15 = uVar15 + uVar17;
        if (pbVar30 < uVar15) break;
        pbVar36 = pbVar35;
        pbVar3 = pbVar3 + 1;
        pbVar33 = pbVar33 + 1;
        pbVar27 = pbVar27 + 1;
      } while (pbVar35 != pbVar2 + (uVar10 - uVar21));
    }
    if (*(char *)(param_1 + 0x358) == '\x02') {
      uVar10 = uVar15 & 0xffff;
      uVar15 = uVar15 >> 10 & 0x3fffc0;
      if (uVar11 != 0) {
        iVar32 = 0;
        pcVar12 = (char *)(*(int *)(param_1 + 0x35c) + -1);
        do {
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\x04') {
            uVar21 = (uint)*(ushort *)(*(int *)(param_1 + 0x360) + iVar32);
            uVar10 = uVar10 * uVar21 >> 8;
            uVar15 = uVar15 * uVar21 >> 8;
          }
          iVar32 = iVar32 + 2;
        } while (uVar11 * 2 != iVar32);
      }
      uVar21 = (uint)*(ushort *)(*(int *)(param_1 + 0x368) + 8);
      puVar23 = (undefined *)(uVar15 * uVar21 >> 3);
      if (puVar23 < &UNK_003fffc1) {
        uVar15 = (int)puVar23 * 0x400 + (uVar21 * uVar10 >> 3);
      }
      else {
        uVar15 = 0x7fffffff;
      }
    }
    if (local_48 <= uVar15) goto LAB_003aa01e;
  }
  local_4c = *(byte **)(param_1 + 0x27c);
LAB_003aa01e:
  FUN_003a7ff8(param_1,local_4c,*(int *)(param_2 + 4) + 1,0);
  if (*(int *)(param_1 + 0x268) != 0) {
    uVar18 = *(undefined4 *)(param_1 + 0x26c);
    *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x268) = uVar18;
  }
  FUN_003a996c(param_1);
  uVar10 = *(int *)(param_1 + 0x2cc) + 1;
  *(uint *)(param_1 + 0x2cc) = uVar10;
  if (*(uint *)(param_1 + 0x2c8) != 0 && *(uint *)(param_1 + 0x2c8) <= uVar10) {
    FUN_003a5fc4(param_1);
  }
  if (*(char *)(param_1 + 0x359) != '\0') {
    if (uVar11 < 2) {
      uVar11 = 1;
    }
    else {
      uVar10 = 1;
      do {
        *(undefined1 *)(*(int *)(param_1 + 0x35c) + uVar10) =
             *(undefined1 *)(*(int *)(param_1 + 0x35c) + uVar10 + -1);
        uVar10 = uVar10 + 1;
      } while (uVar11 != uVar10);
    }
    *(byte *)(*(int *)(param_1 + 0x35c) + uVar11) = *local_4c;
  }
  return;
}

