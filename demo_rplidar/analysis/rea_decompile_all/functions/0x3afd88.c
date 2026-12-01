// rea decompile_all
// name: FUN_003afd88
// address: 0x3afd88
// body: available
// range: 0x3afd88-0x3afe25 inclusive
// range: 0x3afe64-0x3b0a71 inclusive
// range: 0x3b0a98-0x3b1721 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003afd88(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  void *__dest;
  uint uVar5;
  ushort *puVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  size_t sVar23;
  uint *puVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar28;
  undefined1 *puVar27;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  bool bVar32;
  uint local_74;
  undefined1 *local_70;
  uint local_6c;
  undefined1 *local_48;
  uint local_44;
  uint local_3c;
  uint local_38;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  
  if (((param_1 != (undefined4 *)0x0) && (puVar24 = (uint *)param_1[7], puVar24 != (uint *)0x0)) &&
     (local_70 = (undefined1 *)param_1[3], local_70 != (undefined1 *)0x0)) {
    pbVar22 = (byte *)*param_1;
    uVar13 = param_1[1];
    if ((pbVar22 != (byte *)0x0) || (uVar13 == 0)) {
      uVar9 = *puVar24;
      uVar29 = puVar24[0xe];
      uVar14 = uVar13;
      if (uVar9 == 0xb) {
        uVar14 = 0xc;
      }
      if (uVar9 == 0xb) {
        *puVar24 = uVar14;
        uVar9 = uVar14;
      }
      local_6c = param_1[4];
      uVar30 = uVar13;
      uVar14 = puVar24[0xf];
      local_74 = local_6c;
LAB_003afe1c:
      uVar21 = uVar30;
      uVar8 = uVar14;
      pbVar17 = pbVar22;
      switch(uVar9) {
      case 0:
        uVar9 = puVar24[2];
        if (uVar9 == 0) {
          *puVar24 = 0xc;
          goto LAB_003b03fa;
        }
        if (0xf < uVar14) {
LAB_003b0c9c:
          if (((uint)(uVar29 == 0x8b1f) & uVar9 >> 1) != 0) {
            uVar14 = 0;
            uVar9 = FUN_003ab508(0,0);
            local_2c = 0x1f;
            puVar24[6] = uVar9;
            local_2b = 0x8b;
            uVar29 = 0;
            uVar9 = FUN_003ab508(uVar9,&local_2c,2);
            puVar24[6] = uVar9;
            *puVar24 = 1;
            uVar9 = uVar30;
            pbVar17 = pbVar22;
            goto LAB_003b09f4;
          }
          puVar24[4] = 0;
          if (puVar24[8] != 0) {
            *(undefined4 *)(puVar24[8] + 0x30) = 0xffffffff;
          }
          if (((int)(uVar9 << 0x1f) < 0) &&
             (uVar9 = (uVar29 & 0xff) * 0x100 + (uVar29 >> 8),
             uVar9 + (uVar9 / 0x1f + (uVar9 - uVar9 / 0x1f >> 1) >> 4) * -0x1f == 0)) {
            if ((uVar29 & 0xf) == 8) {
              uVar29 = uVar29 >> 4;
              uVar9 = (uVar29 & 0xf) + 8;
              if (puVar24[9] == 0) {
                puVar24[9] = uVar9;
              }
              else if (puVar24[9] < uVar9) {
                uVar8 = uVar8 - 4;
                param_1[6] = "invalid window size";
                *puVar24 = 0x1d;
                break;
              }
              puVar24[5] = 1 << uVar9;
              uVar9 = FUN_003aaf64(0,0);
              puVar24[6] = uVar9;
              param_1[0xc] = uVar9;
              if ((uVar29 & 0x200) == 0) {
                *puVar24 = 0xb;
                uVar29 = 0;
                uVar8 = 0;
                goto LAB_003b07ca;
              }
              uVar14 = 0;
              *puVar24 = 9;
              uVar29 = 0;
              uVar9 = uVar30;
              goto LAB_003b0ec2;
            }
            param_1[6] = "unknown compression method";
            *puVar24 = 0x1d;
          }
          else {
            param_1[6] = "incorrect header check";
            *puVar24 = 0x1d;
          }
          break;
        }
        if (uVar30 != 0) {
          uVar8 = uVar14 + 8;
          uVar21 = uVar30 - 1;
          pbVar17 = pbVar22 + 1;
          uVar29 = ((uint)*pbVar22 << (uVar14 & 0xff)) + uVar29;
          if (uVar8 < 0x10) {
            if (uVar21 == 0) {
              uVar30 = uVar21;
              goto LAB_003aff3c;
            }
            uVar21 = uVar30 - 2;
            pbVar17 = pbVar22 + 2;
            uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar8 & 0xff));
            uVar8 = uVar14 + 0x10;
          }
          uVar30 = uVar21;
          pbVar22 = pbVar17;
          goto LAB_003b0c9c;
        }
        goto LAB_003aff38;
      case 1:
        uVar9 = uVar30;
        pbVar17 = pbVar22;
        if (uVar14 < 0x10) {
LAB_003b09f4:
          uVar30 = 0;
          uVar8 = uVar14;
          pbVar22 = pbVar17;
          if (uVar9 == 0) goto LAB_003aff38;
          uVar8 = uVar14 + 8;
          uVar30 = uVar9 - 1;
          pbVar22 = pbVar17 + 1;
          uVar29 = uVar29 + ((uint)*pbVar17 << (uVar14 & 0xff));
          if (uVar8 < 0x10) {
            if (uVar30 == 0) {
              uVar21 = 0;
              pbVar17 = pbVar22;
              goto LAB_003aff3c;
            }
            uVar30 = uVar9 - 2;
            pbVar22 = pbVar17 + 2;
            uVar29 = uVar29 + ((uint)pbVar17[1] << (uVar8 & 0xff));
            uVar8 = uVar14 + 0x10;
          }
          else {
          }
        }
        puVar24[4] = uVar29;
        if ((uVar29 & 0xff) == 8) {
          if ((uVar29 & 0xe000) == 0) {
            if ((uint *)puVar24[8] != (uint *)0x0) {
              *(uint *)puVar24[8] = (uVar29 & 0x1ff) >> 8;
            }
            if ((uVar29 & 0x200) != 0) {
              local_2b = (undefined1)(uVar29 >> 8);
              local_2c = (char)uVar29;
              uVar9 = FUN_003ab508(puVar24[6],&local_2c,2);
              puVar24[6] = uVar9;
            }
            uVar29 = 0;
            uVar14 = 0;
            *puVar24 = 2;
            uVar9 = uVar30;
            do {
              uVar30 = 0;
              uVar8 = uVar14;
              if (uVar9 == 0) goto LAB_003aff38;
              uVar30 = uVar9 - 1;
              uVar9 = uVar14 & 0xff;
              uVar14 = uVar14 + 8;
              uVar29 = uVar29 + ((uint)*pbVar22 << uVar9);
              pbVar22 = pbVar22 + 1;
switchD_003afe22_caseD_2:
              uVar9 = uVar30;
            } while (uVar14 < 0x20);
            if (puVar24[8] != 0) {
              *(uint *)(puVar24[8] + 4) = uVar29;
            }
            if ((int)(puVar24[4] << 0x16) < 0) {
              local_2c = (undefined1)uVar29;
              local_2b = (undefined1)(uVar29 >> 8);
              local_2a = (undefined1)(uVar29 >> 0x10);
              local_29 = (undefined1)(uVar29 >> 0x18);
              uVar9 = FUN_003ab508(puVar24[6],&local_2c,4);
              puVar24[6] = uVar9;
            }
            uVar14 = 0;
            uVar29 = 0;
            *puVar24 = 3;
            uVar9 = uVar30;
            pbVar17 = pbVar22;
            do {
              uVar30 = 0;
              uVar8 = uVar14;
              pbVar22 = pbVar17;
              if (uVar9 == 0) goto LAB_003aff38;
              pbVar22 = pbVar17 + 1;
              uVar30 = uVar9 - 1;
              uVar9 = uVar14 & 0xff;
              uVar14 = uVar14 + 8;
              uVar29 = uVar29 + ((uint)*pbVar17 << uVar9);
switchD_003afe22_caseD_3:
              uVar9 = uVar30;
              pbVar17 = pbVar22;
            } while (uVar14 < 0x10);
            uVar9 = puVar24[8];
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 8) = uVar29 & 0xff;
              *(uint *)(uVar9 + 0xc) = uVar29 >> 8;
            }
            uVar9 = puVar24[4];
            if ((int)(uVar9 << 0x16) < 0) {
              local_2b = (undefined1)(uVar29 >> 8);
              local_2c = (char)uVar29;
              uVar29 = FUN_003ab508(puVar24[6],&local_2c,2);
              uVar9 = puVar24[4];
              puVar24[6] = uVar29;
            }
            *puVar24 = 4;
            if ((uVar9 & 0x400) == 0) {
              uVar14 = 0;
              uVar29 = 0;
              goto LAB_003b0a56;
            }
            uVar14 = 0;
            uVar29 = 0;
            uVar21 = uVar30;
            do {
              uVar30 = 0;
              uVar8 = uVar14;
              pbVar22 = pbVar17;
              if (uVar21 == 0) goto LAB_003aff38;
              pbVar22 = pbVar17 + 1;
              uVar30 = uVar21 - 1;
              uVar8 = uVar14 & 0xff;
              uVar14 = uVar14 + 8;
              uVar29 = uVar29 + ((uint)*pbVar17 << uVar8);
LAB_003aff10:
              uVar21 = uVar30;
              pbVar17 = pbVar22;
            } while (uVar14 < 0x10);
            puVar24[0x10] = uVar29;
            if (puVar24[8] != 0) {
              *(uint *)(puVar24[8] + 0x14) = uVar29;
            }
            if ((uVar9 & 0x200) == 0) {
              uVar21 = uVar9 & 0x400;
              uVar14 = 0;
              uVar8 = 0;
            }
            else {
              local_2c = (undefined1)uVar29;
              uVar8 = 0;
              local_2b = (undefined1)(uVar29 >> 8);
              uVar14 = 0;
              uVar29 = FUN_003ab508(puVar24[6],&local_2c,2);
              uVar9 = puVar24[4];
              puVar24[6] = uVar29;
              uVar21 = uVar9 & 0x400;
            }
            goto LAB_003b0a6a;
          }
          param_1[6] = "unknown header flags set";
          *puVar24 = 0x1d;
        }
        else {
          param_1[6] = "unknown compression method";
          *puVar24 = 0x1d;
        }
        break;
      case 2:
        goto switchD_003afe22_caseD_2;
      case 3:
        goto switchD_003afe22_caseD_3;
      case 4:
        uVar9 = puVar24[4];
        if ((int)(uVar9 << 0x15) < 0) goto LAB_003aff10;
