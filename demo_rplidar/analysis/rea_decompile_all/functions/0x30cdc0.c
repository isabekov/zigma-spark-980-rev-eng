// rea decompile_all
// name: FUN_0030cdc0
// address: 0x30cdc0
// body: available
// range: 0x30cdc0-0x30cf6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030cdc0(int param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  int iVar27;
  int iVar28;
  undefined2 *in_r12;
  bool bVar29;
  undefined1 *local_44;
  byte *local_40;
  int local_3c;
  
  local_3c = *param_2;
  iVar12 = *(int *)(param_1 + 8);
  iVar16 = *(int *)(param_1 + 4);
  local_40 = (byte *)(**(int **)(iVar16 + 0x2c) * local_3c + *(int *)(iVar16 + 0x10));
  iVar19 = param_2[1];
  local_44 = (undefined1 *)(**(int **)(iVar12 + 0x2c) * local_3c + *(int *)(iVar12 + 0x10));
  if (local_3c < iVar19) {
    do {
      piVar14 = *(int **)(param_1 + 0xc);
      iVar3 = *(int *)(iVar16 + 0xc) * 3;
      iVar22 = piVar14[1];
      iVar24 = *piVar14;
      bVar29 = (char)piVar14[10] != '\0';
      iVar4 = piVar14[2];
      if (bVar29) {
        in_r12 = &DAT_004f1060;
      }
      iVar27 = piVar14[8];
      if (!bVar29) {
        in_r12 = &DAT_004f5260;
      }
      iVar5 = piVar14[3];
      iVar28 = piVar14[9];
      iVar6 = piVar14[4];
      iVar7 = piVar14[5];
      iVar8 = piVar14[6];
      iVar9 = piVar14[7];
      if (0 < iVar3) {
        iVar12 = 0;
        pbVar25 = local_40;
        puVar26 = local_44;
        do {
          pbVar1 = pbVar25 + 2;
          iVar12 = iVar12 + 3;
          bVar2 = *pbVar25;
          uVar17 = (uint)(ushort)in_r12[pbVar25[1]];
          pbVar25 = pbVar25 + iVar24;
          uVar10 = (uint)(ushort)in_r12[*pbVar1];
          uVar20 = (uint)(ushort)in_r12[bVar2];
          uVar23 = 0xffffffff;
          uVar21 = 0xffffffff;
          uVar18 = (uint)(ushort)(&DAT_004eb860)
                                 [(int)(uVar10 * iVar8 + uVar20 * iVar6 + uVar17 * iVar7 + 0x800) >>
                                  0xc];
          uVar13 = (int)(uVar18 * 0x128 + -0x142666) >> 0xf;
          uVar11 = 0xffffffff;
          uVar15 = (int)(
                        "CbRFR[ SFS[ OFVF GGHHGIFHFGGFHFIGJIKMLONPWPYOZM[I\\G]F^F_G_H^I]H^G NPLQKSJXIZH[ NPMQLSKXJZI[G[FZEX WPYQZS[X\\Z][ WPXQYSZX[Z\\[^[_Z`X O[V["
                        + ((ushort)(&DAT_004eb860)
                                   [(int)(uVar10 * iVar5 + uVar20 * iVar22 + uVar17 * iVar4 + 0x800)
                                    >> 0xc] - uVar18) * 500 + 0x78) >> 0xf;
          uVar10 = (int)(
                        "CbRFR[ SFS[ OFVF GGHHGIFHFGGFHFIGJIKMLONPWPYOZM[I\\G]F^F_G_H^I]H^G NPLQKSJXIZH[ NPMQLSKXJZI[G[FZEX WPYQZS[X\\Z][ WPXQYSZX[Z\\[^[_Z`X O[V["
                        + (uVar18 - (ushort)(&DAT_004eb860)
                                            [(int)(uVar10 * iVar28 +
                                                   uVar20 * iVar9 + uVar17 * iVar27 + 0x800) >> 0xc]
                          ) * 200 + 0x78) >> 0xf;
          if ((int)uVar15 < 1) {
            uVar23 = 0;
          }
          if ((int)uVar13 < 1) {
            uVar11 = 0;
          }
          if ((int)uVar10 < 1) {
            uVar21 = 0;
          }
          if (0xff < uVar15) {
            uVar15 = uVar23;
          }
          if (0xff < uVar10) {
            uVar10 = uVar21;
          }
          if (0xff < uVar13) {
            uVar13 = uVar11;
          }
          puVar26[1] = (char)uVar15;
          puVar26[2] = (char)uVar10;
          *puVar26 = (char)uVar13;
          puVar26 = puVar26 + 3;
        } while (iVar12 < iVar3);
        iVar16 = *(int *)(param_1 + 4);
        iVar12 = *(int *)(param_1 + 8);
        iVar19 = param_2[1];
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + *(int *)(iVar16 + 0x30);
      local_44 = local_44 + *(int *)(iVar12 + 0x30);
    } while (local_3c < iVar19);
  }
  return;
}

