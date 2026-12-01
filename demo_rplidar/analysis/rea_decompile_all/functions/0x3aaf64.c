// rea decompile_all
// name: FUN_003aaf64
// address: 0x3aaf64
// body: available
// range: 0x3aaf64-0x3ab24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003aaf64(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  
  uVar13 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_3 == 1) {
    uVar13 = uVar13 + *param_2;
    if (0xfff0 < uVar13) {
      uVar13 = uVar13 - 0xfff1;
    }
    param_1 = param_1 + uVar13;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    return uVar13 | param_1 << 0x10;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      uVar13 = uVar13 + *param_2;
      param_1 = param_1 + uVar13;
      if (param_3 != 1) {
        uVar13 = uVar13 + param_2[1];
        param_1 = param_1 + uVar13;
        if (param_3 != 2) {
          uVar13 = uVar13 + param_2[2];
          param_1 = param_1 + uVar13;
          if (param_3 != 3) {
            uVar13 = uVar13 + param_2[3];
            param_1 = param_1 + uVar13;
            if (param_3 != 4) {
              uVar13 = uVar13 + param_2[4];
              param_1 = param_1 + uVar13;
              if (param_3 != 5) {
                uVar13 = uVar13 + param_2[5];
                param_1 = param_1 + uVar13;
                if (param_3 != 6) {
                  uVar13 = uVar13 + param_2[6];
                  param_1 = param_1 + uVar13;
                  if (param_3 != 7) {
                    uVar13 = uVar13 + param_2[7];
                    param_1 = param_1 + uVar13;
                    if (param_3 != 8) {
                      uVar13 = uVar13 + param_2[8];
                      param_1 = param_1 + uVar13;
                      if (param_3 != 9) {
                        uVar13 = uVar13 + param_2[9];
                        param_1 = param_1 + uVar13;
                        if (param_3 != 10) {
                          uVar13 = uVar13 + param_2[10];
                          param_1 = param_1 + uVar13;
                          if (param_3 != 0xb) {
                            uVar13 = uVar13 + param_2[0xb];
                            param_1 = param_1 + uVar13;
                            if (param_3 != 0xc) {
                              uVar13 = uVar13 + param_2[0xc];
                              param_1 = param_1 + uVar13;
                              if (param_3 != 0xd) {
                                bVar20 = param_3 != 0xe;
                                if (bVar20) {
                                  param_3 = (uint)param_2[0xe];
                                }
                                uVar13 = uVar13 + param_2[0xd];
                                param_1 = param_1 + uVar13;
                                if (bVar20) {
                                  uVar13 = uVar13 + param_3;
                                  param_1 = param_1 + uVar13;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (0xfff0 < uVar13) {
      uVar13 = uVar13 - 0xfff1;
    }
    return uVar13 | (param_1 % 0xfff1) * 0x10000;
  }
  if (param_3 < 0x15b0) {
LAB_003ab12c:
    uVar17 = param_3;
    pbVar12 = param_2;
    do {
      uVar17 = uVar17 - 0x10;
      iVar2 = uVar13 + *pbVar12;
      iVar1 = (uint)pbVar12[1] + iVar2;
      iVar9 = (uint)pbVar12[2] + iVar1;
      iVar10 = (uint)pbVar12[3] + iVar9;
      iVar15 = (uint)pbVar12[4] + iVar10;
      iVar6 = (uint)pbVar12[5] + iVar15;
      iVar3 = (uint)pbVar12[6] + iVar6;
      iVar11 = (uint)pbVar12[7] + iVar3;
      iVar18 = (uint)pbVar12[8] + iVar11;
      iVar7 = (uint)pbVar12[9] + iVar18;
      iVar4 = (uint)pbVar12[10] + iVar7;
      iVar14 = (uint)pbVar12[0xb] + iVar4;
      iVar19 = (uint)pbVar12[0xc] + iVar14;
      iVar8 = (uint)pbVar12[0xd] + iVar19;
      iVar5 = (uint)pbVar12[0xe] + iVar8;
      uVar13 = iVar5 + (uint)pbVar12[0xf];
      param_1 = param_1 + iVar2 + iVar1 + iVar9 + iVar10 + iVar15 + iVar6 + iVar3 + iVar11 + iVar18
                          + iVar7 + iVar4 + iVar14 + iVar19 + iVar8 + iVar5 + uVar13;
      pbVar12 = pbVar12 + 0x10;
    } while (0xf < uVar17);
    uVar17 = param_3 - 0x10 & 0xfffffff0;
    iVar1 = (param_3 - 0x11) - uVar17;
    param_2 = param_2 + uVar17 + 0x10;
    if ((param_3 & 0xf) != 0) goto LAB_003ab1dc;
  }
  else {
    do {
      uVar17 = param_3;
      param_3 = uVar17 - 0x15b0;
      pbVar12 = param_2 + 0x10;
      do {
        pbVar16 = pbVar12 + 0x10;
        iVar14 = uVar13 + pbVar12[-0x10];
        iVar18 = (uint)pbVar12[-0xf] + iVar14;
        iVar1 = (uint)pbVar12[-0xe] + iVar18;
        iVar2 = iVar1 + (uint)pbVar12[-0xd];
        iVar3 = iVar2 + (uint)pbVar12[-0xc];
        iVar4 = iVar3 + (uint)pbVar12[-0xb];
        iVar5 = iVar4 + (uint)pbVar12[-10];
        iVar6 = iVar5 + (uint)pbVar12[-9];
        iVar7 = iVar6 + (uint)pbVar12[-8];
        iVar8 = iVar7 + (uint)pbVar12[-7];
        iVar9 = iVar8 + (uint)pbVar12[-6];
        iVar10 = iVar9 + (uint)pbVar12[-5];
        iVar11 = iVar10 + (uint)pbVar12[-4];
        iVar19 = (uint)pbVar12[-3] + iVar11;
        iVar15 = (uint)pbVar12[-2] + iVar19;
        uVar13 = iVar15 + (uint)pbVar12[-1];
        param_1 = param_1 + iVar14 + iVar18 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7
                            + iVar8 + iVar9 + iVar10 + iVar11 + iVar19 + iVar15 + uVar13;
        pbVar12 = pbVar16;
      } while (param_2 + 0x15c0 != pbVar16);
      param_2 = param_2 + 0x15b0;
      param_1 = param_1 % 0xfff1;
      uVar13 = uVar13 % 0xfff1;
    } while (0x15af < param_3);
    if (param_3 == 0) goto LAB_003ab214;
    if (0xf < param_3) goto LAB_003ab12c;
    iVar1 = uVar17 - 0x15b1;
LAB_003ab1dc:
    pbVar12 = param_2 + -1;
    do {
      pbVar12 = pbVar12 + 1;
      uVar13 = uVar13 + *pbVar12;
      param_1 = param_1 + uVar13;
    } while (param_2 + iVar1 != pbVar12);
  }
  uVar13 = uVar13 % 0xfff1;
  param_1 = param_1 % 0xfff1;
LAB_003ab214:
  return uVar13 | param_1 << 0x10;
}