LAB_003b0a56:
        if (puVar24[8] != 0) {
          uVar21 = uVar9 & 0x400;
          *(undefined4 *)(puVar24[8] + 0x10) = 0;
          uVar8 = uVar29;
LAB_003b0a6a:
          *puVar24 = 5;
          goto LAB_003b0648;
        }
LAB_003b0666:
        puVar24[0x10] = 0;
        *puVar24 = 6;
        goto LAB_003b0672;
      case 5:
        uVar9 = puVar24[4];
        uVar21 = uVar9 & 0x400;
        uVar8 = uVar29;
LAB_003b0648:
        uVar29 = uVar8;
        if (uVar21 == 0) goto LAB_003b0666;
        uVar21 = puVar24[0x10];
        uVar8 = uVar30;
        if (uVar21 <= uVar30) {
          uVar8 = uVar21;
        }
        if (uVar8 != 0) {
          uVar16 = puVar24[8];
          if ((uVar16 != 0) && (*(int *)(uVar16 + 0x10) != 0)) {
            iVar19 = *(int *)(uVar16 + 0x14) - uVar21;
            if (*(uint *)(uVar16 + 0x18) < uVar8 + iVar19) {
              sVar23 = *(uint *)(uVar16 + 0x18) - iVar19;
            }
            else {
              sVar23 = uVar8;
            }
            memcpy((void *)(*(int *)(uVar16 + 0x10) + iVar19),pbVar22,sVar23);
            uVar9 = puVar24[4];
          }
          if ((int)(uVar9 << 0x16) < 0) {
            uVar9 = FUN_003ab508(puVar24[6],pbVar22,uVar8);
            puVar24[6] = uVar9;
          }
          uVar30 = uVar30 - uVar8;
          pbVar22 = pbVar22 + uVar8;
          uVar21 = puVar24[0x10] - uVar8;
          puVar24[0x10] = uVar21;
        }
        uVar8 = uVar14;
        if (uVar21 == 0) {
          uVar9 = puVar24[4];
          goto LAB_003b0666;
        }
        goto LAB_003b1306;
      case 6:
        uVar9 = puVar24[4];
LAB_003b0672:
        if ((uVar9 & 0x800) != 0) {
          uVar8 = uVar14;
          if (uVar30 != 0) {
            pbVar17 = pbVar22 + -1;
            uVar9 = 0;
            do {
              uVar21 = puVar24[8];
              uVar9 = uVar9 + 1;
              pbVar17 = pbVar17 + 1;
              bVar2 = *pbVar17;
              if ((uVar21 != 0) && (iVar19 = *(int *)(uVar21 + 0x1c), iVar19 != 0)) {
                uVar16 = puVar24[0x10];
                if (uVar16 < *(uint *)(uVar21 + 0x20)) {
                  puVar24[0x10] = uVar16 + 1;
                  *(byte *)(iVar19 + uVar16) = bVar2;
                }
              }
            } while ((bVar2 == 0 || uVar9 <= uVar30) && (bVar2 != 0 && uVar30 != uVar9));
            if ((int)(puVar24[4] << 0x16) < 0) {
              uVar21 = FUN_003ab508(puVar24[6],pbVar22,uVar9);
              puVar24[6] = uVar21;
            }
            uVar30 = uVar30 - uVar9;
            pbVar22 = pbVar22 + uVar9;
            if (bVar2 == 0) {
              uVar9 = puVar24[4];
              goto LAB_003b06ce;
            }
LAB_003b1306:
            uVar21 = 0;
            pbVar17 = pbVar22;
            goto LAB_003aff3c;
          }
LAB_003aff38:
          uVar21 = uVar30;
          pbVar17 = pbVar22;
          goto LAB_003aff3c;
        }
        if (puVar24[8] != 0) {
          *(undefined4 *)(puVar24[8] + 0x1c) = 0;
        }
LAB_003b06ce:
        puVar24[0x10] = 0;
        *puVar24 = 7;
LAB_003b06da:
        if ((uVar9 & 0x1000) == 0) {
          if (puVar24[8] != 0) {
            *(undefined4 *)(puVar24[8] + 0x24) = 0;
          }
        }
        else {
          uVar8 = uVar14;
          if (uVar30 == 0) goto LAB_003aff38;
          pbVar17 = pbVar22 + -1;
          uVar9 = 0;
          do {
            uVar21 = puVar24[8];
            uVar9 = uVar9 + 1;
            pbVar17 = pbVar17 + 1;
            bVar2 = *pbVar17;
            if ((uVar21 != 0) && (iVar19 = *(int *)(uVar21 + 0x24), iVar19 != 0)) {
              uVar16 = puVar24[0x10];
              if (uVar16 < *(uint *)(uVar21 + 0x28)) {
                puVar24[0x10] = uVar16 + 1;
                *(byte *)(iVar19 + uVar16) = bVar2;
              }
            }
          } while ((bVar2 == 0 || uVar9 <= uVar30) && (bVar2 != 0 && uVar30 != uVar9));
          if ((int)(puVar24[4] << 0x16) < 0) {
            uVar21 = FUN_003ab508(puVar24[6],pbVar22,uVar9);
            puVar24[6] = uVar21;
          }
          uVar30 = uVar30 - uVar9;
          pbVar22 = pbVar22 + uVar9;
          if (bVar2 != 0) goto LAB_003b1306;
          uVar9 = puVar24[4];
        }
        *puVar24 = 8;
