// rea decompile_all
// name: FUN_000e4778
// address: 0xe4778
// body: available
// range: 0xe4778-0xe49bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e4778(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  local_50 = param_4 + 3 & (int)param_4 >> 0x20;
  if (param_4 < 0xfffffffd) {
    local_50 = param_4;
  }
  local_50 = local_50 & 0xfffffffc;
  if ((int)local_50 < 1) {
    local_4c = 0;
  }
  else {
    iVar7 = 0;
    local_4c = 0;
    do {
      if (0 < param_3) {
        iVar11 = *param_2;
        iVar6 = param_2[1];
        iVar3 = local_4c;
        if (param_3 < 3) {
          iVar1 = 0;
        }
        else {
          puVar4 = (undefined4 *)(iVar11 + (iVar6 + iVar7) * 4);
          puVar5 = (undefined4 *)(iVar11 + iVar7 * 4);
          iVar1 = 0;
          iVar2 = param_1 + (local_4c + 0x20) * 4;
          do {
            iVar1 = iVar1 + 2;
            HintPreloadData(iVar2);
            iVar3 = iVar3 + 8;
            *(undefined4 *)(iVar2 + -0x80) = *puVar5;
            *(undefined4 *)(iVar2 + -0x7c) = puVar5[1];
            *(undefined4 *)(iVar2 + -0x78) = puVar5[2];
            puVar8 = puVar5 + 3;
            puVar5 = puVar5 + iVar6 * 2;
            *(undefined4 *)(iVar2 + -0x74) = *puVar8;
            *(undefined4 *)(iVar2 + -0x70) = *puVar4;
            *(undefined4 *)(iVar2 + -0x6c) = puVar4[1];
            *(undefined4 *)(iVar2 + -0x68) = puVar4[2];
            puVar8 = puVar4 + 3;
            puVar4 = puVar4 + iVar6 * 2;
            *(undefined4 *)(iVar2 + -100) = *puVar8;
            iVar2 = iVar2 + 0x20;
          } while (iVar1 != (param_3 - 3U & 0xfffffffe) + 2);
        }
        puVar5 = (undefined4 *)(iVar11 + (iVar1 * iVar6 + iVar7) * 4);
        puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
        do {
          iVar1 = iVar1 + 1;
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          puVar4[2] = puVar5[2];
          puVar8 = puVar5 + 3;
          puVar5 = puVar5 + iVar6;
          puVar4[3] = *puVar8;
          puVar4 = puVar4 + 4;
        } while (iVar1 < param_3);
        local_4c = local_4c + param_3 * 4;
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 < (int)local_50);
  }
  if (((int)local_50 < (int)param_4) && (0 < param_3)) {
    iVar7 = param_2[1];
    iVar3 = *param_2;
    local_48 = param_1 + (local_4c + 0x11) * 4;
    local_44 = local_50 << 2;
    do {
      iVar6 = local_4c;
      if (param_3 < 9) {
        iVar11 = 0;
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + (local_50 + iVar7 * 5) * 4);
        puVar5 = (undefined4 *)(iVar3 + local_44);
        iVar11 = 0;
        iVar1 = local_48;
        do {
          iVar11 = iVar11 + 8;
          HintPreloadData(iVar1);
          iVar6 = iVar6 + 8;
          *(undefined4 *)(iVar1 + -0x44) = *puVar5;
          puVar8 = puVar5 + iVar7 * 2;
          *(undefined4 *)(iVar1 + -0x40) = puVar5[iVar7];
          puVar9 = puVar5 + iVar7 * 4;
          puVar5 = puVar5 + iVar7 * 8;
          *(undefined4 *)(iVar1 + -0x3c) = *puVar8;
          puVar8 = puVar4 + iVar7;
          *(undefined4 *)(iVar1 + -0x38) = puVar4[iVar7 * -2];
          puVar10 = puVar4 + iVar7 * 2;
          *(undefined4 *)(iVar1 + -0x34) = *puVar9;
          uVar12 = *puVar4;
          puVar4 = puVar4 + iVar7 * 8;
          *(undefined4 *)(iVar1 + -0x30) = uVar12;
          *(undefined4 *)(iVar1 + -0x2c) = *puVar8;
          *(undefined4 *)(iVar1 + -0x28) = *puVar10;
          iVar1 = iVar1 + 0x20;
        } while (iVar11 != (param_3 - 9U & 0xfffffff8) + 8);
      }
      puVar5 = (undefined4 *)(iVar3 + (iVar7 * iVar11 + local_50) * 4);
      puVar4 = (undefined4 *)(param_1 + iVar6 * 4);
      do {
        uVar12 = *puVar5;
        iVar11 = iVar11 + 1;
        puVar5 = puVar5 + iVar7;
        *puVar4 = uVar12;
        puVar4 = puVar4 + 1;
      } while (iVar11 < param_3);
      local_4c = local_4c + param_3;
      local_50 = local_50 + 1;
      local_48 = local_48 + param_3 * 4;
      local_44 = local_44 + 4;
    } while (param_4 != local_50);
  }
  return;
}

