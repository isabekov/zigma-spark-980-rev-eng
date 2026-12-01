// rea decompile_all
// name: FUN_0030a990
// address: 0x30a990
// body: available
// range: 0x30a990-0x30acdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a990(int param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int local_70;
  byte *local_6c;
  byte *local_68;
  int local_50;
  byte *local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_30 [3];
  
  uVar13 = *param_2;
  iVar7 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = param_2[1];
  local_44 = iVar3 * ((int)uVar13 / 2);
  uVar11 = uVar13 & 1;
  local_50 = uVar13 * 2;
  local_48 = *(int *)(param_1 + 0xc) + local_44;
  local_30[1] = iVar3 - iVar7 / 2;
  if ((int)uVar13 < 0) {
    uVar11 = -uVar11;
  }
  local_44 = *(int *)(param_1 + 0x10) + local_44;
  local_30[0] = iVar7 / 2;
  local_4c = (byte *)(iVar3 * local_50 + *(int *)(param_1 + 8));
  local_40 = *(uint *)(param_1 + 0x1c);
  uVar13 = *(uint *)(param_1 + 0x20);
  if (uVar11 == 1) {
    uVar14 = local_40 & 1;
    uVar11 = uVar13 & 1;
    local_40 = local_40 + 1;
    uVar13 = uVar13 + 1;
    local_48 = local_48 + local_30[uVar14];
    local_44 = local_44 + local_30[uVar11];
  }
  if (local_50 < (int)(uVar4 << 1)) {
    iVar5 = uVar13 - local_40;
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x10);
      uVar11 = iVar5 + local_40;
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x2c);
      if (1 < iVar7) {
        local_6c = (byte *)(local_48 + -1);
        local_68 = (byte *)(local_44 + -1);
        local_70 = 0;
        iVar9 = iVar6 * local_50 + 8 + iVar10;
        iVar6 = iVar10 + local_50 * iVar6 + iVar6 + 8;
        pbVar16 = local_4c;
        pbVar19 = local_4c + iVar3;
        do {
          uVar18 = 0xffffffff;
          uVar17 = 0xffffffff;
          local_68 = local_68 + 1;
          bVar1 = *local_68;
          iVar7 = (*pbVar16 - 0x10 & ~((int)(*pbVar16 - 0x10) >> 0x1f)) * 0x129fbe;
          local_70 = local_70 + 1;
          local_6c = local_6c + 1;
          bVar2 = *local_6c;
          *(undefined1 *)(iVar9 + -5) = 0xff;
          iVar8 = (bVar1 - 0x80) * 0x198937 + 0x80000;
          iVar10 = (bVar2 - 0x80) * -0x64189 + (bVar1 - 0x80) * -0xd020c + 0x80000;
          iVar3 = (bVar2 - 0x80) * 0x2049ba + 0x80000;
          uVar14 = iVar8 + iVar7 >> 0x14;
          uVar13 = iVar7 + iVar10 >> 0x14;
          if ((int)uVar14 < 1) {
            uVar18 = 0;
          }
          uVar12 = iVar3 + iVar7 >> 0x14;
          if (0xff < uVar14) {
            uVar14 = uVar18;
          }
          *(char *)(iVar9 + -6) = (char)uVar14;
          uVar14 = 0xffffffff;
          if ((int)uVar13 < 1) {
            uVar14 = 0;
          }
          uVar18 = 0xffffffff;
          if ((int)uVar12 < 1) {
            uVar18 = 0;
          }
          if (0xff < uVar13) {
            uVar13 = uVar14;
          }
          if (0xff < uVar12) {
            uVar12 = uVar18;
          }
          *(char *)(iVar9 + -7) = (char)uVar13;
          *(char *)(iVar9 + -8) = (char)uVar12;
          uVar18 = 0xffffffff;
          bVar1 = pbVar16[1];
          *(undefined1 *)(iVar9 + -1) = 0xff;
          iVar7 = (bVar1 - 0x10 & ~((int)(bVar1 - 0x10) >> 0x1f)) * 0x129fbe;
          uVar14 = iVar8 + iVar7 >> 0x14;
          uVar13 = iVar10 + iVar7 >> 0x14;
          if ((int)uVar14 < 1) {
            uVar18 = 0;
          }
          uVar12 = iVar7 + iVar3 >> 0x14;
          if ((int)uVar13 < 1) {
            uVar17 = 0;
          }
          if (0xff < uVar14) {
            uVar14 = uVar18;
          }
          if (0xff < uVar13) {
            uVar13 = uVar17;
          }
          uVar17 = 0xffffffff;
          if ((int)uVar12 < 1) {
            uVar17 = 0;
          }
          if (0xff < uVar12) {
            uVar12 = uVar17;
          }
          *(char *)(iVar9 + -2) = (char)uVar14;
          *(char *)(iVar9 + -3) = (char)uVar13;
          uVar18 = 0xffffffff;
          *(char *)(iVar9 + -4) = (char)uVar12;
          uVar17 = 0xffffffff;
          bVar1 = *pbVar19;
          *(undefined1 *)(iVar6 + -5) = 0xff;
          iVar7 = (bVar1 - 0x10 & ~((int)(bVar1 - 0x10) >> 0x1f)) * 0x129fbe;
          uVar14 = iVar8 + iVar7 >> 0x14;
          uVar13 = iVar10 + iVar7 >> 0x14;
          if ((int)uVar14 < 1) {
            uVar18 = 0;
          }
          uVar12 = iVar7 + iVar3 >> 0x14;
          if ((int)uVar13 < 1) {
            uVar17 = 0;
          }
          if (0xff < uVar14) {
            uVar14 = uVar18;
          }
          if (0xff < uVar13) {
            uVar13 = uVar17;
          }
          uVar17 = 0xffffffff;
          if ((int)uVar12 < 1) {
            uVar17 = 0;
          }
          if (0xff < uVar12) {
            uVar12 = uVar17;
          }
          *(char *)(iVar6 + -6) = (char)uVar14;
          *(char *)(iVar6 + -7) = (char)uVar13;
          uVar15 = 0xffffffff;
          *(char *)(iVar6 + -8) = (char)uVar12;
          uVar12 = 0xffffffff;
          bVar1 = pbVar19[1];
          *(undefined1 *)(iVar6 + -1) = 0xff;
          iVar7 = (bVar1 - 0x10 & ~((int)(bVar1 - 0x10) >> 0x1f)) * 0x129fbe;
          uVar17 = iVar8 + iVar7 >> 0x14;
          uVar14 = iVar10 + iVar7 >> 0x14;
          uVar13 = iVar3 + iVar7 >> 0x14;
          uVar18 = 0xffffffff;
          if ((int)uVar17 < 1) {
            uVar15 = 0;
          }
          if ((int)uVar14 < 1) {
            uVar12 = 0;
          }
          if ((int)uVar13 < 1) {
            uVar18 = 0;
          }
          if (0xff < uVar17) {
            uVar17 = uVar15;
          }
          if (0xff < uVar14) {
            uVar14 = uVar12;
          }
          if (0xff < uVar13) {
            uVar13 = uVar18;
          }
          *(char *)(iVar6 + -3) = (char)uVar14;
          *(char *)(iVar6 + -2) = (char)uVar17;
          *(char *)(iVar6 + -4) = (char)uVar13;
          iVar7 = *(int *)(param_1 + 0x14);
          iVar9 = iVar9 + 8;
          iVar6 = iVar6 + 8;
          pbVar16 = pbVar16 + 2;
          pbVar19 = pbVar19 + 2;
        } while (local_70 < iVar7 / 2);
        iVar3 = *(int *)(param_1 + 0x18);
      }
      uVar13 = local_40 & 1;
      local_4c = local_4c + iVar3 * 2;
      local_50 = local_50 + 2;
      local_40 = local_40 + 1;
      local_44 = local_44 + local_30[uVar11 & 1];
      local_48 = local_48 + local_30[uVar13];
    } while (local_50 < (int)(uVar4 << 1));
  }
  return;
}