LAB_003b073a:
        uVar8 = uVar14;
        if ((int)(uVar9 << 0x16) < 0) {
          if (uVar14 < 0x10) {
            if (uVar30 == 0) goto LAB_003aff38;
            uVar8 = uVar14 + 8;
            uVar21 = uVar30 - 1;
            uVar29 = uVar29 + ((uint)*pbVar22 << (uVar14 & 0xff));
            if (uVar8 < 0x10) {
              if (uVar21 == 0) {
                pbVar17 = pbVar22 + 1;
                uVar30 = uVar21;
                goto LAB_003aff3c;
              }
              uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar8 & 0xff));
              pbVar22 = pbVar22 + 2;
              uVar30 = uVar30 - 2;
              uVar8 = uVar14 + 0x10;
            }
            else {
              pbVar22 = pbVar22 + 1;
              uVar30 = uVar21;
            }
          }
          if ((ushort)puVar24[6] != uVar29) {
            param_1[6] = "header crc mismatch";
            *puVar24 = 0x1d;
            break;
          }
          uVar8 = 0;
          uVar29 = 0;
        }
        uVar14 = puVar24[8];
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0x2c) = (uVar9 & 0x3ff) >> 9;
          *(undefined4 *)(uVar14 + 0x30) = 1;
        }
        uVar9 = FUN_003ab508(0,0);
        puVar24[6] = uVar9;
        param_1[0xc] = uVar9;
        *puVar24 = 0xb;
        goto LAB_003b07ca;
      case 7:
        uVar9 = puVar24[4];
        goto LAB_003b06da;
      case 8:
        uVar9 = puVar24[4];
        goto LAB_003b073a;
      case 9:
        uVar9 = uVar30;
        if (uVar14 < 0x20) {
LAB_003b0ec2:
          uVar30 = 0;
          uVar8 = uVar14;
          if (uVar9 == 0) goto LAB_003aff38;
          uVar8 = uVar14 + 8;
          uVar30 = uVar9 - 1;
          pbVar17 = pbVar22 + 1;
          uVar29 = uVar29 + ((uint)*pbVar22 << (uVar14 & 0xff));
          if (uVar8 < 0x20) {
            if (uVar30 == 0) {
LAB_003b121e:
              uVar21 = 0;
              uVar30 = 0;
              goto LAB_003aff3c;
            }
            uVar21 = uVar14 + 0x10;
            uVar30 = uVar9 - 2;
            pbVar17 = pbVar22 + 2;
            uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar8 & 0xff));
            if (uVar21 < 0x20) {
              if (uVar30 == 0) {
                uVar8 = uVar21;
                goto LAB_003b121e;
              }
              uVar8 = uVar14 + 0x18;
              uVar30 = uVar9 - 3;
              pbVar17 = pbVar22 + 3;
              uVar29 = uVar29 + ((uint)pbVar22[2] << (uVar21 & 0xff));
              if (uVar8 < 0x20) {
                if (uVar30 == 0) {
                  goto LAB_003b121e;
                }
                uVar30 = uVar9 - 4;
                pbVar17 = pbVar22 + 4;
                uVar29 = uVar29 + ((uint)pbVar22[3] << (uVar8 & 0xff));
              }
            }
          }
        }
        iVar19 = uVar29 * 0x1000000;
        uVar21 = uVar29 >> 8;
        uVar9 = uVar29 >> 0x18;
        uVar8 = 0;
        uVar14 = uVar29 & 0xff00;
        uVar29 = 0;
        uVar9 = (uVar21 & 0xff00) + iVar19 + uVar9 + uVar14 * 0x100;
        puVar24[6] = uVar9;
        param_1[0xc] = uVar9;
        *puVar24 = 10;
        pbVar22 = pbVar17;
        goto LAB_003b0f62;
      case 10:
LAB_003b0f62:
        if (puVar24[3] == 0) {
          *param_1 = pbVar22;
          param_1[1] = uVar30;
          param_1[3] = local_70;
          param_1[4] = local_74;
          puVar24[0xe] = uVar29;
          puVar24[0xf] = uVar8;
          return 2;
        }
        uVar9 = FUN_003aaf64(0,0);
        puVar24[6] = uVar9;
        param_1[0xc] = uVar9;
        *puVar24 = 0xb;
LAB_003b07ca:
        if (param_2 - 5U < 2) {
          uVar21 = 0;
          pbVar17 = pbVar22;
          goto LAB_003aff3c;
        }
