// rea decompile_all
// name: FUN_0038e830
// address: 0x38e830
// body: available
// range: 0x38e830-0x38ea3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e830(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int local_48;
  int local_44;
  
  if (param_7 == 0) {
    iVar3 = 0;
    iVar11 = 2;
  }
  else {
    iVar3 = 2;
    iVar11 = 0;
  }
  if ((param_6 != 0) && (0 < param_5)) {
    local_44 = param_6;
    local_48 = param_1;
    do {
      if (param_5 < 9) {
        iVar9 = 0;
        iVar5 = local_48;
      }
      else {
        iVar9 = 0;
        iVar4 = local_48;
        iVar6 = local_48 + iVar3 + 0x30;
        puVar7 = param_3;
        pbVar8 = (byte *)(local_48 + iVar11);
        do {
          iVar9 = iVar9 + 8;
          HintPreloadData(iVar6);
          HintPreloadData(iVar4 + 0x31);
          iVar5 = iVar4 + 0x20;
          *puVar7 = (char)((int)((uint)*pbVar8 * 0x1323 +
                                 (uint)*(byte *)(iVar6 + -0x30) * 0x74c +
                                 (uint)*(byte *)(iVar4 + 1) * 0x2591 + 0x2000) >> 0xe);
          puVar7[1] = (char)((int)((uint)pbVar8[4] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x2c) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 5) * 0x2591 + 0x2000) >> 0xe);
          puVar7[2] = (char)((int)((uint)pbVar8[8] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x28) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 9) * 0x2591 + 0x2000) >> 0xe);
          puVar7[3] = (char)((int)((uint)pbVar8[0xc] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x24) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 0xd) * 0x2591 + 0x2000) >> 0xe);
          puVar7[4] = (char)((int)((uint)pbVar8[0x10] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x20) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 0x11) * 0x2591 + 0x2000) >> 0xe);
          puVar7[5] = (char)((int)((uint)pbVar8[0x14] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x1c) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 0x15) * 0x2591 + 0x2000) >> 0xe);
          puVar7[6] = (char)((int)((uint)pbVar8[0x18] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x18) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 0x19) * 0x2591 + 0x2000) >> 0xe);
          puVar7[7] = (char)((int)((uint)pbVar8[0x1c] * 0x1323 +
                                   (uint)*(byte *)(iVar6 + -0x14) * 0x74c +
                                   (uint)*(byte *)(iVar4 + 0x1d) * 0x2591 + 0x2000) >> 0xe);
          iVar4 = iVar5;
          iVar6 = iVar6 + 0x20;
          puVar7 = puVar7 + 8;
          pbVar8 = pbVar8 + 0x20;
        } while (iVar9 != (param_5 - 9U & 0xfffffff8) + 8);
      }
      puVar7 = param_3 + iVar9;
      do {
        pbVar1 = (byte *)(iVar5 + 1);
        pbVar2 = (byte *)(iVar5 + iVar3);
        pbVar8 = (byte *)(iVar5 + iVar11);
        iVar5 = iVar5 + 4;
        puVar10 = puVar7 + 1;
        *puVar7 = (char)((int)((uint)*pbVar8 * 0x1323 +
                               (uint)*pbVar2 * 0x74c + (uint)*pbVar1 * 0x2591 + 0x2000) >> 0xe);
        puVar7 = puVar10;
      } while ((int)puVar10 - (int)param_3 < param_5);
      local_48 = local_48 + param_2;
      param_3 = param_3 + param_4;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
}

