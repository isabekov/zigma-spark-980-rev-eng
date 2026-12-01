// rea decompile_all
// name: FUN_0030e8bc
// address: 0x30e8bc
// body: available
// range: 0x30e8bc-0x30ea65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e8bc(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int local_3c;
  byte *local_38;
  int local_34;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 4);
  local_34 = *param_2;
  iVar4 = param_2[1];
  local_38 = (byte *)(**(int **)(iVar7 + 0x2c) * local_34 + *(int *)(iVar7 + 0x10));
  local_3c = **(int **)(iVar6 + 0x2c) * local_34 + *(int *)(iVar6 + 0x10);
  if (local_34 < iVar4) {
    do {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar1 = *(int *)(iVar7 + 0xc) * 3;
      iVar9 = piVar2[2];
      iVar13 = *piVar2;
      uVar16 = piVar2[1];
      iVar17 = piVar2[4];
      iVar10 = piVar2[3];
      iVar12 = piVar2[5];
      if (0 < iVar1) {
        if (iVar13 == 4) {
          iVar6 = 0;
          iVar4 = local_3c;
          pbVar11 = local_38;
          do {
            iVar6 = iVar6 + 3;
            uVar14 = (uint)*pbVar11;
            uVar8 = uVar14 + ((int)((pbVar11[1] - 0x80) * iVar9 + 0x2000) >> 0xe);
            uVar3 = uVar14 + ((int)((pbVar11[2] - 0x80) * iVar12 + 0x2000) >> 0xe);
            uVar5 = 0xffffffff;
            uVar14 = uVar14 + ((int)((pbVar11[2] - 0x80) * iVar17 + (pbVar11[1] - 0x80) * iVar10 +
                                    0x2000) >> 0xe);
            uVar15 = 0xffffffff;
            if ((int)uVar3 < 1) {
              uVar15 = 0;
            }
            if (0xff < uVar3) {
              uVar3 = uVar15;
            }
            uVar15 = 0xffffffff;
            if ((int)uVar14 < 1) {
              uVar15 = 0;
            }
            *(char *)(iVar4 + uVar16) = (char)uVar3;
            if ((int)uVar8 < 1) {
              uVar5 = 0;
            }
            if (0xff < uVar14) {
              uVar14 = uVar15;
            }
            if (0xff < uVar8) {
              uVar8 = uVar5;
            }
            *(char *)(iVar4 + 1) = (char)uVar14;
            *(char *)(iVar4 + (uVar16 ^ 2)) = (char)uVar8;
            *(undefined1 *)(iVar4 + 3) = 0xff;
            iVar4 = iVar4 + 4;
            pbVar11 = pbVar11 + 3;
          } while (iVar6 < iVar1);
        }
        else {
          iVar6 = 0;
          iVar4 = local_3c;
          pbVar11 = local_38;
          do {
            iVar6 = iVar6 + 3;
            uVar14 = (uint)*pbVar11;
            uVar3 = uVar14 + ((int)((pbVar11[2] - 0x80) * iVar12 + 0x2000) >> 0xe);
            uVar8 = uVar14 + ((int)((pbVar11[1] - 0x80) * iVar9 + 0x2000) >> 0xe);
            uVar14 = uVar14 + ((int)((pbVar11[1] - 0x80) * iVar10 + (pbVar11[2] - 0x80) * iVar17 +
                                    0x2000) >> 0xe);
            uVar15 = 0xffffffff;
            if ((int)uVar3 < 1) {
              uVar15 = 0;
            }
            uVar5 = 0xffffffff;
            if ((int)uVar8 < 1) {
              uVar5 = 0;
            }
            if (0xff < uVar3) {
              uVar3 = uVar15;
            }
            uVar15 = 0xffffffff;
            if ((int)uVar14 < 1) {
              uVar15 = 0;
            }
            if (0xff < uVar14) {
              uVar14 = uVar15;
            }
            if (0xff < uVar8) {
              uVar8 = uVar5;
            }
            *(char *)(iVar4 + uVar16) = (char)uVar3;
            *(char *)(iVar4 + 1) = (char)uVar14;
            *(char *)(iVar4 + (uVar16 ^ 2)) = (char)uVar8;
            iVar4 = iVar4 + iVar13;
            pbVar11 = pbVar11 + 3;
          } while (iVar6 < iVar1);
        }
        iVar4 = param_2[1];
        iVar7 = *(int *)(param_1 + 4);
        iVar6 = *(int *)(param_1 + 8);
      }
      local_34 = local_34 + 1;
      local_38 = local_38 + *(int *)(iVar7 + 0x30);
      local_3c = local_3c + *(int *)(iVar6 + 0x30);
    } while (local_34 < iVar4);
  }
  return;
}