LAB_003b03fa:
        if (puVar24[1] != 0) {
          uVar29 = uVar29 >> (uVar8 & 7);
          *puVar24 = 0x1a;
          uVar14 = uVar8 & 0xfffffff8;
          goto LAB_003b050c;
        }
        uVar21 = 0;
        if (uVar8 < 3) {
          if (uVar30 == 0) {
            pbVar17 = pbVar22;
            goto LAB_003aff3c;
          }
          bVar2 = *pbVar22;
          uVar30 = uVar30 - 1;
          pbVar22 = pbVar22 + 1;
          uVar9 = uVar8 & 0xff;
          uVar8 = uVar8 + 8;
          uVar29 = uVar29 + ((uint)bVar2 << uVar9);
        }
        uVar9 = (uVar29 & 7) >> 1;
        puVar24[1] = uVar29 & 1;
        if (uVar9 == 2) {
          uVar29 = uVar29 >> 3;
          uVar14 = uVar8 - 3;
          *puVar24 = 0x10;
LAB_003b0dae:
          if (uVar14 < 0xe) {
            uVar8 = uVar14;
            if (uVar30 == 0) {
LAB_003b135a:
              uVar21 = uVar30;
              pbVar17 = pbVar22;
              goto LAB_003aff3c;
            }
            uVar8 = uVar14 + 8;
            uVar21 = uVar30 - 1;
            uVar29 = uVar29 + ((uint)*pbVar22 << (uVar14 & 0xff));
            if (uVar8 < 0xe) {
              if (uVar21 == 0) {
                pbVar17 = pbVar22 + 1;
                uVar30 = uVar21;
                goto LAB_003aff3c;
              }
              uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar8 & 0xff));
              uVar30 = uVar30 - 2;
              uVar14 = uVar14 + 0x10;
              pbVar22 = pbVar22 + 2;
            }
            else {
              uVar30 = uVar21;
              uVar14 = uVar8;
              pbVar22 = pbVar22 + 1;
            }
          }
          uVar8 = ((uVar29 & 0x3ff) >> 5) + 1;
          uVar9 = (uVar29 & 0x1f) + 0x101;
          bVar32 = 0x11d < uVar9;
          bVar31 = uVar9 == 0x11e;
          if (uVar9 < 0x11f) {
            bVar32 = 0x1d < uVar8;
            bVar31 = uVar8 == 0x1e;
          }
          uVar21 = ((uVar29 & 0x3fff) >> 10) + 4;
          puVar24[0x19] = uVar8;
          uVar8 = uVar14 - 0xe;
          puVar24[0x18] = uVar9;
          uVar29 = uVar29 >> 0xe;
          puVar24[0x17] = uVar21;
          if (!bVar32 || bVar31) {
            uVar9 = 0;
            puVar24[0x1a] = 0;
            *puVar24 = 0x11;
            uVar14 = uVar8;
LAB_003b0878:
            puVar6 = (ushort *)(&UNK_0041a522 + uVar9 * 2);
            uVar8 = uVar9 + 1;
            uVar16 = uVar30;
            do {
              uVar9 = uVar8;
              if (uVar14 < 3) {
                uVar30 = 0;
                uVar8 = uVar14;
                if (uVar16 == 0) goto LAB_003aff38;
                uVar16 = uVar16 - 1;
                uVar30 = uVar14 & 0xff;
                uVar14 = uVar14 + 8;
                uVar29 = uVar29 + ((uint)*pbVar22 << uVar30);
                pbVar22 = pbVar22 + 1;
              }
              puVar6 = puVar6 + 1;
              uVar1 = *puVar6;
              uVar3 = (ushort)uVar29;
              puVar24[0x1a] = uVar9;
              uVar14 = uVar14 - 3;
              uVar29 = uVar29 >> 3;
              *(ushort *)((int)puVar24 + (uVar1 + 0x38) * 2) = uVar3 & 7;
              uVar8 = uVar9 + 1;
            } while (uVar9 + 1 != uVar21 + 1);
            uVar30 = uVar16;
            uVar8 = uVar14;
LAB_003b1290:
            if (uVar9 < 0x13) {
              puVar6 = (ushort *)(&UNK_0041a522 + uVar9 * 2);
              do {
                puVar6 = puVar6 + 1;
                *(undefined2 *)((int)puVar24 + (*puVar6 + 0x38) * 2) = 0;
              } while (puVar6 != (ushort *)&UNK_0041a548);
              puVar24[0x1a] = 0x13;
            }
            puVar24[0x1b] = (uint)(puVar24 + 0x14c);
            puVar24[0x13] = (uint)(puVar24 + 0x14c);
            puVar24[0x15] = 7;
            iVar19 = FUN_003b1c18(0,puVar24 + 0x1c,0x13,puVar24 + 0x1b,puVar24 + 0x15,puVar24 + 0xbc
                                 );
            if (iVar19 == 0) {
              puVar24[0x1a] = 0;
              *puVar24 = 0x12;
              local_48 = (undefined1 *)0x0;
              uVar9 = uVar30;
LAB_003b08dc:
              uVar21 = puVar24[0x18];
              uVar14 = uVar21 + puVar24[0x19];
              while (local_48 < uVar14) {
                uVar16 = ~(-1 << (puVar24[0x15] & 0xff));
                iVar19 = puVar24[0x13] + (uVar29 & uVar16) * 4;
                uVar20 = (uint)*(byte *)(iVar19 + 1);
                uVar1 = *(ushort *)(iVar19 + 2);
                pbVar17 = pbVar22;
                if (uVar8 < uVar20) {
                  do {
                    uVar30 = 0;
                    pbVar22 = pbVar17;
                    if (uVar9 == 0) goto LAB_003aff38;
                    pbVar22 = pbVar17 + 1;
                    uVar9 = uVar9 - 1;
                    uVar30 = uVar8 & 0xff;
                    uVar8 = uVar8 + 8;
                    uVar29 = uVar29 + ((uint)*pbVar17 << uVar30);
                    iVar19 = puVar24[0x13] + (uVar29 & uVar16) * 4;
                    uVar20 = (uint)*(byte *)(iVar19 + 1);
                    uVar1 = *(ushort *)(iVar19 + 2);
                    pbVar17 = pbVar22;
                  } while (uVar8 < uVar20);
                }
                if (uVar1 < 0x10) {
                  puVar24[0x1a] = (int)local_48 + 1U;
                  uVar29 = uVar29 >> uVar20;
                  uVar8 = uVar8 - uVar20;
                  *(ushort *)((int)puVar24 + ((int)local_48 + 0x38U) * 2) = uVar1;
                  local_48 = (undefined1 *)((int)local_48 + 1U);
                }
                else {
                  if (uVar1 == 0x10) {
                    for (; uVar8 < uVar20 + 2; uVar8 = uVar8 + 8) {
                      uVar30 = 0;
                      if (uVar9 == 0) goto LAB_003aff38;
                      uVar9 = uVar9 - 1;
                      uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
                      pbVar22 = pbVar22 + 1;
                    }
                    uVar29 = uVar29 >> uVar20;
                    uVar8 = uVar8 - uVar20;
                    if (local_48 == (undefined1 *)0x0) {
                      param_1[6] = "invalid bit length repeat";
                      *puVar24 = 0x1d;
                      uVar30 = uVar9;
                      goto LAB_003b0792;
                    }
                    uVar8 = uVar8 - 2;
                    uVar7 = *(undefined2 *)((int)puVar24 + ((int)local_48 + 0x37U) * 2);
                    local_3c = (uVar29 & 3) + 3;
                    uVar29 = uVar29 >> 2;
                  }
                  else if (uVar1 == 0x11) {
                    for (; uVar8 < uVar20 + 3; uVar8 = uVar8 + 8) {
                      uVar30 = 0;
                      if (uVar9 == 0) goto LAB_003aff38;
                      uVar9 = uVar9 - 1;
                      uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
                      pbVar22 = pbVar22 + 1;
                    }
                    uVar30 = uVar29 >> uVar20;
                    uVar8 = uVar8 + (-3 - uVar20);
                    uVar29 = uVar30 >> 3;
                    local_3c = (uVar30 & 7) + 3;
                    uVar7 = 0;
                  }
                  else {
                    for (; uVar8 < uVar20 + 7; uVar8 = uVar8 + 8) {
                      uVar30 = 0;
                      if (uVar9 == 0) goto LAB_003aff38;
                      uVar9 = uVar9 - 1;
                      uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
                      pbVar22 = pbVar22 + 1;
                    }
                    uVar30 = uVar29 >> uVar20;
                    uVar29 = uVar30 >> 7;
                    uVar8 = uVar8 + (-7 - uVar20);
                    local_3c = (uVar30 & 0x7f) + 0xb;
                    uVar7 = 0;
                  }
                  uVar30 = local_3c + (int)local_48;
                  if (uVar14 < uVar30) {
                    param_1[6] = "invalid bit length repeat";
                    *puVar24 = 0x1d;
                    uVar30 = uVar9;
                    goto LAB_003b0792;
                  }
                  iVar19 = (int)local_48 + 0x38;
                  iVar15 = -(((int)puVar24 + iVar19 * 2) * 0x40000000 >> 0x1f);
                  if (local_3c < 7) {
                    *(undefined2 *)((int)puVar24 + iVar19 * 2) = uVar7;
                    *(undefined2 *)((int)puVar24 + ((int)local_48 + 0x39U) * 2) = uVar7;
                    if ((((local_3c != 2) &&
                         (*(undefined2 *)((int)puVar24 + ((int)local_48 + 0x3aU) * 2) = uVar7,
                         local_3c != 3)) &&
                        (*(undefined2 *)((int)puVar24 + ((int)local_48 + 0x3bU) * 2) = uVar7,
                        local_3c != 4)) &&
                       (*(undefined2 *)((int)puVar24 + ((int)local_48 + 0x3cU) * 2) = uVar7,
                       local_3c == 6)) {
                      *(undefined2 *)((int)puVar24 + ((int)local_48 + 0x3dU) * 2) = uVar7;
                    }
                  }
                  else {
                    if (iVar15 == 0) {
                      uVar16 = local_3c - 2;
LAB_003b13c6:
                      uVar20 = (uVar16 >> 1) + 1;
                      local_38 = uVar20 * 2;
                      uVar16 = 0;
                      puVar11 = (undefined4 *)((int)puVar24 + (iVar15 + iVar19) * 2);
                      do {
                        uVar16 = uVar16 + 1;
                        *puVar11 = CONCAT22(uVar7,uVar7);
                        puVar11 = puVar11 + 1;
                      } while (uVar16 < uVar20);
                      local_48 = (undefined1 *)((int)local_48 + local_38);
                      if (local_3c == local_38) goto LAB_003b09d6;
                    }
                    else {
                      uVar16 = local_3c - 3;
                      local_48 = (undefined1 *)((int)local_48 + 1);
                      local_3c = local_3c - 1;
                      *(undefined2 *)((int)puVar24 + iVar19 * 2) = uVar7;
                      if (local_3c != 1) goto LAB_003b13c6;
                    }
                    *(undefined2 *)((int)puVar24 + ((int)local_48 + 0x38U) * 2) = uVar7;
                  }
LAB_003b09d6:
                  puVar24[0x1a] = uVar30;
                  local_48 = (undefined1 *)uVar30;
                }
              }
              uVar30 = uVar9;
              if ((short)puVar24[0x9c] == 0) {
                param_1[6] = "invalid code -- missing end-of-block";
                *puVar24 = 0x1d;
              }
              else {
                puVar24[0x15] = 9;
                puVar24[0x1b] = (uint)(puVar24 + 0x14c);
                puVar24[0x13] = (uint)(puVar24 + 0x14c);
                iVar19 = FUN_003b1c18(1,puVar24 + 0x1c,uVar21,puVar24 + 0x1b,puVar24 + 0x15,
                                      puVar24 + 0xbc);
                if (iVar19 == 0) {
                  puVar24[0x16] = 6;
                  puVar24[0x14] = puVar24[0x1b];
                  iVar19 = FUN_003b1c18(2,(int)(puVar24 + 0x1c) + puVar24[0x18] * 2,puVar24[0x19],
                                        puVar24 + 0x1b,puVar24 + 0x16,puVar24 + 0xbc);
                  if (iVar19 == 0) {
                    *puVar24 = 0x13;
                    if (param_2 != 6) {
switchD_003afe22_caseD_13:
                      do {
                        *puVar24 = 0x14;
                        pbVar17 = pbVar22;
switchD_003afe22_caseD_14:
                        bVar31 = local_74 == 0x102;
                        if (0x101 < local_74) {
                          bVar31 = uVar30 == 5;
                        }
                        if ((0x101 < local_74 && 4 < uVar30) && !bVar31) {
                          *param_1 = pbVar17;
                          param_1[1] = uVar30;
                          param_1[3] = local_70;
                          param_1[4] = local_74;
                          puVar24[0xe] = uVar29;
                          puVar24[0xf] = uVar8;
                          FUN_003b4354(param_1,local_6c);
                          local_70 = (undefined1 *)param_1[3];
                          uVar9 = *puVar24;
                          pbVar22 = (byte *)*param_1;
                          local_74 = param_1[4];
                          uVar30 = param_1[1];
                          uVar29 = puVar24[0xe];
                          uVar14 = puVar24[0xf];
                          if (uVar9 != 0xb) goto LAB_003afe1c;
                          puVar24[0x6f1] = 0xffffffff;
                          uVar8 = uVar14;
                          goto LAB_003b07ca;
                        }
                        uVar14 = puVar24[0x13];
                        puVar24[0x6f1] = 0;
                        uVar20 = ~(-1 << (puVar24[0x15] & 0xff));
                        uVar9 = uVar29 & uVar20;
                        iVar19 = uVar14 + uVar9 * 4;
                        bVar2 = *(byte *)(uVar14 + uVar9 * 4);
                        uVar16 = (uint)*(byte *)(iVar19 + 1);
                        uVar1 = *(ushort *)(iVar19 + 2);
                        uVar21 = uVar30;
                        pbVar22 = pbVar17;
                        if (uVar8 < uVar16) {
                          do {
                            if (uVar30 == 0) goto LAB_003aff38;
                            pbVar17 = pbVar22 + 1;
                            uVar30 = uVar30 - 1;
                            uVar9 = uVar8 & 0xff;
                            uVar8 = uVar8 + 8;
                            uVar29 = uVar29 + ((uint)*pbVar22 << uVar9);
                            uVar9 = uVar29 & uVar20;
                            iVar19 = uVar14 + uVar9 * 4;
                            bVar2 = *(byte *)(uVar14 + uVar9 * 4);
                            uVar16 = (uint)*(byte *)(iVar19 + 1);
                            uVar1 = *(ushort *)(iVar19 + 2);
                            uVar21 = uVar30;
                            pbVar22 = pbVar17;
                          } while (uVar8 < uVar16);
                        }
                        uVar9 = (uint)bVar2;
                        uVar20 = (uint)uVar1;
                        pbVar22 = pbVar17;
                        if (uVar9 == 0) {
                          uVar29 = uVar29 >> uVar16;
                          uVar8 = uVar8 - uVar16;
                          puVar24[0x6f1] = uVar16;
                          puVar24[0x10] = uVar20;
LAB_003b00d4:
                          *puVar24 = 0x19;
switchD_003afe22_caseD_19:
                          uVar30 = uVar21;
                          if (local_74 == 0) goto LAB_003b1424;
                          local_74 = local_74 - 1;
                          *local_70 = (char)puVar24[0x10];
                          local_70 = local_70 + 1;
                          *puVar24 = 0x14;
                          pbVar17 = pbVar22;
                          goto switchD_003afe22_caseD_14;
                        }
                        if ((bVar2 & 0xf0) == 0) {
                          uVar9 = ~(-1 << (uVar9 + uVar16 & 0xff));
                          iVar19 = ((uVar9 & uVar29) >> uVar16) + uVar20;
                          iVar15 = uVar14 + iVar19 * 4;
                          bVar2 = *(byte *)(uVar14 + iVar19 * 4);
                          local_48 = (undefined1 *)(uint)*(byte *)(iVar15 + 1);
                          uVar1 = *(ushort *)(iVar15 + 2);
                          uVar30 = uVar16 + (int)local_48;
                          if (uVar8 < uVar30) {
                            uVar30 = uVar21;
                            if (uVar21 == 0) goto LAB_003aff38;
                            while( true ) {
                              pbVar22 = pbVar17 + 1;
                              uVar21 = uVar21 - 1;
                              uVar30 = uVar8 & 0xff;
                              uVar8 = uVar8 + 8;
                              uVar29 = uVar29 + ((uint)*pbVar17 << uVar30);
                              iVar19 = ((uVar29 & uVar9) >> uVar16) + uVar20;
                              iVar15 = uVar14 + iVar19 * 4;
                              bVar2 = *(byte *)(uVar14 + iVar19 * 4);
                              local_48 = (undefined1 *)(uint)*(byte *)(iVar15 + 1);
                              uVar1 = *(ushort *)(iVar15 + 2);
                              uVar30 = (int)local_48 + uVar16;
                              if (uVar30 <= uVar8) break;
                              pbVar17 = pbVar22;
                              if (uVar21 == 0) {
                                uVar30 = uVar21;
                                goto LAB_003aff3c;
                              }
                            }
                          }
                          local_44 = (uint)uVar1;
                          uVar9 = (uint)bVar2;
                          puVar24[0x6f1] = uVar30;
                          uVar8 = (uVar8 - uVar16) - (int)local_48;
                          uVar29 = (uVar29 >> uVar16) >> (int)local_48;
                          puVar24[0x10] = local_44;
                          if (uVar9 != 0) goto LAB_003b1012;
                          goto LAB_003b00d4;
                        }
                        uVar29 = uVar29 >> uVar16;
                        uVar8 = uVar8 - uVar16;
                        puVar24[0x6f1] = uVar16;
                        puVar24[0x10] = uVar20;
LAB_003b1012:
                        uVar30 = uVar21;
                        if ((int)(uVar9 << 0x1a) < 0) goto code_r0x003b1018;
                        if ((int)(uVar9 << 0x19) < 0) {
                          param_1[6] = "invalid literal/length code";
                          *puVar24 = 0x1d;
                          goto LAB_003b0792;
                        }
                        uVar9 = uVar9 & 0xf;
                        puVar24[0x12] = uVar9;
                        *puVar24 = 0x15;
joined_r0x003b05fc:
                        if (uVar9 == 0) {
                          uVar14 = puVar24[0x10];
                        }
                        else {
                          for (; uVar8 < uVar9; uVar8 = uVar8 + 8) {
                            uVar30 = uVar21;
                            if (uVar21 == 0) goto LAB_003aff38;
                            uVar21 = uVar21 - 1;
                            uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
                            pbVar22 = pbVar22 + 1;
                          }
                          uVar8 = uVar8 - uVar9;
                          uVar14 = uVar29 & ~(-1 << (uVar9 & 0xff));
                          uVar29 = uVar29 >> (uVar9 & 0xff);
                          uVar14 = uVar14 + puVar24[0x10];
                          puVar24[0x10] = uVar14;
                          puVar24[0x6f1] = uVar9 + puVar24[0x6f1];
                        }
                        puVar24[0x6f2] = uVar14;
                        *puVar24 = 0x16;
switchD_003afe22_caseD_16:
                        uVar14 = puVar24[0x14];
                        while( true ) {
                          uVar9 = uVar29 & ~(-1 << (puVar24[0x16] & 0xff));
                          iVar19 = uVar14 + uVar9 * 4;
                          bVar2 = *(byte *)(uVar14 + uVar9 * 4);
                          uVar9 = (uint)bVar2;
                          uVar16 = (uint)*(byte *)(iVar19 + 1);
                          uVar20 = (uint)*(ushort *)(iVar19 + 2);
                          uVar30 = uVar21;
                          if (uVar16 <= uVar8) break;
                          if (uVar21 == 0) goto LAB_003aff38;
                          uVar21 = uVar21 - 1;
                          uVar9 = uVar8 & 0xff;
                          uVar8 = uVar8 + 8;
                          uVar29 = uVar29 + ((uint)*pbVar22 << uVar9);
                          pbVar22 = pbVar22 + 1;
                        }
                        if ((bVar2 & 0xf0) == 0) {
                          uVar9 = ~(-1 << (uVar9 + uVar16 & 0xff));
                          iVar19 = ((uVar9 & uVar29) >> uVar16) + uVar20;
                          iVar15 = uVar14 + iVar19 * 4;
                          bVar2 = *(byte *)(uVar14 + iVar19 * 4);
                          uVar5 = (uint)*(byte *)(iVar15 + 1);
                          uVar1 = *(ushort *)(iVar15 + 2);
                          pbVar17 = pbVar22;
                          if (uVar8 < uVar16 + uVar5) {
                            if (uVar21 == 0) goto LAB_003aff38;
                            while( true ) {
                              pbVar17 = pbVar22 + 1;
                              uVar21 = uVar21 - 1;
                              uVar30 = uVar8 & 0xff;
                              uVar8 = uVar8 + 8;
                              uVar29 = uVar29 + ((uint)*pbVar22 << uVar30);
                              iVar19 = ((uVar29 & uVar9) >> uVar16) + uVar20;
                              iVar15 = uVar14 + iVar19 * 4;
                              bVar2 = *(byte *)(uVar14 + iVar19 * 4);
                              uVar5 = (uint)*(byte *)(iVar15 + 1);
                              uVar1 = *(ushort *)(iVar15 + 2);
                              if (uVar16 + uVar5 <= uVar8) break;
                              pbVar22 = pbVar17;
                              if (uVar21 == 0) {
                                uVar30 = uVar21;
                                goto LAB_003aff3c;
                              }
                            }
                          }
                          uVar20 = (uint)uVar1;
                          uVar9 = (uint)bVar2;
                          uVar29 = uVar29 >> uVar16;
                          uVar8 = uVar8 - uVar16;
                          uVar14 = uVar16 + puVar24[0x6f1];
                          pbVar22 = pbVar17;
                          uVar16 = uVar5;
                        }
                        else {
                          uVar14 = puVar24[0x6f1];
                        }
                        uVar29 = uVar29 >> uVar16;
                        puVar24[0x6f1] = uVar14 + uVar16;
                        uVar8 = uVar8 - uVar16;
                        uVar30 = uVar21;
                        if ((int)(uVar9 << 0x19) < 0) {
                          param_1[6] = "invalid distance code";
                          *puVar24 = 0x1d;
                          goto LAB_003b0792;
                        }
                        uVar9 = uVar9 & 0xf;
                        puVar24[0x12] = uVar9;
                        puVar24[0x11] = uVar20;
                        *puVar24 = 0x17;
                        uVar14 = uVar8;
                        if (uVar9 != 0) {
LAB_003b0192:
                          for (; uVar8 < uVar9; uVar8 = uVar8 + 8) {
                            if (uVar30 == 0) goto LAB_003aff38;
                            uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
                            uVar30 = uVar30 - 1;
                            pbVar22 = pbVar22 + 1;
                          }
                          uVar14 = uVar8 - uVar9;
                          uVar8 = uVar29 & ~(-1 << (uVar9 & 0xff));
                          uVar29 = uVar29 >> (uVar9 & 0xff);
                          puVar24[0x11] = uVar8 + puVar24[0x11];
                          puVar24[0x6f1] = uVar9 + puVar24[0x6f1];
                        }
LAB_003b01be:
                        *puVar24 = 0x18;
                        uVar8 = uVar14;
switchD_003afe22_caseD_18:
                        if (local_74 == 0) {
LAB_003b1424:
                          uVar21 = local_74;
                          pbVar17 = pbVar22;
                          goto LAB_003aff3c;
                        }
                        uVar9 = puVar24[0x11];
                        if (local_6c - local_74 < uVar9) {
                          uVar9 = uVar9 - (local_6c - local_74);
                          if ((puVar24[0xb] < uVar9) && (puVar24[0x6f0] != 0)) {
                            param_1[6] = "invalid distance too far back";
                            *puVar24 = 0x1d;
                            goto LAB_003b0792;
                          }
                          uVar21 = puVar24[0xc];
                          uVar14 = puVar24[0x10];
                          if (uVar21 < uVar9) {
                            uVar9 = uVar9 - uVar21;
                            puVar26 = (undefined1 *)((puVar24[10] - uVar9) + puVar24[0xd]);
                          }
                          else {
                            puVar26 = (undefined1 *)((uVar21 - uVar9) + puVar24[0xd]);
                          }
                          if (uVar14 <= uVar9) {
                            uVar9 = uVar14;
                          }
                        }
                        else {
                          uVar14 = puVar24[0x10];
                          puVar26 = local_70 + -uVar9;
                          uVar9 = uVar14;
                        }
                        if (local_74 <= uVar9) {
                          uVar9 = local_74;
                        }
                        puVar24[0x10] = uVar14 - uVar9;
                        local_74 = local_74 - uVar9;
                        if (uVar9 < 0xc || puVar26 < local_70 + 4 && local_70 < puVar26 + 4) {
                          puVar18 = local_70 + -1;
                          puVar28 = puVar26;
                          do {
                            puVar27 = puVar28 + 1;
                            puVar18 = puVar18 + 1;
                            *puVar18 = *puVar28;
                            puVar28 = puVar27;
                          } while (puVar26 + uVar9 != puVar27);
                        }
                        else {
                          uVar14 = -(int)puVar26 & 3;
                          if (uVar14 == 0) {
                            puVar18 = local_70;
                            local_48 = puVar26;
                            local_44 = uVar9;
                          }
                          else {
                            *local_70 = *puVar26;
                            puVar18 = local_70 + 1;
                            local_48 = puVar26 + 1;
                            local_44 = uVar9 - 1;
                            if (uVar14 != 1) {
                              local_70[1] = puVar26[1];
                              puVar18 = local_70 + 2;
                              local_48 = puVar26 + 2;
                              local_44 = uVar9 - 2;
                              if (uVar14 == 3) {
                                local_70[2] = puVar26[2];
                                puVar18 = local_70 + 3;
                                local_48 = puVar26 + 3;
                                local_44 = uVar9 - 3;
                              }
                            }
                          }
                          puVar25 = (undefined4 *)(puVar26 + uVar14);
                          uVar21 = (uVar9 - uVar14) - 4 >> 2;
                          uVar16 = uVar21 + 1;
                          puVar11 = (undefined4 *)(local_70 + uVar14);
                          iVar19 = uVar16 * 4;
                          if (uVar21 - 8 < 0xfffffff6 || uVar21 == 0xfffffffe) {
                            uVar21 = (uVar21 - 8 & 0xfffffff8) + 8;
                            uVar20 = 0;
                            puVar12 = puVar11;
                            puVar4 = puVar25;
                            do {
                              puVar25 = puVar4 + 8;
                              uVar20 = uVar20 + 8;
                              HintPreloadData(puVar4 + 0x1d);
                              puVar11 = puVar12 + 8;
                              *puVar12 = *puVar4;
                              puVar12[1] = puVar4[1];
                              puVar12[2] = puVar4[2];
                              puVar12[3] = puVar4[3];
                              puVar12[4] = puVar4[4];
                              puVar12[5] = puVar4[5];
                              puVar12[6] = puVar4[6];
                              puVar12[7] = puVar4[7];
                              puVar12 = puVar11;
                              puVar4 = puVar25;
                            } while (uVar21 != uVar20);
                          }
                          else {
                            uVar21 = 0;
                          }
                          do {
                            uVar21 = uVar21 + 1;
                            *puVar11 = *puVar25;
                            puVar11 = puVar11 + 1;
                            puVar25 = puVar25 + 1;
                          } while (uVar21 < uVar16);
                          iVar15 = local_44 + uVar16 * -4;
                          if (((iVar19 != uVar9 - uVar14) &&
                              (puVar18[uVar16 * 4] = local_48[uVar16 * 4], iVar15 != 1)) &&
                             (puVar18[iVar19 + 1] = local_48[iVar19 + 1], iVar15 != 2)) {
                            puVar18[iVar19 + 2] = local_48[iVar19 + 2];
                          }
                        }
                        local_70 = local_70 + uVar9;
                        if (puVar24[0x10] != 0) {
                          uVar9 = *puVar24;
                          uVar14 = uVar8;
                          goto LAB_003afe1c;
                        }
                      } while( true );
                    }
                    uVar21 = 0;
                    pbVar17 = pbVar22;
                    goto LAB_003aff3c;
                  }
                  param_1[6] = "invalid distances set";
                  *puVar24 = 0x1d;
                }
                else {
                  param_1[6] = "invalid literal/lengths set";
                  *puVar24 = 0x1d;
                }
              }
            }
            else {
              param_1[6] = "invalid code lengths set";
              *puVar24 = 0x1d;
            }
          }
          else {
            param_1[6] = "too many length or distance symbols";
            *puVar24 = 0x1d;
          }
          break;
        }
        if (uVar9 == 3) {
          uVar29 = uVar29 >> 3;
          uVar8 = uVar8 - 3;
          param_1[6] = "invalid block type";
          *puVar24 = 0x1d;
          break;
        }
        if (uVar9 == 1) {
          puVar24[0x15] = 9;
          *puVar24 = 0x13;
          puVar24[0x13] = (uint)&DAT_00419ca4;
          puVar24[0x14] = (uint)&DAT_0041a4a4;
          puVar24[0x16] = 5;
          if (param_2 != 6) {
            uVar29 = uVar29 >> 3;
            uVar8 = uVar8 - 3;
            goto switchD_003afe22_caseD_13;
          }
          uVar29 = uVar29 >> 3;
          uVar8 = uVar8 - 3;
          pbVar17 = pbVar22;
          goto LAB_003aff3c;
        }
        uVar29 = uVar29 >> 3;
        uVar14 = uVar8 - 3;
        *puVar24 = 0xd;
