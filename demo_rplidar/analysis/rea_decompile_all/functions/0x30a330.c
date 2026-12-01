// rea decompile_all
// name: FUN_0030a330
// address: 0x30a330
// body: available
// range: 0x30a330-0x30a65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a330(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *local_6c;
  byte *local_68;
  int local_50;
  byte *local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_30 [3];
  
  uVar4 = *param_2;
  iVar17 = *(int *)(param_1 + 0x14);
  uVar8 = param_2[1];
  iVar1 = *(int *)(param_1 + 0x18);
  local_44 = iVar1 * ((int)uVar4 / 2);
  local_30[0] = iVar17 / 2;
  local_30[1] = iVar1 - iVar17 / 2;
  uVar12 = uVar4 & 1;
  local_50 = uVar4 * 2;
  local_48 = *(int *)(param_1 + 0xc) + local_44;
  if ((int)uVar4 < 0) {
    uVar12 = -uVar12;
  }
  local_4c = (byte *)(iVar1 * local_50 + *(int *)(param_1 + 8));
  local_44 = *(int *)(param_1 + 0x10) + local_44;
  local_40 = *(uint *)(param_1 + 0x1c);
  uVar4 = *(uint *)(param_1 + 0x20);
  if (uVar12 == 1) {
    uVar9 = local_40 & 1;
    uVar12 = uVar4 & 1;
    local_40 = local_40 + 1;
    uVar4 = uVar4 + 1;
    local_48 = local_48 + local_30[uVar9];
    local_44 = local_44 + local_30[uVar12];
  }
  if (local_50 < (int)(uVar8 << 1)) {
    iVar2 = uVar4 - local_40;
    do {
      uVar12 = iVar2 + local_40;
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x10);
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x2c);
      if (1 < iVar17) {
        local_6c = (byte *)(local_48 + -1);
        iVar15 = 0;
        local_68 = (byte *)(local_44 + -1);
        iVar13 = iVar5 * local_50 + 6 + iVar3;
        pbVar14 = local_4c;
        iVar3 = iVar3 + local_50 * iVar5 + iVar5 + 6;
        pbVar18 = local_4c + iVar1;
        do {
          uVar11 = 0xffffffff;
          uVar16 = 0xffffffff;
          iVar15 = iVar15 + 1;
          local_68 = local_68 + 1;
          local_6c = local_6c + 1;
          iVar17 = (*pbVar14 - 0x10 & ~((int)(*pbVar14 - 0x10) >> 0x1f)) * 0x129fbe;
          iVar6 = (*local_68 - 0x80) * 0x198937 + 0x80000;
          iVar5 = (*local_6c - 0x80) * -0x64189 + (*local_68 - 0x80) * -0xd020c + 0x80000;
          iVar1 = (*local_6c - 0x80) * 0x2049ba + 0x80000;
          uVar9 = iVar6 + iVar17 >> 0x14;
          uVar4 = iVar17 + iVar5 >> 0x14;
          if ((int)uVar9 < 1) {
            uVar11 = 0;
          }
          uVar7 = iVar1 + iVar17 >> 0x14;
          if (0xff < uVar9) {
            uVar9 = uVar11;
          }
          *(char *)(iVar13 + -4) = (char)uVar9;
          uVar9 = 0xffffffff;
          if ((int)uVar4 < 1) {
            uVar9 = 0;
          }
          uVar11 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar4) {
            uVar4 = uVar9;
          }
          if (0xff < uVar7) {
            uVar7 = uVar11;
          }
          *(char *)(iVar13 + -5) = (char)uVar4;
          *(char *)(iVar13 + -6) = (char)uVar7;
          uVar11 = 0xffffffff;
          iVar17 = (pbVar14[1] - 0x10 & ~((int)(pbVar14[1] - 0x10) >> 0x1f)) * 0x129fbe;
          uVar9 = iVar6 + iVar17 >> 0x14;
          uVar4 = iVar5 + iVar17 >> 0x14;
          if ((int)uVar9 < 1) {
            uVar11 = 0;
          }
          uVar7 = iVar17 + iVar1 >> 0x14;
          if ((int)uVar4 < 1) {
            uVar16 = 0;
          }
          if (0xff < uVar9) {
            uVar9 = uVar11;
          }
          if (0xff < uVar4) {
            uVar4 = uVar16;
          }
          uVar11 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar7) {
            uVar7 = uVar11;
          }
          *(char *)(iVar13 + -1) = (char)uVar9;
          *(char *)(iVar13 + -2) = (char)uVar4;
          uVar11 = 0xffffffff;
          *(char *)(iVar13 + -3) = (char)uVar7;
          uVar16 = 0xffffffff;
          iVar17 = (*pbVar18 - 0x10 & ~((int)(*pbVar18 - 0x10) >> 0x1f)) * 0x129fbe;
          uVar9 = iVar6 + iVar17 >> 0x14;
          uVar4 = iVar5 + iVar17 >> 0x14;
          if ((int)uVar9 < 1) {
            uVar11 = 0;
          }
          uVar7 = iVar17 + iVar1 >> 0x14;
          if ((int)uVar4 < 1) {
            uVar16 = 0;
          }
          if (0xff < uVar9) {
            uVar9 = uVar11;
          }
          if (0xff < uVar4) {
            uVar4 = uVar16;
          }
          uVar11 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar7) {
            uVar7 = uVar11;
          }
          *(char *)(iVar3 + -4) = (char)uVar9;
          *(char *)(iVar3 + -5) = (char)uVar4;
          uVar10 = 0xffffffff;
          *(char *)(iVar3 + -6) = (char)uVar7;
          uVar7 = 0xffffffff;
          iVar17 = (pbVar18[1] - 0x10 & ~((int)(pbVar18[1] - 0x10) >> 0x1f)) * 0x129fbe;
          uVar11 = iVar6 + iVar17 >> 0x14;
          uVar9 = iVar5 + iVar17 >> 0x14;
          uVar4 = iVar1 + iVar17 >> 0x14;
          uVar16 = 0xffffffff;
          if ((int)uVar11 < 1) {
            uVar10 = 0;
          }
          if ((int)uVar9 < 1) {
            uVar7 = 0;
          }
          if ((int)uVar4 < 1) {
            uVar16 = 0;
          }
          if (0xff < uVar11) {
            uVar11 = uVar10;
          }
          *(char *)(iVar3 + -1) = (char)uVar11;
          if (0xff < uVar9) {
            uVar9 = uVar7;
          }
          if (0xff < uVar4) {
            uVar4 = uVar16;
          }
          *(char *)(iVar3 + -2) = (char)uVar9;
          *(char *)(iVar3 + -3) = (char)uVar4;
          iVar17 = *(int *)(param_1 + 0x14);
          iVar13 = iVar13 + 6;
          pbVar14 = pbVar14 + 2;
          iVar3 = iVar3 + 6;
          pbVar18 = pbVar18 + 2;
        } while (iVar15 < iVar17 / 2);
        iVar1 = *(int *)(param_1 + 0x18);
      }
      uVar4 = local_40 & 1;
      local_4c = local_4c + iVar1 * 2;
      local_50 = local_50 + 2;
      local_40 = local_40 + 1;
      local_44 = local_44 + local_30[uVar12 & 1];
      local_48 = local_48 + local_30[uVar4];
    } while (local_50 < (int)(uVar8 << 1));
  }
  return;
}

