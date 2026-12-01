// rea decompile_all
// name: FUN_002d325c
// address: 0x2d325c
// body: available
// range: 0x2d325c-0x2d3451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002d325c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[1];
  if (0 < iVar7) {
    iVar4 = *param_1;
    piVar6 = param_1 + iVar7 + 0xd;
    do {
      iVar5 = iVar7 + -1;
      if (iVar4 < 1) {
        iVar2 = *piVar6;
        *piVar6 = iVar2 + -1;
        if (0 < iVar2 + -1) break;
        iVar3 = *(int *)(param_1[0x2e] + iVar5 * 8 + 0x14);
      }
      else {
        iVar3 = param_1[0x2e] + iVar5 * 8;
        iVar8 = *(int *)(iVar3 + 0x18);
        iVar2 = param_1[4] + iVar8;
        param_1[4] = iVar2;
        if (iVar4 != 1) {
          iVar1 = (iVar7 + 1) * 8;
          param_1[5] = param_1[5] + *(int *)(param_1[0x2f] + iVar1 + 8);
          if (((((iVar4 != 2) &&
                (param_1[6] = param_1[6] + *(int *)(param_1[0x30] + iVar1 + 8), iVar4 != 3)) &&
               (param_1[7] = param_1[7] + *(int *)(param_1[0x31] + iVar1 + 8), iVar4 != 4)) &&
              ((param_1[8] = param_1[8] + *(int *)(param_1[0x32] + iVar1 + 8), iVar4 != 5 &&
               (param_1[9] = param_1[9] + *(int *)(param_1[0x33] + iVar1 + 8), iVar4 != 6)))) &&
             ((param_1[10] = param_1[10] + *(int *)(param_1[0x34] + iVar1 + 8), iVar4 != 7 &&
              ((param_1[0xb] = param_1[0xb] + *(int *)(param_1[0x35] + iVar1 + 8), iVar4 != 8 &&
               (param_1[0xc] = param_1[0xc] + *(int *)(iVar1 + param_1[0x36] + 8), iVar4 != 9))))))
          {
            param_1[0xd] = param_1[0xd] + *(int *)(param_1[0x37] + (iVar7 + 1) * 8 + 8);
          }
        }
        iVar1 = *piVar6;
        *piVar6 = iVar1 + -1;
        if (0 < iVar1 + -1) break;
        iVar3 = *(int *)(iVar3 + 0x14);
        param_1[4] = iVar2 - iVar8 * iVar3;
        if (iVar4 != 1) {
          iVar2 = (iVar7 + 1) * 8;
          param_1[5] = param_1[5] - *(int *)(param_1[0x2f] + iVar2 + 8) * iVar3;
          if ((((iVar4 != 2) &&
               (param_1[6] = param_1[6] - *(int *)(param_1[0x30] + iVar2 + 8) * iVar3, iVar4 != 3))
              && (param_1[7] = param_1[7] - *(int *)(param_1[0x31] + iVar2 + 8) * iVar3, iVar4 != 4)
              ) && (((param_1[8] = param_1[8] - *(int *)(param_1[0x32] + iVar2 + 8) * iVar3,
                     iVar4 != 5 &&
                     (param_1[9] = param_1[9] - *(int *)(param_1[0x33] + iVar2 + 8) * iVar3,
                     iVar4 != 6)) &&
                    ((param_1[10] = param_1[10] - *(int *)(param_1[0x34] + iVar2 + 8) * iVar3,
                     iVar4 != 7 &&
                     ((param_1[0xb] = param_1[0xb] - *(int *)(param_1[0x35] + iVar2 + 8) * iVar3,
                      iVar4 != 8 &&
                      (param_1[0xc] = param_1[0xc] - *(int *)(iVar2 + param_1[0x36] + 8) * iVar3,
                      iVar4 != 9)))))))) {
            param_1[0xd] = param_1[0xd] - *(int *)(param_1[0x37] + (iVar7 + 1) * 8 + 8) * iVar3;
          }
        }
      }
      piVar6 = piVar6 + -1;
      param_1[iVar7 + 0xd] = iVar3;
      iVar7 = iVar5;
    } while (iVar5 != 0);
  }
  return 0 < iVar7;
}