LAB_003b0444:
        uVar8 = uVar14 & 0xfffffff8;
        uVar29 = uVar29 >> (uVar14 & 7);
        if (uVar8 < 0x20) {
          if (uVar30 == 0) goto LAB_003b135a;
          uVar9 = uVar8 + 8;
          uVar21 = uVar30 - 1;
          pbVar17 = pbVar22 + 1;
          uVar29 = uVar29 + ((uint)*pbVar22 << (uVar14 & 0xf8));
          if (uVar9 < 0x20) {
            if (uVar21 == 0) {
LAB_003b1374:
              uVar8 = uVar9;
              goto LAB_003b121e;
            }
            uVar14 = uVar8 + 0x10;
            pbVar17 = pbVar22 + 2;
            uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar9 & 0xff));
            if (uVar14 < 0x20) {
              if (uVar30 - 2 == 0) {
                uVar8 = uVar14;
                goto LAB_003b121e;
              }
              uVar9 = uVar8 + 0x18;
              uVar21 = uVar30 - 3;
              pbVar17 = pbVar22 + 3;
              uVar29 = uVar29 + ((uint)pbVar22[2] << (uVar14 & 0xff));
              if (0x1f < uVar9) goto LAB_003b1352;
              if (uVar21 == 0) goto LAB_003b1374;
              uVar29 = uVar29 + ((uint)pbVar22[3] << (uVar9 & 0xff));
              uVar30 = uVar30 - 4;
              uVar8 = uVar8 + 0x20;
              pbVar22 = pbVar22 + 4;
            }
            else {
              uVar30 = uVar30 - 2;
              uVar8 = uVar14;
              pbVar22 = pbVar17;
            }
          }
          else {
LAB_003b1352:
            uVar30 = uVar21;
            uVar8 = uVar9;
            pbVar22 = pbVar17;
          }
        }
        uVar21 = uVar29 & 0xffff;
        if (uVar21 != (uVar29 >> 0x10 ^ 0xffff)) {
          param_1[6] = "invalid stored block lengths";
          *puVar24 = 0x1d;
          break;
        }
        puVar24[0x10] = uVar21;
        *puVar24 = 0xe;
        if (param_2 == 6) {
          uVar8 = 0;
          uVar29 = 0;
          uVar21 = 0;
          pbVar17 = pbVar22;
          goto LAB_003aff3c;
        }
        uVar14 = 0;
        uVar29 = 0;
