// rea decompile_all
// name: FUN_0039ccf0
// address: 0x39ccf0
// body: available
// range: 0x39ccf0-0x39cd25 inclusive
// range: 0x39cd34-0x39d09b inclusive
// range: 0x39d0dc-0x39d9d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ccf0(int *param_1,byte *param_2,int param_3)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  
  iVar9 = *(int *)(param_3 + 0x2d8);
  uVar11 = *(uint *)(param_3 + 0x1c0) & 0x2000;
  iVar14 = *(int *)(param_3 + 0x2e0);
  iVar18 = *(int *)(param_3 + 0x2e4);
  iVar15 = *(int *)(param_3 + 0x2dc);
  iVar16 = *(int *)(param_3 + 0x2e8);
  iVar17 = *(int *)(param_3 + 0x2ec);
  uVar7 = *(uint *)(param_3 + 0x2d0);
  iVar6 = *param_1;
  switch((char)param_1[2]) {
  case '\0':
    switch(*(undefined1 *)((int)param_1 + 9)) {
    case 1:
      if (iVar6 != 0) {
        uVar7 = 7;
        iVar9 = 0;
        do {
          while( true ) {
            if (((int)(uint)*param_2 >> (uVar7 & 0xff) & 1U) == (uint)*(ushort *)(param_3 + 0x308))
            {
              *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar7 & 0xff) |
                         (byte)(0x7f7f >> (7 - uVar7 & 0xff)) & *param_2;
            }
            iVar9 = iVar9 + 1;
            if (uVar7 != 0) break;
            param_2 = param_2 + 1;
            uVar7 = 7;
            if (iVar6 == iVar9) {
              return;
            }
          }
          uVar7 = uVar7 - 1;
        } while (iVar6 != iVar9);
      }
      break;
    case 2:
      if (iVar9 == 0) {
        if (iVar6 != 0) {
          uVar7 = 6;
          iVar9 = 0;
          do {
            while( true ) {
              if (((int)(uint)*param_2 >> (uVar7 & 0xff) & 3U) == (uint)*(ushort *)(param_3 + 0x308)
                 ) {
                *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar7 & 0xff) |
                           *param_2 & (byte)(0x3f3f >> (6 - uVar7 & 0xff));
              }
              iVar9 = iVar9 + 1;
              if (uVar7 != 0) break;
              param_2 = param_2 + 1;
              uVar7 = 6;
              if (iVar6 == iVar9) {
                return;
              }
            }
            uVar7 = uVar7 - 2;
          } while (iVar6 != iVar9);
        }
      }
      else if (iVar6 != 0) {
        uVar7 = 6;
        iVar14 = 0;
        do {
          while( true ) {
            bVar2 = *param_2;
            uVar11 = 0x3f3f >> (6 - uVar7 & 0xff);
            iVar14 = iVar14 + 1;
            bVar12 = (byte)uVar11 & bVar2;
            uVar3 = (int)(uint)bVar2 >> (uVar7 & 0xff) & 3;
            bVar19 = uVar3 == *(ushort *)(param_3 + 0x308);
            if (bVar19) {
              uVar11 = (uint)*(ushort *)(param_3 + 0x2b8);
              bVar2 = bVar12;
            }
            if (bVar19) {
              bVar2 = (byte)(uVar11 << (uVar7 & 0xff)) | bVar2;
            }
            else {
              bVar2 = (*(byte *)(iVar9 + (uVar3 << 4 | uVar3 << 2 | uVar3 | uVar3 << 6)) >> 6) <<
                      (uVar7 & 0xff) | bVar12;
            }
            *param_2 = bVar2;
            if (uVar7 != 0) break;
            param_2 = param_2 + 1;
            uVar7 = 6;
            if (iVar6 == iVar14) {
              return;
            }
          }
          uVar7 = uVar7 - 2;
        } while (iVar6 != iVar14);
      }
      break;
    case 4:
      if (iVar9 == 0) {
        if (iVar6 != 0) {
          uVar7 = 4;
          iVar9 = 0;
          do {
            while( true ) {
              if (((int)(uint)*param_2 >> (uVar7 & 0xff) & 0xfU) ==
                  (uint)*(ushort *)(param_3 + 0x308)) {
                *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar7 & 0xff) |
                           *param_2 & (byte)(0xf0f >> (4 - uVar7 & 0xff));
              }
              iVar9 = iVar9 + 1;
              if (uVar7 != 0) break;
              param_2 = param_2 + 1;
              uVar7 = 4;
              if (iVar6 == iVar9) {
                return;
              }
            }
            uVar7 = uVar7 - 4;
          } while (iVar6 != iVar9);
        }
      }
      else if (iVar6 != 0) {
        uVar7 = 4;
        iVar14 = 0;
        do {
          while( true ) {
            iVar14 = iVar14 + 1;
            uVar11 = (int)(uint)*param_2 >> (uVar7 & 0xff) & 0xf;
            if (uVar11 == *(ushort *)(param_3 + 0x308)) {
              bVar2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar7 & 0xff);
            }
            else {
              bVar2 = (*(byte *)(iVar9 + (uVar11 | uVar11 << 4)) >> 4) << (uVar7 & 0xff);
            }
            *param_2 = bVar2 | (byte)(0xf0f >> (4 - uVar7 & 0xff)) & *param_2;
            if (uVar7 != 0) break;
            param_2 = param_2 + 1;
            uVar7 = 4;
            if (iVar6 == iVar14) {
              return;
            }
          }
          uVar7 = uVar7 - 4;
        } while (iVar6 != iVar14);
      }
      break;
    case 8:
      if (iVar9 == 0) {
        if (iVar6 != 0) {
          pbVar4 = param_2;
          do {
            pbVar5 = pbVar4 + 1;
            if ((ushort)*pbVar4 == *(ushort *)(param_3 + 0x308)) {
              *pbVar4 = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
            pbVar4 = pbVar5;
          } while (pbVar5 != param_2 + iVar6);
        }
      }
      else if (iVar6 != 0) {
        pbVar4 = param_2;
        do {
          while ((uint)*(ushort *)(param_3 + 0x308) == (uint)*pbVar4) {
            pbVar5 = pbVar4 + 1;
            *pbVar4 = (byte)*(undefined2 *)(param_3 + 0x2b8);
            pbVar4 = pbVar5;
            if (param_2 + iVar6 == pbVar5) {
              return;
            }
          }
          pbVar5 = pbVar4 + 1;
          *pbVar4 = *(byte *)(iVar9 + (uint)*pbVar4);
          pbVar4 = pbVar5;
        } while (param_2 + iVar6 != pbVar5);
      }
      break;
    case 0x10:
      if (iVar15 == 0) {
        iVar9 = 0;
        if (iVar6 != 0) {
          do {
            iVar9 = iVar9 + 1;
            if (*(short *)(param_3 + 0x308) == CONCAT11(*param_2,param_2[1])) {
              *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b8) >> 8);
              param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
            param_2 = param_2 + 2;
          } while (iVar6 != iVar9);
        }
      }
      else if (iVar6 != 0) {
        iVar9 = 0;
        pbVar4 = param_2 + 2;
        do {
          while( true ) {
            if (*(short *)(param_3 + 0x308) == CONCAT11(pbVar4[-2],pbVar4[-1])) break;
            iVar9 = iVar9 + 1;
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar15 + ((int)(uint)pbVar4[-1] >> (uVar7 & 0xff)) * 4) +
                      (uint)pbVar4[-2] * 2);
            pbVar4[-1] = (byte)uVar13;
            pbVar4[-2] = (byte)((ushort)uVar13 >> 8);
            pbVar4 = pbVar4 + 2;
            if (iVar6 == iVar9) {
              return;
            }
          }
          iVar9 = iVar9 + 1;
          pbVar4[-2] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b8) >> 8);
          pbVar4[-1] = (byte)*(undefined2 *)(param_3 + 0x2b8);
          pbVar4 = pbVar4 + 2;
        } while (iVar6 != iVar9);
      }
    }
    break;
  case '\x02':
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar9 == 0) {
        if (iVar6 != 0) {
          pbVar4 = param_2 + 3;
          do {
            if ((((ushort)pbVar4[-3] == *(ushort *)(param_3 + 0x302)) &&
                ((ushort)pbVar4[-2] == *(ushort *)(param_3 + 0x304))) &&
               ((ushort)pbVar4[-1] == *(ushort *)(param_3 + 0x306))) {
              pbVar4[-3] = (byte)*(undefined2 *)(param_3 + 0x2b2);
              pbVar4[-2] = (byte)*(undefined2 *)(param_3 + 0x2b4);
              pbVar4[-1] = (byte)*(undefined2 *)(param_3 + 0x2b6);
            }
            pbVar4 = pbVar4 + 3;
          } while (param_2 + (iVar6 + 1) * 3 != pbVar4);
        }
      }
      else if (iVar6 != 0) {
        pbVar4 = param_2 + 3;
        do {
          if ((uint)*(ushort *)(param_3 + 0x302) == (uint)pbVar4[-3]) {
            uVar7 = (uint)pbVar4[-1];
            if (((uint)*(ushort *)(param_3 + 0x304) != (uint)pbVar4[-2]) ||
               (*(ushort *)(param_3 + 0x306) != uVar7)) goto LAB_0039d16e;
            pbVar4[-3] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            pbVar4[-2] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            pbVar4[-1] = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            uVar7 = (uint)pbVar4[-1];
LAB_0039d16e:
            pbVar4[-3] = *(byte *)(iVar9 + (uint)pbVar4[-3]);
            pbVar4[-2] = *(byte *)(iVar9 + (uint)pbVar4[-2]);
            pbVar4[-1] = *(byte *)(iVar9 + uVar7);
          }
          pbVar4 = pbVar4 + 3;
        } while (param_2 + (iVar6 + 1) * 3 != pbVar4);
      }
    }
    else if (iVar15 == 0) {
      iVar9 = 0;
      if (iVar6 != 0) {
        do {
          iVar9 = iVar9 + 1;
          if (((*(short *)(param_3 + 0x302) == CONCAT11(*param_2,param_2[1])) &&
              (*(short *)(param_3 + 0x304) == CONCAT11(param_2[2],param_2[3]))) &&
             (*(short *)(param_3 + 0x306) == CONCAT11(param_2[4],param_2[5]))) {
            *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b2) >> 8);
            param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[2] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b4) >> 8);
            param_2[3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            param_2[4] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b6) >> 8);
            param_2[5] = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          param_2 = param_2 + 6;
        } while (iVar6 != iVar9);
      }
    }
    else if (iVar6 != 0) {
      iVar9 = 0;
      do {
        if (((*(short *)(param_3 + 0x302) == CONCAT11(*param_2,param_2[1])) &&
            (*(short *)(param_3 + 0x304) == CONCAT11(param_2[2],param_2[3]))) &&
           (*(short *)(param_3 + 0x306) == CONCAT11(param_2[4],param_2[5]))) {
          *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b2) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b2);
          param_2[2] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b4) >> 8);
          param_2[3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
          param_2[4] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b6) >> 8);
          param_2[5] = (byte)*(undefined2 *)(param_3 + 0x2b6);
        }
        else {
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[1] >> (uVar7 & 0xff)) * 4) +
                    (uint)*param_2 * 2);
          param_2[1] = (byte)uVar13;
          *param_2 = (byte)((ushort)uVar13 >> 8);
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[3] >> (uVar7 & 0xff)) * 4) +
                    (uint)param_2[2] * 2);
          param_2[3] = (byte)uVar13;
          param_2[2] = (byte)((ushort)uVar13 >> 8);
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[5] >> (uVar7 & 0xff)) * 4) +
                    (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar13;
          param_2[4] = (byte)((ushort)uVar13 >> 8);
        }
        iVar9 = iVar9 + 1;
        param_2 = param_2 + 6;
      } while (iVar6 != iVar9);
    }
    break;
  case '\x04':
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar9 == 0 || (iVar18 == 0 || iVar14 == 0)) {
        iVar9 = 0;
        if (iVar6 != 0) {
          do {
            bVar2 = param_2[1];
            if (bVar2 == 0) {
              *param_2 = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
            else if (bVar2 != 0xff) {
              uVar7 = (int)*(short *)(param_3 + 0x2b8) * (0xff - (uint)bVar2) +
                      (int)(short)(ushort)*param_2 * (int)(short)(ushort)bVar2 + 0x80 & 0xffff;
              *param_2 = (byte)(uVar7 + (uVar7 >> 8) >> 8);
            }
            iVar9 = iVar9 + 1;
            param_2 = param_2 + 2;
          } while (iVar6 != iVar9);
        }
      }
      else if (iVar6 != 0) {
        param_2 = param_2 + 2;
        iVar15 = 0;
        if (uVar11 == 0) {
          do {
            uVar7 = (uint)param_2[-1];
            if (uVar7 == 0xff) {
              param_2[-2] = *(byte *)(iVar9 + (uint)param_2[-2]);
            }
            else if (uVar7 == 0) {
              param_2[-2] = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
            else {
              uVar7 = *(byte *)(iVar18 + (uint)param_2[-2]) * uVar7 +
                      (int)*(short *)(param_3 + 0x2c2) * (int)(short)(0xff - (ushort)param_2[-1]) +
                      0x80 & 0xffff;
              param_2[-2] = *(byte *)(iVar14 + ((uVar7 + (uVar7 >> 8) & 0xffff) >> 8));
            }
            iVar15 = iVar15 + 1;
            param_2 = param_2 + 2;
          } while (iVar6 != iVar15);
        }
        else {
          iVar14 = 0;
          do {
            uVar7 = (uint)param_2[-1];
            if (uVar7 == 0xff) {
              param_2[-2] = *(byte *)(iVar9 + (uint)param_2[-2]);
            }
            else if (uVar7 == 0) {
              param_2[-2] = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
            else {
              uVar7 = *(byte *)(iVar18 + (uint)param_2[-2]) * uVar7 +
                      (int)*(short *)(param_3 + 0x2c2) * (int)(short)(0xff - (ushort)param_2[-1]) +
                      0x80 & 0xffff;
              param_2[-2] = (byte)(uVar7 + (uVar7 >> 8) >> 8);
            }
            iVar14 = iVar14 + 1;
            param_2 = param_2 + 2;
          } while (iVar6 != iVar14);
        }
      }
    }
    else if (iVar17 == 0 || (iVar15 == 0 || iVar16 == 0)) {
      iVar9 = 0;
      if (iVar6 != 0) {
        do {
          uVar7 = (uint)CONCAT11(param_2[2],param_2[3]);
          if (uVar7 == 0) {
            *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b8) >> 8);
            param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b8);
          }
          else if (uVar7 != 0xffff) {
            uVar7 = (0xffff - uVar7) * (uint)*(ushort *)(param_3 + 0x2b8) +
                    uVar7 * CONCAT11(*param_2,param_2[1]) + 0x8000;
            iVar14 = uVar7 + (uVar7 >> 0x10);
            param_2[1] = (byte)((uint)iVar14 >> 0x10);
            *param_2 = (byte)((uint)iVar14 >> 0x18);
          }
          iVar9 = iVar9 + 1;
          param_2 = param_2 + 4;
        } while (iVar6 != iVar9);
      }
    }
    else if (iVar6 != 0) {
      iVar9 = 0;
      do {
        uVar3 = (uint)CONCAT11(param_2[2],param_2[3]);
        if (uVar3 == 0xffff) {
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[1] >> (uVar7 & 0xff)) * 4) +
                    (uint)*param_2 * 2);
          param_2[1] = (byte)uVar13;
          *param_2 = (byte)((ushort)uVar13 >> 8);
        }
        else if (uVar3 == 0) {
          *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b8) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b8);
        }
        else {
          uVar3 = uVar3 * *(ushort *)
                           (*(int *)(iVar17 + ((int)(uint)param_2[1] >> (uVar7 & 0xff)) * 4) +
                           (uint)*param_2 * 2) +
                  (0xffff - uVar3) * (uint)*(ushort *)(param_3 + 0x2c2) + 0x8000;
          uVar3 = uVar3 + (uVar3 >> 0x10);
          uVar13 = (undefined2)(uVar3 >> 0x10);
          if (uVar11 == 0) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar16 + ((int)(uVar3 >> 0x10 & 0xff) >> (uVar7 & 0xff)) * 4) +
                      (uVar3 >> 0x18) * 2);
          }
          param_2[1] = (byte)uVar13;
          *param_2 = (byte)((ushort)uVar13 >> 8);
        }
        iVar9 = iVar9 + 1;
        param_2 = param_2 + 4;
      } while (iVar6 != iVar9);
    }
    break;
  case '\x06':
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar9 == 0 || (iVar18 == 0 || iVar14 == 0)) {
        iVar9 = 0;
        if (iVar6 != 0) {
          do {
            bVar2 = param_2[3];
            if (bVar2 == 0) {
              *param_2 = (byte)*(undefined2 *)(param_3 + 0x2b2);
              param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b4);
              param_2[2] = (byte)*(undefined2 *)(param_3 + 0x2b6);
            }
            else {
              sVar1 = 0xff - (ushort)bVar2;
              if (bVar2 != 0xff) {
                uVar8 = *(short *)(param_3 + 0x2b2) * sVar1 +
                        (ushort)*param_2 * (ushort)bVar2 + 0x80;
                *param_2 = (byte)((uint)uVar8 + (uint)(uVar8 >> 8) >> 8);
                uVar8 = *(short *)(param_3 + 0x2b4) * sVar1 +
                        (ushort)param_2[1] * (ushort)bVar2 + 0x80;
                param_2[1] = (byte)((uint)uVar8 + (uint)(uVar8 >> 8) >> 8);
                uVar8 = *(short *)(param_3 + 0x2b6) * sVar1 +
                        (ushort)param_2[2] * (ushort)bVar2 + 0x80;
                param_2[2] = (byte)((uint)uVar8 + (uint)(uVar8 >> 8) >> 8);
              }
            }
            iVar9 = iVar9 + 1;
            param_2 = param_2 + 4;
          } while (iVar6 != iVar9);
        }
      }
      else if (iVar6 != 0) {
        iVar15 = 0;
        do {
          bVar2 = param_2[3];
          if (bVar2 == 0xff) {
            *param_2 = *(byte *)(iVar9 + (uint)*param_2);
            param_2[1] = *(byte *)(iVar9 + (uint)param_2[1]);
            param_2[2] = *(byte *)(iVar9 + (uint)param_2[2]);
          }
          else if (bVar2 == 0) {
            *param_2 = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            param_2[2] = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            uVar7 = (uint)bVar2;
            sVar1 = 0xff - (ushort)bVar2;
            uVar3 = *(byte *)(iVar18 + (uint)*param_2) * uVar7 +
                    (int)*(short *)(param_3 + 700) * (int)sVar1 + 0x80 & 0xffff;
            uVar3 = uVar3 + (uVar3 >> 8) >> 8 & 0xff;
            if (uVar11 == 0) {
              uVar3 = (uint)*(byte *)(iVar14 + uVar3);
            }
            *param_2 = (byte)uVar3;
            uVar3 = *(byte *)(iVar18 + (uint)param_2[1]) * uVar7 +
                    (int)*(short *)(param_3 + 0x2be) * (int)sVar1 + 0x80 & 0xffff;
            uVar3 = uVar3 + (uVar3 >> 8) >> 8 & 0xff;
            if (uVar11 == 0) {
              uVar3 = (uint)*(byte *)(iVar14 + uVar3);
            }
            param_2[1] = (byte)uVar3;
            uVar7 = *(byte *)(iVar18 + (uint)param_2[2]) * uVar7 +
                    (int)*(short *)(param_3 + 0x2c0) * (int)sVar1 + 0x80 & 0xffff;
            uVar7 = uVar7 + (uVar7 >> 8) >> 8 & 0xff;
            if (uVar11 == 0) {
              uVar7 = (uint)*(byte *)(iVar14 + uVar7);
            }
            param_2[2] = (byte)uVar7;
          }
          iVar15 = iVar15 + 1;
          param_2 = param_2 + 4;
        } while (iVar6 != iVar15);
      }
    }
    else if (iVar17 == 0 || (iVar15 == 0 || iVar16 == 0)) {
      iVar9 = 0;
      if (iVar6 != 0) {
        do {
          uVar7 = (uint)CONCAT11(param_2[6],param_2[7]);
          if (uVar7 == 0) {
            *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b2) >> 8);
            param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[2] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b4) >> 8);
            param_2[3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            param_2[4] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b6) >> 8);
            param_2[5] = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            iVar14 = 0xffff - uVar7;
            if (uVar7 != 0xffff) {
              uVar11 = iVar14 * (uint)*(ushort *)(param_3 + 0x2b2) +
                       uVar7 * CONCAT11(*param_2,param_2[1]) + 0x8000;
              iVar15 = uVar11 + (uVar11 >> 0x10);
              param_2[1] = (byte)((uint)iVar15 >> 0x10);
              *param_2 = (byte)((uint)iVar15 >> 0x18);
              uVar11 = iVar14 * (uint)*(ushort *)(param_3 + 0x2b4) +
                       uVar7 * CONCAT11(param_2[2],param_2[3]) + 0x8000;
              iVar15 = uVar11 + (uVar11 >> 0x10);
              param_2[3] = (byte)((uint)iVar15 >> 0x10);
              param_2[2] = (byte)((uint)iVar15 >> 0x18);
              uVar7 = iVar14 * (uint)*(ushort *)(param_3 + 0x2b6) +
                      uVar7 * CONCAT11(param_2[4],param_2[5]) + 0x8000;
              iVar14 = uVar7 + (uVar7 >> 0x10);
              param_2[5] = (byte)((uint)iVar14 >> 0x10);
              param_2[4] = (byte)((uint)iVar14 >> 0x18);
            }
          }
          iVar9 = iVar9 + 1;
          param_2 = param_2 + 8;
        } while (iVar6 != iVar9);
      }
    }
    else if (iVar6 != 0) {
      iVar9 = 0;
      do {
        uVar3 = (uint)CONCAT11(param_2[6],param_2[7]);
        if (uVar3 == 0xffff) {
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[1] >> (uVar7 & 0xff)) * 4) +
                    (uint)*param_2 * 2);
          param_2[1] = (byte)uVar13;
          *param_2 = (byte)((ushort)uVar13 >> 8);
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[3] >> (uVar7 & 0xff)) * 4) +
                    (uint)param_2[2] * 2);
          param_2[3] = (byte)uVar13;
          param_2[2] = (byte)((ushort)uVar13 >> 8);
          uVar13 = *(undefined2 *)
                    (*(int *)(iVar15 + ((int)(uint)param_2[5] >> (uVar7 & 0xff)) * 4) +
                    (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar13;
          param_2[4] = (byte)((ushort)uVar13 >> 8);
        }
        else if (uVar3 == 0) {
          *param_2 = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b2) >> 8);
          param_2[1] = (byte)*(undefined2 *)(param_3 + 0x2b2);
          param_2[2] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b4) >> 8);
          param_2[3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
          param_2[4] = (byte)((ushort)*(undefined2 *)(param_3 + 0x2b6) >> 8);
          param_2[5] = (byte)*(undefined2 *)(param_3 + 0x2b6);
        }
        else {
          iVar14 = 0xffff - uVar3;
          uVar10 = uVar3 * *(ushort *)
                            (*(int *)(iVar17 + ((int)(uint)param_2[1] >> (uVar7 & 0xff)) * 4) +
                            (uint)*param_2 * 2) + iVar14 * (uint)*(ushort *)(param_3 + 700) + 0x8000
          ;
          uVar10 = uVar10 + (uVar10 >> 0x10);
          uVar13 = (undefined2)(uVar10 >> 0x10);
          if (uVar11 == 0) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar16 + ((int)(uVar10 >> 0x10 & 0xff) >> (uVar7 & 0xff)) * 4) +
                      (uVar10 >> 0x18) * 2);
          }
          param_2[1] = (byte)uVar13;
          *param_2 = (byte)((ushort)uVar13 >> 8);
          uVar10 = uVar3 * *(ushort *)
                            (*(int *)(iVar17 + ((int)(uint)param_2[3] >> (uVar7 & 0xff)) * 4) +
                            (uint)param_2[2] * 2) +
                   iVar14 * (uint)*(ushort *)(param_3 + 0x2be) + 0x8000;
          uVar10 = uVar10 + (uVar10 >> 0x10);
          uVar13 = (undefined2)(uVar10 >> 0x10);
          if (uVar11 == 0) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar16 + ((int)(uVar10 >> 0x10 & 0xff) >> (uVar7 & 0xff)) * 4) +
                      (uVar10 >> 0x18) * 2);
          }
          param_2[3] = (byte)uVar13;
          param_2[2] = (byte)((ushort)uVar13 >> 8);
          uVar3 = uVar3 * *(ushort *)
                           (*(int *)(iVar17 + ((int)(uint)param_2[5] >> (uVar7 & 0xff)) * 4) +
                           (uint)param_2[4] * 2) +
                  iVar14 * (uint)*(ushort *)(param_3 + 0x2c0) + 0x8000;
          uVar3 = uVar3 + (uVar3 >> 0x10);
          uVar13 = (undefined2)(uVar3 >> 0x10);
          if (uVar11 == 0) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar16 + ((int)(uVar3 >> 0x10 & 0xff) >> (uVar7 & 0xff)) * 4) +
                      (uVar3 >> 0x18) * 2);
          }
          param_2[5] = (byte)uVar13;
          param_2[4] = (byte)((ushort)uVar13 >> 8);
        }
        iVar9 = iVar9 + 1;
        param_2 = param_2 + 8;
      } while (iVar6 != iVar9);
    }
  }
  return;
}

