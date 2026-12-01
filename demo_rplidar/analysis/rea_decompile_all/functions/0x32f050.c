// rea decompile_all
// name: FUN_0032f050
// address: 0x32f050
// body: available
// range: 0x32f050-0x32f551 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032f050(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 undefined8 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t __n;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  undefined1 uVar17;
  short *psVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_100;
  uint local_ec;
  undefined1 *local_e8;
  undefined1 *local_dc;
  short *local_d8;
  ushort *local_d4;
  byte *local_d0;
  undefined1 *local_c4;
  int local_94;
  int local_90;
  undefined4 local_6c;
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48 [7];
  int aiStack_2c [2];
  
  uVar19 = (*param_1 & 0xfff) >> 3;
  __n = uVar19 + 1;
  uVar8 = ((uint *)param_1[10])[1];
  uVar20 = param_1[0xc];
  uVar9 = *(uint *)param_1[10];
  local_90 = *(int *)param_2[10];
  iVar10 = ((int *)param_2[10])[1];
  uVar3 = param_1[4];
  uVar23 = VectorFloatToSigned(*param_7,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar23 < 0x100) {
    uVar23 = uVar23 & 0xff;
  }
  else if ((int)uVar23 < 1) {
    uVar23 = 0;
  }
  else {
    uVar23 = 0xff;
  }
  uVar24 = VectorFloatToSigned(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar24 < 0x100) {
    uVar24 = uVar24 & 0xff;
  }
  else if ((int)uVar24 < 1) {
    uVar24 = 0;
  }
  else {
    uVar24 = 0xff;
  }
  uVar25 = VectorFloatToSigned(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar25 < 0x100) {
    uVar25 = uVar25 & 0xff;
  }
  else if ((int)uVar25 < 1) {
    uVar25 = 0;
  }
  else {
    uVar25 = 0xff;
  }
  uVar26 = VectorFloatToSigned(param_7[3],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar26 < 0x100) {
    uVar26 = uVar26 & 0xff;
  }
  else if ((int)uVar26 < 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0xff;
  }
  local_6c = uVar23 | uVar24 << 8 | uVar25 << 0x10 | uVar26 << 0x18;
  iVar4 = param_6;
  if (param_6 == 5) {
    iVar4 = 4;
  }
  uVar23 = uVar8 - 7 & ~((int)(uVar8 - 7) >> 0x1f);
  uVar24 = uVar9 - 7 & ~((int)(uVar9 - 7) >> 0x1f);
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar10 = local_90 * iVar10;
    local_90 = 1;
  }
  else if (local_90 < 1) {
    return;
  }
  if (0 < iVar10) {
    local_94 = 0;
    do {
      iVar16 = param_4[4];
      iVar11 = param_4[0xc];
      local_dc = (undefined1 *)(param_2[4] + param_2[0xc] * local_94 + -1);
      local_d8 = (short *)(param_3[4] + param_3[0xc] * local_94 + 2);
      local_d4 = (ushort *)(iVar16 + iVar11 * local_94);
      do {
        puVar12 = local_d4 + 1;
        uVar25 = (int)local_d8[-1] - 3;
        uVar26 = (int)*local_d8 - 3;
        psVar18 = (short *)(param_5 + (uint)*local_d4 * 0x80);
        bVar22 = uVar25 <= uVar23;
        bVar21 = uVar23 == uVar25;
        if (bVar22 && !bVar21) {
          bVar22 = uVar26 <= uVar24;
          bVar21 = uVar24 == uVar26;
        }
        if (!bVar22 || bVar21) {
          if ((param_6 != 5) ||
             (((uint)(int)local_d8[-1] < uVar8 && ((uint)(int)*local_d8 < uVar9)))) {
            if ((iVar4 == 0) &&
               (((int)uVar9 <= (int)uVar26 || ((int)uVar8 <= (int)uVar25 || (int)uVar25 < -7)) ||
                (int)uVar26 < -7)) {
              memcpy(local_dc + 1,&local_6c,__n);
            }
            else {
              iVar5 = 0;
              do {
                iVar1 = FUN_00351ffc(uVar25 + iVar5,uVar8,iVar4);
                local_68[iVar5] = __n * iVar1;
                uVar2 = FUN_00351ffc(uVar26 + iVar5,uVar9,iVar4);
                local_48[iVar5] = uVar2;
                iVar5 = iVar5 + 1;
              } while (iVar5 != 8);
              pbVar6 = (byte *)((int)&local_6c + __n);
              local_c4 = local_dc;
              local_ec = uVar3;
              local_d0 = (byte *)&local_6c;
              do {
                while( true ) {
                  pbVar7 = local_d0 + 1;
                  uVar25 = (uint)*local_d0;
                  iVar5 = uVar25 << 0xf;
                  piVar13 = &local_4c;
                  psVar14 = psVar18;
                  do {
                    piVar13 = piVar13 + 1;
                    if (-1 < *piVar13) {
                      iVar1 = uVar20 * *piVar13 + local_ec;
                      if (-1 < local_68[0]) {
                        iVar5 = (int)*psVar14 * (*(byte *)(iVar1 + local_68[0]) - uVar25) + iVar5;
                      }
                      if (-1 < local_68[1]) {
                        iVar5 = (int)psVar14[1] * (*(byte *)(iVar1 + local_68[1]) - uVar25) + iVar5;
                      }
                      if (-1 < local_68[2]) {
                        iVar5 = (int)psVar14[2] * (*(byte *)(iVar1 + local_68[2]) - uVar25) + iVar5;
                      }
                      if (-1 < local_68[3]) {
                        iVar5 = (int)psVar14[3] * (*(byte *)(iVar1 + local_68[3]) - uVar25) + iVar5;
                      }
                      if (-1 < local_58) {
                        iVar5 = (int)psVar14[4] * (*(byte *)(iVar1 + local_58) - uVar25) + iVar5;
                      }
                      if (-1 < local_54) {
                        iVar5 = (int)psVar14[5] * (*(byte *)(iVar1 + local_54) - uVar25) + iVar5;
                      }
                      if (-1 < local_50) {
                        iVar5 = (int)psVar14[6] * (*(byte *)(iVar1 + local_50) - uVar25) + iVar5;
                      }
                      if (-1 < local_4c) {
                        iVar5 = (int)psVar14[7] * (*(byte *)(iVar1 + local_4c) - uVar25) + iVar5;
                      }
                    }
                    psVar14 = psVar14 + 8;
                  } while (aiStack_2c != piVar13);
                  uVar25 = iVar5 + 0x4000 >> 0xf;
                  local_d0 = pbVar7;
                  if (uVar25 < 0x100) break;
                  uVar17 = 0xff;
                  if ((int)uVar25 < 1) {
                    uVar17 = 0;
                  }
                  local_ec = local_ec + 1;
                  local_c4 = local_c4 + 1;
                  *local_c4 = uVar17;
                  if (pbVar6 == pbVar7) goto LAB_0032f2ca;
                }
                local_c4 = local_c4 + 1;
                *local_c4 = (char)uVar25;
                local_ec = local_ec + 1;
              } while (pbVar6 != pbVar7);
            }
          }
        }
        else {
          local_e8 = local_dc;
          local_ec = uVar3 + uVar20 * uVar26 + __n * uVar25 + uVar19;
          do {
            while( true ) {
              local_100 = 0;
              psVar14 = psVar18 + 8;
              uVar25 = local_ec;
              do {
                pbVar7 = (byte *)(uVar25 + 1);
                iVar5 = uVar25 - uVar19;
                psVar15 = psVar14 + 8;
                pbVar6 = (byte *)(uVar25 - uVar19);
                uVar25 = uVar25 + uVar20;
                local_100 = local_100 +
                            (int)psVar14[-1] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 7) +
                            (int)psVar14[-2] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 6) +
                            (int)psVar14[-3] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 5) +
                            (int)psVar14[-4] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 4) +
                            (int)psVar14[-5] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 3) +
                            (int)psVar14[-6] * (int)(short)(ushort)*(byte *)(iVar5 + __n * 2) +
                            (int)psVar14[-8] * (int)(short)(ushort)*pbVar6 +
                            (int)(short)(ushort)*pbVar7 * (int)psVar14[-7];
                psVar14 = psVar15;
              } while (psVar15 != psVar18 + 0x48);
              uVar25 = local_100 + 0x4000 >> 0xf;
              if (uVar25 < 0x100) break;
              uVar17 = 0xff;
              if ((int)uVar25 < 1) {
                uVar17 = 0;
              }
              local_ec = local_ec + 1;
              local_e8 = local_e8 + 1;
              *local_e8 = uVar17;
              if (local_dc + __n == local_e8) goto LAB_0032f2ca;
            }
            local_ec = local_ec + 1;
            local_e8 = local_e8 + 1;
            *local_e8 = (char)uVar25;
          } while (local_dc + __n != local_e8);
        }
LAB_0032f2ca:
        local_dc = local_dc + __n;
        local_d8 = local_d8 + 2;
        local_d4 = puVar12;
      } while ((ushort *)(iVar16 + iVar11 * local_94 + iVar10 * 2) != puVar12);
      local_94 = local_94 + 1;
    } while (local_94 < local_90);
  }
  return;
}