LAB_003b080e:
        *puVar24 = 0xf;
        uVar8 = uVar14;
LAB_003b0814:
        if (uVar21 == 0) {
          *puVar24 = 0xb;
          goto LAB_003b07ca;
        }
        if (uVar30 <= uVar21) {
          uVar21 = uVar30;
        }
        if (local_74 <= uVar21) {
          uVar21 = local_74;
        }
        if (uVar21 == 0) {
          uVar21 = 0;
          pbVar17 = pbVar22;
          goto LAB_003aff3c;
        }
        uVar30 = uVar30 - uVar21;
        memcpy(local_70,pbVar22,uVar21);
        local_74 = local_74 - uVar21;
        local_70 = local_70 + uVar21;
        puVar24[0x10] = puVar24[0x10] - uVar21;
        uVar9 = *puVar24;
        uVar14 = uVar8;
        pbVar22 = pbVar22 + uVar21;
        goto LAB_003afe1c;
      case 0xb:
        goto LAB_003b07ca;
      case 0xc:
        goto LAB_003b03fa;
      case 0xd:
        goto LAB_003b0444;
      case 0xe:
        uVar21 = puVar24[0x10];
        goto LAB_003b080e;
      case 0xf:
        uVar21 = puVar24[0x10];
        goto LAB_003b0814;
      case 0x10:
        goto LAB_003b0dae;
      case 0x11:
        uVar9 = puVar24[0x1a];
        uVar21 = puVar24[0x17];
        if (uVar21 <= uVar9) goto LAB_003b1290;
        goto LAB_003b0878;
      case 0x12:
        local_48 = (undefined1 *)puVar24[0x1a];
        uVar9 = uVar30;
        goto LAB_003b08dc;
      case 0x13:
        goto switchD_003afe22_caseD_13;
      case 0x14:
        goto switchD_003afe22_caseD_14;
      case 0x15:
        uVar9 = puVar24[0x12];
        goto joined_r0x003b05fc;
      case 0x16:
        goto switchD_003afe22_caseD_16;
      case 0x17:
        uVar9 = puVar24[0x12];
        if (uVar9 == 0) goto LAB_003b01be;
        goto LAB_003b0192;
      case 0x18:
        goto switchD_003afe22_caseD_18;
      case 0x19:
        goto switchD_003afe22_caseD_19;
      case 0x1a:
