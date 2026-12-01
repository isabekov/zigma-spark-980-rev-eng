// rea decompile_all
// name: FUN_0032ea50
// address: 0x32ea50
// body: available
// range: 0x32ea50-0x32f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ea50(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 undefined8 *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  size_t __n;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  uint in_fpscr;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  byte *local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  undefined1 *local_c0;
  short *local_bc;
  ushort *local_b8;
  int local_6c;
  int local_68;
  undefined4 local_4c;
  int local_48 [4];
  int local_38 [5];
  
  uVar23 = (*param_1 & 0xfff) >> 3;
  __n = uVar23 + 1;
  uVar13 = ((uint *)param_1[10])[1];
  uVar24 = param_1[0xc];
  uVar14 = *(uint *)param_1[10];
  local_68 = *(int *)param_2[10];
  iVar15 = ((int *)param_2[10])[1];
  uVar6 = param_1[4];
  uVar31 = VectorFloatToSigned(*param_7,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar31 < 0x100) {
    uVar31 = uVar31 & 0xff;
  }
  else if ((int)uVar31 < 1) {
    uVar31 = 0;
  }
  else {
    uVar31 = 0xff;
  }
  uVar32 = VectorFloatToSigned(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar32 < 0x100) {
    uVar32 = uVar32 & 0xff;
  }
  else if ((int)uVar32 < 1) {
    uVar32 = 0;
  }
  else {
    uVar32 = 0xff;
  }
  uVar33 = VectorFloatToSigned(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar33 < 0x100) {
    uVar33 = uVar33 & 0xff;
  }
  else if ((int)uVar33 < 1) {
    uVar33 = 0;
  }
  else {
    uVar33 = 0xff;
  }
  uVar34 = VectorFloatToSigned(param_7[3],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar34 < 0x100) {
    uVar34 = uVar34 & 0xff;
  }
  else if ((int)uVar34 < 1) {
    uVar34 = 0;
  }
  else {
    uVar34 = 0xff;
  }
  local_4c = uVar31 | uVar32 << 8 | uVar33 << 0x10 | uVar34 << 0x18;
  iVar11 = param_6;
  if (param_6 == 5) {
    iVar11 = 4;
  }
  uVar31 = uVar13 - 3 & ~((int)(uVar13 - 3) >> 0x1f);
  uVar32 = uVar14 - 3 & ~((int)(uVar14 - 3) >> 0x1f);
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar15 = local_68 * iVar15;
    local_68 = 1;
  }
  else if (local_68 < 1) {
    return;
  }
  iVar7 = __n * 2;
  iVar4 = __n * 3;
  if (0 < iVar15) {
    local_6c = 0;
    do {
      iVar18 = param_4[4];
      iVar16 = param_4[0xc];
      local_c0 = (undefined1 *)(param_2[4] + param_2[0xc] * local_6c + -1);
      local_bc = (short *)(param_3[4] + param_3[0xc] * local_6c + 2);
      local_b8 = (ushort *)(iVar18 + iVar16 * local_6c);
      do {
        puVar17 = local_b8 + 1;
        uVar34 = (int)local_bc[-1] - 1;
        uVar33 = (int)*local_bc - 1;
        psVar19 = (short *)(param_5 + (uint)*local_b8 * 0x20);
        bVar30 = uVar34 <= uVar31;
        bVar29 = uVar31 == uVar34;
        if (bVar30 && !bVar29) {
          bVar30 = uVar33 <= uVar32;
          bVar29 = uVar32 == uVar33;
        }
        if (!bVar30 || bVar29) {
          if ((param_6 != 5) ||
             (((uint)(int)local_bc[-1] < uVar13 && ((uint)(int)*local_bc < uVar14)))) {
            if ((iVar11 == 0) &&
               (((int)uVar14 <= (int)uVar33 || ((int)uVar13 <= (int)uVar34 || (int)uVar34 < -3)) ||
                (int)uVar33 < -3)) {
              memcpy(local_c0 + 1,&local_4c,__n);
            }
            else {
              iVar20 = 0;
              do {
                iVar28 = FUN_00351ffc(uVar34 + iVar20,uVar13,iVar11);
                local_48[iVar20] = __n * iVar28;
                iVar28 = FUN_00351ffc(uVar33 + iVar20,uVar14,iVar11);
                local_38[iVar20] = iVar28;
                iVar20 = iVar20 + 1;
              } while (iVar20 != 4);
              iVar20 = -local_48[3];
              pbVar22 = (byte *)(uVar24 * local_38[0] + local_48[3] + uVar6);
              local_d0 = local_c0;
              pbVar9 = (byte *)(uVar6 + uVar24 * local_38[3] + local_48[3]);
              local_d8 = (byte *)(uVar24 * local_38[1] + local_48[3] + uVar6);
              pbVar21 = (byte *)(uVar6 + uVar24 * local_38[2] + local_48[3]);
              pbVar25 = (byte *)&local_4c;
              do {
                pbVar26 = pbVar25 + 1;
                uVar33 = (uint)*pbVar25;
                iVar28 = uVar33 * 0x8000;
                if (-1 < local_38[0]) {
                  if (-1 < local_48[0]) {
                    iVar28 = (int)*psVar19 * (pbVar22[iVar20 + local_48[0]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[1]) {
                    iVar28 = (int)psVar19[1] * (pbVar22[iVar20 + local_48[1]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[2]) {
                    iVar28 = (int)psVar19[2] * (pbVar22[iVar20 + local_48[2]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[3]) {
                    iVar28 = (int)psVar19[3] * (*pbVar22 - uVar33) + iVar28;
                  }
                }
                if (-1 < local_38[1]) {
                  if (-1 < local_48[0]) {
                    iVar28 = (int)psVar19[4] * (local_d8[iVar20 + local_48[0]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[1]) {
                    iVar28 = (int)psVar19[5] * (local_d8[iVar20 + local_48[1]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[2]) {
                    iVar28 = (int)psVar19[6] * (local_d8[iVar20 + local_48[2]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[3]) {
                    iVar28 = (int)psVar19[7] * (*local_d8 - uVar33) + iVar28;
                  }
                }
                if (-1 < local_38[2]) {
                  if (-1 < local_48[0]) {
                    iVar28 = (int)psVar19[8] * (pbVar21[iVar20 + local_48[0]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[1]) {
                    iVar28 = (int)psVar19[9] * (pbVar21[iVar20 + local_48[1]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[2]) {
                    iVar28 = (int)psVar19[10] * (pbVar21[iVar20 + local_48[2]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[3]) {
                    iVar28 = (int)psVar19[0xb] * (*pbVar21 - uVar33) + iVar28;
                  }
                }
                if (-1 < local_38[3]) {
                  if (-1 < local_48[0]) {
                    iVar28 = (int)psVar19[0xc] * (pbVar9[iVar20 + local_48[0]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[1]) {
                    iVar28 = (int)psVar19[0xd] * (pbVar9[iVar20 + local_48[1]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[2]) {
                    iVar28 = (int)psVar19[0xe] * (pbVar9[iVar20 + local_48[2]] - uVar33) + iVar28;
                  }
                  if (-1 < local_48[3]) {
                    iVar28 = (int)psVar19[0xf] * (*pbVar9 - uVar33) + iVar28;
                  }
                }
                uVar33 = iVar28 + 0x4000 >> 0xf;
                if (uVar33 < 0x100) {
                  local_d0[1] = (char)uVar33;
                }
                else {
                  uVar10 = 0xff;
                  if ((int)uVar33 < 1) {
                    uVar10 = 0;
                  }
                  local_d0[1] = uVar10;
                }
                local_d0 = local_d0 + 1;
                pbVar9 = pbVar9 + 1;
                pbVar21 = pbVar21 + 1;
                pbVar22 = pbVar22 + 1;
                local_d8 = local_d8 + 1;
                pbVar25 = pbVar26;
              } while ((byte *)((int)&local_4c + __n) != pbVar26);
            }
          }
        }
        else {
          local_d4 = local_c0;
          iVar28 = uVar24 * uVar33 + __n * uVar34 + uVar6;
          iVar20 = iVar28 + uVar24 * 2;
          do {
            iVar27 = iVar28 + uVar24;
            pbVar25 = (byte *)(iVar28 + uVar24);
            iVar5 = iVar20 + uVar23;
            iVar8 = uVar24 + iVar20;
            iVar12 = iVar28 + uVar23;
            pbVar3 = (byte *)(iVar28 + uVar24 * 2);
            pbVar9 = (byte *)(iVar20 + uVar24 * -2);
            pbVar21 = (byte *)(iVar28 + iVar7);
            pbVar22 = (byte *)(iVar20 + uVar24);
            pbVar26 = (byte *)(iVar28 + iVar4);
            iVar28 = iVar28 + 1;
            pbVar1 = (byte *)(iVar20 + iVar7);
            pbVar2 = (byte *)(iVar20 + iVar4);
            iVar20 = iVar20 + 1;
            uVar34 = 0xffffffff;
            uVar33 = (int)psVar19[3] * (int)(short)(ushort)*pbVar26 +
                     (int)psVar19[2] * (int)(short)(ushort)*pbVar21 +
                     (int)*psVar19 * (int)(short)(ushort)*pbVar9 +
                     (int)(short)(ushort)*(byte *)(iVar12 + 1) * (int)psVar19[1] +
                     (int)psVar19[7] * (int)(short)(ushort)*(byte *)(iVar27 + iVar4) +
                     (int)psVar19[6] * (int)(short)(ushort)*(byte *)(iVar27 + iVar7) +
                     (int)psVar19[4] * (int)(short)(ushort)*pbVar25 +
                     (int)(short)(ushort)*(byte *)(iVar27 + uVar23 + 1) * (int)psVar19[5] +
                     (int)psVar19[0xb] * (int)(short)(ushort)*pbVar2 +
                     (int)psVar19[10] * (int)(short)(ushort)*pbVar1 +
                     (int)psVar19[8] * (int)(short)(ushort)*pbVar3 +
                     (int)(short)(ushort)*(byte *)(iVar5 + 1) * (int)psVar19[9] +
                     (int)psVar19[0xf] * (int)(short)(ushort)*(byte *)(iVar8 + iVar4) +
                     (int)psVar19[0xe] * (int)(short)(ushort)*(byte *)(iVar8 + iVar7) +
                     (int)psVar19[0xc] * (int)(short)(ushort)*pbVar22 +
                     (int)(short)(ushort)*(byte *)(iVar8 + uVar23 + 1) * (int)psVar19[0xd] + 0x4000
                     >> 0xf;
            if ((int)uVar33 < 1) {
              uVar34 = 0;
            }
            if (0xff < uVar33) {
              uVar33 = uVar34;
            }
            local_d4 = local_d4 + 1;
            *local_d4 = (char)uVar33;
          } while (local_c0 + __n != local_d4);
        }
        local_c0 = local_c0 + __n;
        local_bc = local_bc + 2;
        local_b8 = puVar17;
      } while ((ushort *)(iVar18 + iVar16 * local_6c + iVar15 * 2) != puVar17);
      local_6c = local_6c + 1;
    } while (local_6c < local_68);
  }
  return;
}

