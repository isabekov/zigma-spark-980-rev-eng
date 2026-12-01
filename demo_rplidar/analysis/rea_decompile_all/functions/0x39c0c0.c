// rea decompile_all
// name: FUN_0039c0c0
// address: 0x39c0c0
// body: available
// range: 0x39c0c0-0x39cb5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0039c0c0(int param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  byte *pbVar6;
  short sVar7;
  byte *pbVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint unaff_r7;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  bool bVar22;
  byte *local_34;
  
  bVar3 = *(byte *)(param_2 + 2);
  if ((bVar3 & 3) != 2) {
    return (byte *)0x0;
  }
  local_34 = (byte *)(bVar3 & 4);
  uVar18 = (uint)*(ushort *)(param_1 + 0x3aa);
  uVar19 = (uint)*(ushort *)(param_1 + 0x3ac);
  pbVar8 = (byte *)*param_2;
  cVar10 = *(char *)((int)param_2 + 9);
  iVar9 = 0x8000 - (uVar18 + uVar19);
  if (cVar10 == '\b') {
    if ((*(int *)(param_1 + 0x2e0) == 0) || (*(int *)(param_1 + 0x2e4) == 0)) {
      if (pbVar8 == (byte *)0x0) goto LAB_0039cb3a;
      if ((bVar3 & 4) == 0) {
        if (pbVar8 < (byte *)0xb) {
          pbVar6 = param_3;
          pbVar14 = local_34;
        }
        else {
          pbVar17 = param_3 + 0xb;
          pbVar21 = local_34;
          pbVar16 = param_3;
          do {
            param_3 = pbVar16 + 0x1e;
            uVar12 = (uint)*pbVar16;
            pbVar14 = pbVar21 + 10;
            uVar15 = (uint)pbVar16[1];
            pbVar13 = pbVar21 + 0xb;
            uVar4 = (uint)pbVar16[2];
            HintPreloadData(pbVar16 + 0x21);
            HintPreloadData(pbVar16 + 0x22);
            HintPreloadData(pbVar16 + 0x23);
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              unaff_r7 = 1;
            }
            HintPreloadData(pbVar17);
            if (uVar15 == uVar12 && uVar4 == uVar12) {
              unaff_r7 = 0;
            }
            else {
              local_34 = (byte *)0x1;
            }
            bVar3 = *pbVar16;
            if (unaff_r7 != 0) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-0xb] = bVar3;
            uVar12 = (uint)pbVar16[3];
            uVar15 = (uint)pbVar16[4];
            uVar4 = (uint)pbVar16[5];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            pbVar6 = pbVar17 + -1;
            bVar3 = pbVar16[3];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-10] = bVar3;
            uVar12 = (uint)pbVar16[6];
            uVar15 = (uint)pbVar16[7];
            uVar4 = (uint)pbVar16[8];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[6];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-9] = bVar3;
            uVar12 = (uint)pbVar16[9];
            uVar15 = (uint)pbVar16[10];
            uVar4 = (uint)pbVar16[0xb];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[9];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-8] = bVar3;
            uVar12 = (uint)pbVar16[0xc];
            uVar15 = (uint)pbVar16[0xd];
            uVar4 = (uint)pbVar16[0xe];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[0xc];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-7] = bVar3;
            uVar12 = (uint)pbVar16[0xf];
            uVar15 = (uint)pbVar16[0x10];
            uVar4 = (uint)pbVar16[0x11];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[0xf];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-6] = bVar3;
            uVar12 = (uint)pbVar16[0x12];
            uVar15 = (uint)pbVar16[0x13];
            uVar4 = (uint)pbVar16[0x14];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[0x12];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-5] = bVar3;
            uVar12 = (uint)pbVar16[0x15];
            uVar15 = (uint)pbVar16[0x16];
            uVar4 = (uint)pbVar16[0x17];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[0x15];
            if (uVar15 != uVar12 || uVar4 != uVar12) {
              bVar3 = (byte)(iVar9 * uVar4 + uVar19 * uVar15 + uVar18 * uVar12 >> 0xf);
            }
            pbVar17[-4] = bVar3;
            uVar4 = (uint)pbVar16[0x18];
            bVar22 = pbVar16[0x19] != uVar4 || pbVar16[0x1a] != uVar4;
            if (bVar22) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar16[0x18];
            if (bVar22) {
              bVar3 = (byte)(iVar9 * (uint)pbVar16[0x1a] + uVar18 * uVar4 + uVar19 * pbVar16[0x19]
                            >> 0xf);
            }
            pbVar17[-3] = bVar3;
            uVar4 = (uint)pbVar16[0x1b];
            bVar22 = uVar4 != pbVar16[0x1d] || uVar4 != pbVar16[0x1c];
            if (bVar22) {
              local_34 = (byte *)0x1;
            }
            unaff_r7 = iVar9 * (uint)pbVar16[0x1d] + uVar18 * uVar4 + uVar19 * pbVar16[0x1c] >> 0xf;
            if (bVar22) {
              uVar4 = unaff_r7;
            }
            pbVar17[-2] = (byte)uVar4;
            pbVar17 = pbVar17 + 10;
            pbVar21 = pbVar14;
            pbVar16 = param_3;
          } while (pbVar13 < pbVar8 + -9);
        }
        pbVar16 = pbVar6;
        do {
          uVar12 = (uint)*param_3;
          uVar4 = (uint)param_3[1];
          uVar15 = (uint)param_3[2];
          if (uVar4 != uVar12 || uVar15 != uVar12) {
            local_34 = (byte *)0x1;
          }
          bVar3 = (byte)(iVar9 * uVar15 + uVar19 * uVar4 + uVar18 * uVar12 >> 0xf);
          if (uVar4 == uVar12 && uVar15 == uVar12) {
            bVar3 = *param_3;
          }
          pbVar17 = pbVar16 + 1;
          *pbVar16 = bVar3;
          pbVar16 = pbVar17;
          param_3 = param_3 + 3;
        } while (pbVar17 + ((int)pbVar14 - (int)pbVar6) < pbVar8);
      }
      else {
        if (pbVar8 < &DAT_00000009) {
          pbVar14 = (byte *)0x0;
          local_34 = (byte *)0x0;
          pbVar6 = param_3;
        }
        else {
          pbVar21 = (byte *)0x0;
          local_34 = (byte *)0x0;
          pbVar14 = (byte *)(((uint)(pbVar8 + -9) & 0xfffffff8) + 8);
          pbVar17 = param_3;
          pbVar16 = param_3;
          do {
            pbVar6 = pbVar16 + 0x10;
            param_3 = pbVar17 + 0x20;
            uVar4 = (uint)pbVar17[1];
            pbVar21 = pbVar21 + 8;
            uVar12 = (uint)*pbVar17;
            uVar15 = (uint)pbVar17[2];
            HintPreloadData(pbVar17 + 0x28);
            iVar20 = uVar19 * uVar4;
            HintPreloadData(pbVar17 + 0x29);
            bVar22 = uVar12 != uVar4;
            HintPreloadData(pbVar17 + 0x2a);
            if (uVar12 != uVar15 || bVar22) {
              uVar4 = 1;
            }
            HintPreloadData(pbVar17 + 0x2b);
            if (uVar12 == uVar15 && !bVar22) {
              uVar4 = 0;
            }
            else {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar15 + uVar18 * uVar12 + iVar20 >> 0xf);
            if (uVar4 == 0) {
              bVar3 = *pbVar17;
            }
            *pbVar16 = bVar3;
            pbVar16[1] = pbVar17[3];
            uVar15 = (uint)pbVar17[5];
            uVar4 = (uint)pbVar17[4];
            uVar12 = (uint)pbVar17[6];
            if (uVar4 != uVar12 || uVar4 != uVar15) {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar12 + uVar18 * uVar4 + uVar19 * uVar15 >> 0xf);
            if (uVar4 == uVar12 && uVar4 == uVar15) {
              bVar3 = pbVar17[4];
            }
            pbVar16[2] = bVar3;
            pbVar16[3] = pbVar17[7];
            uVar15 = (uint)pbVar17[9];
            uVar4 = (uint)pbVar17[8];
            uVar12 = (uint)pbVar17[10];
            if (uVar4 != uVar12 || uVar4 != uVar15) {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar12 + uVar18 * uVar4 + uVar19 * uVar15 >> 0xf);
            if (uVar4 == uVar12 && uVar4 == uVar15) {
              bVar3 = pbVar17[8];
            }
            pbVar16[4] = bVar3;
            pbVar16[5] = pbVar17[0xb];
            uVar15 = (uint)pbVar17[0xd];
            uVar4 = (uint)pbVar17[0xc];
            uVar12 = (uint)pbVar17[0xe];
            if (uVar4 != uVar12 || uVar4 != uVar15) {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar12 + uVar18 * uVar4 + uVar19 * uVar15 >> 0xf);
            if (uVar4 == uVar12 && uVar4 == uVar15) {
              bVar3 = pbVar17[0xc];
            }
            pbVar16[6] = bVar3;
            pbVar16[7] = pbVar17[0xf];
            uVar15 = (uint)pbVar17[0x11];
            uVar4 = (uint)pbVar17[0x10];
            uVar12 = (uint)pbVar17[0x12];
            if (uVar4 != uVar12 || uVar4 != uVar15) {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar12 + uVar18 * uVar4 + uVar19 * uVar15 >> 0xf);
            if (uVar4 == uVar12 && uVar4 == uVar15) {
              bVar3 = pbVar17[0x10];
            }
            pbVar16[8] = bVar3;
            pbVar16[9] = pbVar17[0x13];
            uVar15 = (uint)pbVar17[0x15];
            uVar4 = (uint)pbVar17[0x14];
            uVar12 = (uint)pbVar17[0x16];
            if (uVar4 != uVar12 || uVar4 != uVar15) {
              local_34 = (byte *)0x1;
            }
            bVar3 = (byte)(iVar9 * uVar12 + uVar18 * uVar4 + uVar19 * uVar15 >> 0xf);
            if (uVar4 == uVar12 && uVar4 == uVar15) {
              bVar3 = pbVar17[0x14];
            }
            pbVar16[10] = bVar3;
            pbVar16[0xb] = pbVar17[0x17];
            uVar4 = (uint)pbVar17[0x18];
            bVar22 = uVar4 != pbVar17[0x1a] || uVar4 != pbVar17[0x19];
            if (bVar22) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar17[0x18];
            if (bVar22) {
              bVar3 = (byte)(iVar9 * (uint)pbVar17[0x1a] + uVar18 * uVar4 + uVar19 * pbVar17[0x19]
                            >> 0xf);
            }
            pbVar16[0xc] = bVar3;
            pbVar16[0xd] = pbVar17[0x1b];
            uVar4 = (uint)pbVar17[0x1c];
            bVar22 = uVar4 != pbVar17[0x1e] || uVar4 != pbVar17[0x1d];
            if (bVar22) {
              local_34 = (byte *)0x1;
            }
            bVar3 = pbVar17[0x1c];
            if (bVar22) {
              bVar3 = (byte)(iVar9 * (uint)pbVar17[0x1e] + uVar18 * uVar4 + uVar19 * pbVar17[0x1d]
                            >> 0xf);
            }
            pbVar16[0xe] = bVar3;
            pbVar16[0xf] = pbVar17[0x1f];
            pbVar17 = param_3;
            pbVar16 = pbVar6;
          } while (pbVar21 != pbVar14);
        }
        do {
          uVar4 = (uint)param_3[1];
          pbVar14 = pbVar14 + 1;
          uVar12 = (uint)*param_3;
          uVar15 = (uint)param_3[2];
          if (uVar12 != uVar15 || uVar12 != uVar4) {
            local_34 = (byte *)0x1;
          }
          bVar3 = (byte)(iVar9 * uVar15 + uVar18 * uVar12 + uVar19 * uVar4 >> 0xf);
          if (uVar12 == uVar15 && uVar12 == uVar4) {
            bVar3 = *param_3;
          }
          *pbVar6 = bVar3;
          pbVar6[1] = param_3[3];
          param_3 = param_3 + 4;
          pbVar6 = pbVar6 + 2;
        } while (pbVar14 < pbVar8);
      }
    }
    else {
      if (pbVar8 == (byte *)0x0) goto LAB_0039c8be;
      if ((bVar3 & 4) == 0) {
        pbVar14 = param_3 + (int)pbVar8;
        pbVar6 = param_3;
        do {
          bVar3 = *pbVar6;
          uVar4 = (uint)bVar3;
          if (pbVar6[1] == uVar4 && pbVar6[2] == uVar4) {
            if (*(int *)(param_1 + 0x2d8) != 0) {
              bVar3 = *(byte *)(*(int *)(param_1 + 0x2d8) + uVar4);
            }
            *param_3 = bVar3;
          }
          else {
            iVar20 = *(int *)(param_1 + 0x2e4);
            local_34 = (byte *)0x1;
            *param_3 = *(byte *)(*(int *)(param_1 + 0x2e0) +
                                (iVar9 * (uint)*(byte *)(iVar20 + (uint)pbVar6[2]) +
                                 uVar19 * *(byte *)(iVar20 + (uint)pbVar6[1]) +
                                 uVar18 * *(byte *)(iVar20 + uVar4) + 0x4000 >> 0xf));
          }
          param_3 = param_3 + 1;
          pbVar6 = pbVar6 + 3;
        } while (pbVar14 != param_3);
      }
      else {
        pbVar14 = (byte *)0x0;
        local_34 = (byte *)0x0;
        pbVar6 = param_3 + 1;
        do {
          bVar3 = *param_3;
          uVar4 = (uint)bVar3;
          if (uVar4 == param_3[2] && uVar4 == param_3[1]) {
            if (*(int *)(param_1 + 0x2d8) != 0) {
              bVar3 = *(byte *)(*(int *)(param_1 + 0x2d8) + uVar4);
            }
            pbVar6[-1] = bVar3;
          }
          else {
            iVar20 = *(int *)(param_1 + 0x2e4);
            local_34 = (byte *)0x1;
            pbVar6[-1] = *(byte *)(*(int *)(param_1 + 0x2e0) +
                                  (iVar9 * (uint)*(byte *)(iVar20 + (uint)param_3[2]) +
                                   uVar18 * *(byte *)(iVar20 + uVar4) +
                                   uVar19 * *(byte *)(iVar20 + (uint)param_3[1]) + 0x4000 >> 0xf));
          }
          pbVar14 = pbVar14 + 1;
          *pbVar6 = param_3[3];
          pbVar6 = pbVar6 + 2;
          param_3 = param_3 + 4;
        } while (pbVar8 != pbVar14);
      }
    }
  }
  else if ((*(int *)(param_1 + 0x2ec) == 0) || (*(int *)(param_1 + 0x2e8) == 0)) {
    if (pbVar8 == (byte *)0x0) {
LAB_0039cb3a:
      local_34 = pbVar8;
      goto LAB_0039c466;
    }
    if ((bVar3 & 4) == 0) {
      pbVar14 = local_34;
      pbVar6 = param_3;
      if (&DAT_00000005 < pbVar8) {
        pbVar17 = local_34;
        pbVar21 = param_3;
        pbVar16 = param_3;
        do {
          param_3 = pbVar16 + 0x1e;
          pbVar6 = pbVar21 + 10;
          pbVar14 = pbVar17 + 5;
          pbVar13 = pbVar17 + 6;
          uVar4 = (uint)CONCAT11(*pbVar16,pbVar16[1]);
          HintPreloadData(pbVar16 + 0x2a);
          HintPreloadData(pbVar16 + 0x2b);
          HintPreloadData(pbVar16 + 0x2c);
          HintPreloadData(pbVar16 + 0x2d);
          if (CONCAT11(pbVar16[2],pbVar16[3]) != uVar4 || CONCAT11(pbVar16[4],pbVar16[5]) != uVar4)
          {
            local_34 = (byte *)0x1;
          }
          uVar4 = iVar9 * (uint)CONCAT11(pbVar16[4],pbVar16[5]) +
                  uVar19 * CONCAT11(pbVar16[2],pbVar16[3]) + uVar18 * uVar4 + 0x4000 >> 0xf;
          pbVar21[1] = (byte)uVar4;
          *pbVar21 = (byte)(uVar4 >> 8);
          uVar4 = (uint)CONCAT11(pbVar16[6],pbVar16[7]);
          if (uVar4 != CONCAT11(pbVar16[10],pbVar16[0xb]) ||
              uVar4 != CONCAT11(pbVar16[8],pbVar16[9])) {
            local_34 = (byte *)0x1;
          }
          uVar4 = iVar9 * (uint)CONCAT11(pbVar16[10],pbVar16[0xb]) +
                  uVar18 * uVar4 + uVar19 * CONCAT11(pbVar16[8],pbVar16[9]) + 0x4000 >> 0xf;
          pbVar21[3] = (byte)uVar4;
          pbVar21[2] = (byte)(uVar4 >> 8);
          uVar4 = (uint)CONCAT11(pbVar16[0xc],pbVar16[0xd]);
          if (uVar4 != CONCAT11(pbVar16[0x10],pbVar16[0x11]) ||
              uVar4 != CONCAT11(pbVar16[0xe],pbVar16[0xf])) {
            local_34 = (byte *)0x1;
          }
          uVar4 = iVar9 * (uint)CONCAT11(pbVar16[0x10],pbVar16[0x11]) +
                  uVar18 * uVar4 + uVar19 * CONCAT11(pbVar16[0xe],pbVar16[0xf]) + 0x4000 >> 0xf;
          pbVar21[5] = (byte)uVar4;
          pbVar21[4] = (byte)(uVar4 >> 8);
          uVar4 = (uint)CONCAT11(pbVar16[0x12],pbVar16[0x13]);
          if (uVar4 != CONCAT11(pbVar16[0x16],pbVar16[0x17]) ||
              uVar4 != CONCAT11(pbVar16[0x14],pbVar16[0x15])) {
            local_34 = (byte *)0x1;
          }
          uVar4 = iVar9 * (uint)CONCAT11(pbVar16[0x16],pbVar16[0x17]) +
                  uVar18 * uVar4 + uVar19 * CONCAT11(pbVar16[0x14],pbVar16[0x15]) + 0x4000 >> 0xf;
          pbVar21[7] = (byte)uVar4;
          pbVar21[6] = (byte)(uVar4 >> 8);
          uVar4 = (uint)CONCAT11(pbVar16[0x18],pbVar16[0x19]);
          if (uVar4 != CONCAT11(pbVar16[0x1c],pbVar16[0x1d]) ||
              uVar4 != CONCAT11(pbVar16[0x1a],pbVar16[0x1b])) {
            local_34 = (byte *)0x1;
          }
          uVar4 = iVar9 * (uint)CONCAT11(pbVar16[0x1c],pbVar16[0x1d]) +
                  uVar18 * uVar4 + uVar19 * CONCAT11(pbVar16[0x1a],pbVar16[0x1b]) + 0x4000 >> 0xf;
          pbVar21[9] = (byte)uVar4;
          pbVar21[8] = (byte)(uVar4 >> 8);
          pbVar17 = pbVar14;
          pbVar21 = pbVar6;
          pbVar16 = param_3;
        } while (pbVar13 < pbVar8 + -4);
      }
      do {
        pbVar14 = pbVar14 + 1;
        uVar4 = (uint)CONCAT11(*param_3,param_3[1]);
        if (uVar4 != CONCAT11(param_3[4],param_3[5]) || uVar4 != CONCAT11(param_3[2],param_3[3])) {
          local_34 = (byte *)0x1;
        }
        uVar4 = iVar9 * (uint)CONCAT11(param_3[4],param_3[5]) +
                uVar18 * uVar4 + uVar19 * CONCAT11(param_3[2],param_3[3]) + 0x4000 >> 0xf;
        pbVar6[1] = (byte)uVar4;
        *pbVar6 = (byte)(uVar4 >> 8);
        param_3 = param_3 + 6;
        pbVar6 = pbVar6 + 2;
      } while (pbVar14 < pbVar8);
    }
    else {
      pbVar14 = (byte *)0x0;
      local_34 = (byte *)0x0;
      pbVar6 = param_3;
      do {
        pbVar14 = pbVar14 + 1;
        uVar4 = (uint)CONCAT11(*param_3,param_3[1]);
        if (uVar4 != CONCAT11(param_3[4],param_3[5]) || uVar4 != CONCAT11(param_3[2],param_3[3])) {
          local_34 = (byte *)0x1;
        }
        uVar4 = iVar9 * (uint)CONCAT11(param_3[4],param_3[5]) +
                uVar18 * uVar4 + uVar19 * CONCAT11(param_3[2],param_3[3]) + 0x4000 >> 0xf;
        pbVar6[1] = (byte)uVar4;
        *pbVar6 = (byte)(uVar4 >> 8);
        pbVar6[2] = param_3[6];
        pbVar6[3] = param_3[7];
        param_3 = param_3 + 8;
        pbVar6 = pbVar6 + 4;
      } while (pbVar8 != pbVar14);
    }
  }
  else {
    if (pbVar8 == (byte *)0x0) {
LAB_0039c8be:
      local_34 = pbVar8;
      goto LAB_0039c466;
    }
    iVar20 = 0;
    local_34 = (byte *)0x0;
    pbVar6 = param_3;
    while( true ) {
      bVar1 = *param_3;
      bVar2 = param_3[1];
      sVar7 = CONCAT11(bVar1,bVar2);
      if (sVar7 == CONCAT11(param_3[2],param_3[3]) && sVar7 == CONCAT11(param_3[4],param_3[5])) {
        if (*(int *)(param_1 + 0x2dc) != 0) {
          sVar7 = *(short *)(*(int *)(*(int *)(param_1 + 0x2dc) +
                                     ((int)(uint)bVar2 >> (*(uint *)(param_1 + 0x2d0) & 0xff)) * 4)
                            + (uint)bVar1 * 2);
        }
      }
      else {
        local_34 = (byte *)0x1;
        uVar4 = *(uint *)(param_1 + 0x2d0);
        iVar11 = *(int *)(param_1 + 0x2ec);
        uVar12 = iVar9 * (uint)*(ushort *)
                                (*(int *)(iVar11 + ((int)(uint)param_3[5] >> (uVar4 & 0xff)) * 4) +
                                (uint)param_3[4] * 2) +
                 uVar18 * *(ushort *)
                           (*(int *)(iVar11 + ((int)(uint)bVar2 >> (uVar4 & 0xff)) * 4) +
                           (uint)bVar1 * 2) +
                 uVar19 * *(ushort *)
                           (*(int *)(iVar11 + ((int)(uint)param_3[3] >> (uVar4 & 0xff)) * 4) +
                           (uint)param_3[2] * 2) + 0x4000 >> 0xf;
        sVar7 = *(short *)(*(int *)(*(int *)(param_1 + 0x2e8) +
                                   ((int)(uVar12 & 0xff) >> (uVar4 & 0xff)) * 4) +
                          ((uVar12 & 0xffff) >> 8) * 2);
      }
      pbVar6[1] = (byte)sVar7;
      *pbVar6 = (byte)((ushort)sVar7 >> 8);
      pbVar14 = pbVar6 + 2;
      pbVar16 = param_3 + 6;
      if ((bVar3 & 4) != 0) {
        pbVar6[2] = param_3[6];
        pbVar6[3] = param_3[7];
        pbVar14 = pbVar6 + 4;
        pbVar16 = param_3 + 8;
      }
      param_3 = pbVar16;
      pbVar6 = pbVar14;
      if (pbVar8 == (byte *)(iVar20 + 1)) break;
      iVar20 = iVar20 + 1;
    }
  }
  bVar3 = *(byte *)(param_2 + 2);
  cVar10 = *(char *)((int)param_2 + 9);
LAB_0039c466:
  *(byte *)(param_2 + 2) = bVar3 & 0xfd;
  cVar5 = *(char *)((int)param_2 + 10) + -2;
  bVar3 = cVar5 * cVar10;
  *(char *)((int)param_2 + 10) = cVar5;
  *(byte *)((int)param_2 + 0xb) = bVar3;
  if (bVar3 < 8) {
    uVar18 = (uint)bVar3 * (int)pbVar8 + 7 >> 3;
  }
  else {
    uVar18 = (uint)(bVar3 >> 3) * (int)pbVar8;
  }
  param_2[1] = uVar18;
  return local_34;
}