LAB_003b050c:
        uVar8 = uVar14;
        if (puVar24[2] != 0) {
          pbVar17 = pbVar22;
          uVar9 = uVar30;
          if (0x1f < uVar14) goto LAB_003b0592;
          if (uVar30 == 0) goto LAB_003b1310;
          uVar8 = uVar14 + 8;
          pbVar17 = pbVar22 + 1;
          uVar9 = uVar30 - 1;
          uVar29 = uVar29 + ((uint)*pbVar22 << (uVar14 & 0xff));
          if (0x1f < uVar8) {
LAB_003b0592:
            iVar19 = local_6c - local_74;
            uVar14 = puVar24[7];
            param_1[5] = param_1[5] + iVar19;
            puVar24[7] = uVar14 + iVar19;
            if (iVar19 == 0) {
              uVar14 = puVar24[6];
            }
            else {
              if (puVar24[4] == 0) {
                uVar14 = FUN_003aaf64(puVar24[6],(int)local_70 - iVar19);
              }
              else {
                uVar14 = FUN_003ab508(puVar24[6],(int)local_70 - iVar19);
              }
              puVar24[6] = uVar14;
              param_1[0xc] = uVar14;
            }
            if (puVar24[4] == 0) {
              uVar21 = uVar29 * 0x1000000 + (uVar29 >> 0x18) + (uVar29 >> 8 & 0xff00) +
                       (uVar29 & 0xff00) * 0x100;
            }
            else {
              uVar21 = uVar29;
            }
            pbVar22 = pbVar17;
            uVar30 = uVar9;
            if (uVar21 == uVar14) {
              uVar8 = 0;
              *puVar24 = 0x1b;
              uVar29 = 0;
              uVar9 = puVar24[2];
              local_6c = local_74;
              goto LAB_003b033e;
            }
            param_1[6] = "incorrect data check";
            local_6c = local_74;
            *puVar24 = 0x1d;
            break;
          }
          if (uVar9 != 0) {
            uVar21 = uVar14 + 0x10;
            uVar9 = uVar30 - 2;
            pbVar17 = pbVar22 + 2;
            uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar8 & 0xff));
            uVar8 = uVar21;
            if (uVar21 < 0x20) {
              if (uVar9 == 0) goto LAB_003b121e;
              uVar8 = uVar14 + 0x18;
              uVar9 = uVar30 - 3;
              pbVar17 = pbVar22 + 3;
              uVar29 = uVar29 + ((uint)pbVar22[2] << (uVar21 & 0xff));
              if (uVar8 < 0x20) {
                if (uVar9 == 0) goto LAB_003b14a6;
                pbVar17 = pbVar22 + 4;
                uVar9 = uVar30 - 4;
                uVar29 = uVar29 + ((uint)pbVar22[3] << (uVar8 & 0xff));
                uVar8 = uVar14 + 0x20;
              }
              else {
              }
            }
            goto LAB_003b0592;
          }
