// rea decompile_all
// name: FUN_003a4208
// address: 0x3a4208
// body: available
// range: 0x3a4208-0x3a43eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a4208(int param_1,byte *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar9 = *(uint *)(param_1 + 4);
    if (uVar9 != 0) {
      uVar3 = -(int)param_2 & 3U;
      if (uVar9 <= (-(int)param_2 & 3U)) {
        uVar3 = uVar9;
      }
      uVar6 = uVar9;
      if ((uVar9 < 5) || (uVar6 = uVar3, pbVar8 = param_2, uVar3 != 0)) {
        pbVar8 = param_2 + 1;
        *param_2 = ~*param_2;
        uVar5 = uVar6;
        if (uVar6 != 1) {
          pbVar8 = param_2 + 2;
          param_2[1] = ~param_2[1];
          if (uVar6 != 2) {
            pbVar8 = param_2 + 3;
            if (uVar6 != 4) {
              uVar3 = 3;
            }
            param_2[2] = ~param_2[2];
            uVar5 = uVar3;
            if (uVar6 == 4) {
              pbVar8 = param_2 + 4;
              param_2[3] = ~param_2[3];
              uVar5 = uVar6;
            }
          }
        }
        uVar3 = uVar5;
        if (uVar9 == uVar6) {
          return;
        }
      }
      uVar5 = (uVar9 - uVar6) - 4 >> 2;
      iVar12 = (uVar5 + 1) * 4;
      if (2 < (uVar9 - 1) - uVar6) {
        puVar11 = (uint *)(param_2 + uVar6);
        if (uVar5 - 8 < 0xfffffff6 || uVar5 == 0xfffffffe) {
          uVar4 = (uVar5 - 8 & 0xfffffff8) + 8;
          uVar10 = 0;
          puVar1 = puVar11 + 8;
          puVar2 = puVar11 + 8;
          do {
            puVar7 = puVar2;
            puVar11 = puVar1;
            uVar10 = uVar10 + 8;
            HintPreloadData(puVar7 + 0x11);
            puVar11[-8] = ~puVar7[-8];
            puVar11[-7] = ~puVar7[-7];
            puVar11[-6] = ~puVar7[-6];
            puVar11[-5] = ~puVar7[-5];
            puVar11[-4] = ~puVar7[-4];
            puVar11[-3] = ~puVar7[-3];
            puVar11[-2] = ~puVar7[-2];
            puVar11[-1] = ~puVar7[-1];
            puVar1 = puVar11 + 8;
            puVar2 = puVar7 + 8;
          } while (uVar10 != uVar4);
        }
        else {
          uVar4 = 0;
          puVar7 = puVar11;
        }
        puVar7 = puVar7 + -1;
        do {
          puVar7 = puVar7 + 1;
          uVar4 = uVar4 + 1;
          *puVar11 = ~*puVar7;
          puVar11 = puVar11 + 1;
        } while (uVar4 < uVar5 + 1);
        pbVar8 = pbVar8 + iVar12;
        uVar3 = uVar3 + iVar12;
        if (uVar9 - uVar6 == iVar12) {
          return;
        }
      }
      *pbVar8 = ~*pbVar8;
      if (uVar3 + 1 < uVar9) {
        pbVar8[1] = ~pbVar8[1];
        if (uVar3 + 2 < uVar9) {
          pbVar8[2] = ~pbVar8[2];
          return;
        }
        return;
      }
    }
  }
  else if (*(short *)(param_1 + 8) == 0x804) {
    uVar9 = *(uint *)(param_1 + 4);
    if (uVar9 != 0) {
      uVar3 = 0;
      do {
        param_2[uVar3] = ~param_2[uVar3];
        uVar3 = uVar3 + 2;
      } while (uVar3 < uVar9);
      return;
    }
  }
  else if ((*(short *)(param_1 + 8) == 0x1004) && (uVar9 = *(uint *)(param_1 + 4), uVar9 != 0)) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 4;
      *param_2 = ~*param_2;
      param_2[1] = ~param_2[1];
      param_2 = param_2 + 4;
    } while (uVar3 < uVar9);
    return;
  }
  return;
}

