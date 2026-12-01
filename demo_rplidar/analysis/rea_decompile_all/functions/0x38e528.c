// rea decompile_all
// name: FUN_0038e528
// address: 0x38e528
// body: available
// range: 0x38e528-0x38e78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e528(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int local_50;
  int local_4c;
  
  if (param_7 == 0) {
    iVar5 = 2;
    iVar6 = 0;
  }
  else {
    iVar5 = 0;
    iVar6 = 2;
  }
  if ((param_6 != 0) && (0 < param_5)) {
    local_4c = param_6;
    local_50 = param_1;
    do {
      if (param_5 < 0xb) {
        iVar12 = 0;
        iVar8 = local_50;
      }
      else {
        iVar12 = 0;
        iVar7 = local_50;
        iVar9 = param_3 + 0xc;
        iVar10 = local_50 + iVar5 + 0x24;
        iVar11 = local_50 + iVar6 + 0x24;
        do {
          iVar4 = iVar12 + 0xb;
          HintPreloadData(iVar11);
          iVar12 = iVar12 + 10;
          HintPreloadData(iVar7 + 0x25);
          HintPreloadData(iVar10);
          iVar8 = iVar7 + 0x1e;
          HintPreloadData(iVar9);
          *(char *)(iVar9 + -0xc) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x24) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x24) * 0x74c +
                            (uint)*(byte *)(iVar7 + 1) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -0xb) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x21) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x21) * 0x74c +
                            (uint)*(byte *)(iVar7 + 4) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -10) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x1e) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x1e) * 0x74c +
                            (uint)*(byte *)(iVar7 + 7) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -9) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x1b) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x1b) * 0x74c +
                            (uint)*(byte *)(iVar7 + 10) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -8) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x18) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x18) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0xd) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -7) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x15) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x15) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0x10) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -6) =
               (char)((int)((uint)*(byte *)(iVar10 + -0x12) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0x12) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0x13) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -5) =
               (char)((int)((uint)*(byte *)(iVar10 + -0xf) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0xf) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0x16) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -4) =
               (char)((int)((uint)*(byte *)(iVar10 + -0xc) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -0xc) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0x19) * 0x2591 + 0x2000) >> 0xe);
          *(char *)(iVar9 + -3) =
               (char)((int)((uint)*(byte *)(iVar10 + -9) * 0x1323 +
                            (uint)*(byte *)(iVar11 + -9) * 0x74c +
                            (uint)*(byte *)(iVar7 + 0x1c) * 0x2591 + 0x2000) >> 0xe);
          iVar7 = iVar8;
          iVar9 = iVar9 + 10;
          iVar10 = iVar10 + 0x1e;
          iVar11 = iVar11 + 0x1e;
        } while (iVar4 < param_5 + -9);
      }
      puVar13 = (undefined1 *)(iVar12 + param_3);
      do {
        pbVar1 = (byte *)(iVar8 + 1);
        pbVar2 = (byte *)(iVar8 + iVar6);
        pbVar3 = (byte *)(iVar8 + iVar5);
        iVar8 = iVar8 + 3;
        puVar14 = puVar13 + 1;
        *puVar13 = (char)((int)((uint)*pbVar3 * 0x1323 +
                                (uint)*pbVar2 * 0x74c + (uint)*pbVar1 * 0x2591 + 0x2000) >> 0xe);
        puVar13 = puVar14;
      } while ((int)puVar14 - param_3 < param_5);
      local_50 = local_50 + param_2;
      param_3 = param_3 + param_4;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return;
}