LAB_003b14a6:
          goto LAB_003b121e;
        }
        goto LAB_003b0d48;
      case 0x1b:
        uVar9 = puVar24[2];
LAB_003b033e:
        if ((uVar9 != 0) && (puVar24[4] != 0)) {
          if (uVar8 < 0x20) {
            if (uVar30 == 0) {
LAB_003b1310:
              uVar21 = uVar30;
              pbVar17 = pbVar22;
              goto LAB_003aff3c;
            }
            uVar9 = uVar8 + 8;
            uVar14 = uVar30 - 1;
            pbVar17 = pbVar22 + 1;
            uVar29 = uVar29 + ((uint)*pbVar22 << (uVar8 & 0xff));
            if (uVar9 < 0x20) {
              if (uVar14 == 0) {
LAB_003b121a:
                uVar8 = uVar9;
                goto LAB_003b121e;
              }
              uVar21 = uVar8 + 0x10;
              pbVar17 = pbVar22 + 2;
              uVar29 = uVar29 + ((uint)pbVar22[1] << (uVar9 & 0xff));
              if (uVar21 < 0x20) {
                if (uVar30 - 2 == 0) {
                  uVar8 = uVar21;
                  goto LAB_003b121e;
                }
                uVar9 = uVar8 + 0x18;
                uVar14 = uVar30 - 3;
                pbVar17 = pbVar22 + 3;
                uVar29 = uVar29 + ((uint)pbVar22[2] << (uVar21 & 0xff));
                if (0x1f < uVar9) goto LAB_003b1226;
                if (uVar14 == 0) goto LAB_003b121a;
                uVar29 = uVar29 + ((uint)pbVar22[3] << (uVar9 & 0xff));
                pbVar22 = pbVar22 + 4;
                uVar8 = uVar8 + 0x20;
                uVar30 = uVar30 - 4;
              }
              else {
                pbVar22 = pbVar17;
                uVar8 = uVar21;
                uVar30 = uVar30 - 2;
              }
            }
            else {
LAB_003b1226:
              pbVar22 = pbVar17;
              uVar8 = uVar9;
              uVar30 = uVar14;
            }
          }
          if (puVar24[7] != uVar29) {
            param_1[6] = "incorrect length check";
            *puVar24 = 0x1d;
            break;
          }
          uVar29 = 0;
          uVar8 = 0;
        }
LAB_003b0d48:
        *puVar24 = 0x1c;
        uVar21 = 1;
        pbVar17 = pbVar22;
        goto LAB_003aff3c;
      case 0x1c:
        uVar21 = 1;
        goto LAB_003aff3c;
      case 0x1d:
        break;
      case 0x1e:
        return 0xfffffffc;
      default:
        goto LAB_003b0086;
      }
LAB_003b0792:
      uVar21 = 0xfffffffd;
      pbVar17 = pbVar22;
LAB_003aff3c:
      uVar9 = puVar24[10];
      *param_1 = pbVar17;
      param_1[1] = uVar30;
      param_1[3] = local_70;
      param_1[4] = local_74;
      puVar24[0xe] = uVar29;
      puVar24[0xf] = uVar8;
      if ((uVar9 != 0) ||
         (((local_6c != local_74 && (*puVar24 < 0x1d)) && (param_2 != 4 || *puVar24 < 0x1a)))) {
        iVar19 = param_1[7];
        __dest = *(void **)(iVar19 + 0x34);
        local_74 = local_6c - local_74;
        if (__dest == (void *)0x0) {
          __dest = (void *)(*(code *)param_1[8])(param_1[10],1 << (*(uint *)(iVar19 + 0x24) & 0xff))
          ;
          *(void **)(iVar19 + 0x34) = __dest;
          if (__dest == (void *)0x0) {
            *puVar24 = 0x1e;
            return 0xfffffffc;
          }
        }
        uVar9 = *(uint *)(iVar19 + 0x28);
        if (uVar9 == 0) {
          *(undefined4 *)(iVar19 + 0x30) = 0;
          *(undefined4 *)(iVar19 + 0x2c) = 0;
          uVar9 = 1 << (*(uint *)(iVar19 + 0x24) & 0xff);
          *(uint *)(iVar19 + 0x28) = uVar9;
        }
        if (local_74 < uVar9) {
          uVar9 = uVar9 - *(int *)(iVar19 + 0x30);
          if (local_74 <= uVar9) {
            uVar9 = local_74;
          }
          memcpy((void *)((int)__dest + *(int *)(iVar19 + 0x30)),local_70 + -local_74,uVar9);
          sVar23 = local_74 - uVar9;
          if (sVar23 == 0) {
            uVar30 = param_1[1];
            uVar29 = *(int *)(iVar19 + 0x30) + uVar9;
            *(uint *)(iVar19 + 0x30) = uVar29;
            if (uVar29 == *(uint *)(iVar19 + 0x28)) {
              *(undefined4 *)(iVar19 + 0x30) = 0;
            }
            if (*(uint *)(iVar19 + 0x2c) < *(uint *)(iVar19 + 0x28)) {
              local_74 = param_1[4];
              *(uint *)(iVar19 + 0x2c) = uVar9 + *(uint *)(iVar19 + 0x2c);
            }
            else {
              local_74 = param_1[4];
            }
          }
          else {
            memcpy(*(void **)(iVar19 + 0x34),local_70 + -sVar23,sVar23);
            uVar30 = param_1[1];
            *(size_t *)(iVar19 + 0x30) = sVar23;
            *(undefined4 *)(iVar19 + 0x2c) = *(undefined4 *)(iVar19 + 0x28);
            local_74 = param_1[4];
          }
        }
        else {
          memcpy(__dest,local_70 + -uVar9,uVar9);
          uVar30 = param_1[1];
          *(undefined4 *)(iVar19 + 0x30) = 0;
          *(undefined4 *)(iVar19 + 0x2c) = *(undefined4 *)(iVar19 + 0x28);
          local_74 = param_1[4];
        }
      }
      iVar19 = local_6c - local_74;
      uVar9 = puVar24[2];
      uVar29 = puVar24[7];
      param_1[2] = param_1[2] + (uVar13 - uVar30);
      param_1[5] = param_1[5] + iVar19;
      puVar24[7] = uVar29 + iVar19;
      if (uVar9 != 0 && iVar19 != 0) {
        if (puVar24[4] == 0) {
          uVar9 = FUN_003aaf64();
        }
        else {
          uVar9 = FUN_003ab508(puVar24[6],param_1[3] - iVar19,iVar19);
        }
        puVar24[6] = uVar9;
        param_1[0xc] = uVar9;
      }
      uVar9 = *puVar24;
      if (puVar24[1] == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0x40;
      }
      iVar15 = iVar15 + puVar24[0xf];
      if (uVar9 == 0xb) {
        iVar15 = iVar15 + 0x80;
        iVar10 = 0;
      }
      else if (uVar9 == 0xe || uVar9 == 0x13) {
        iVar10 = 0x100;
      }
      else {
        iVar10 = 0;
      }
      param_1[0xb] = iVar15 + iVar10;
      if ((iVar19 != 0 || uVar13 - uVar30 != 0) && param_2 != 4) {
        return uVar21;
      }
      if (uVar21 == 0) {
        return 0xfffffffb;
      }
      return uVar21;
    }
  }
LAB_003b0086:
  return 0xfffffffe;
code_r0x003b1018:
  puVar24[0x6f1] = 0xffffffff;
  *puVar24 = 0xb;
  goto LAB_003b07ca;
}

