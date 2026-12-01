// rea decompile_all
// name: FUN_000d8b9c
// address: 0xd8b9c
// body: available
// range: 0xd8b9c-0xd8d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000d8b9c(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                  int param_7,undefined4 param_8,int param_9,int *param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_50;
  int local_4c;
  int *local_48;
  
  local_48 = param_5;
  iVar5 = param_4 - param_2;
  iVar10 = (iVar5 >> 3) * 0x38e38e39 +
           (param_6 - param_7 >> 3) * 0x38e38e39 + ((param_9 - (int)param_5 >> 2) + -1) * 7;
  if (iVar10 < 1) {
    iVar8 = *param_10;
    iVar4 = param_10[1];
    iVar9 = param_10[2];
  }
  else {
    iVar9 = param_10[2];
    iVar8 = *param_10;
    local_50 = param_3;
    local_4c = param_4;
    while( true ) {
      iVar6 = (iVar5 >> 3) * 0x38e38e39;
      iVar5 = (iVar9 - iVar8 >> 3) * 0x38e38e39;
      if (iVar6 <= iVar5) {
        iVar5 = iVar6;
      }
      if (iVar10 <= iVar5) {
        iVar5 = iVar10;
      }
      iVar6 = iVar5 * 0x48;
      iVar9 = (iVar6 >> 3) * 0x38e38e39;
      if (0 < iVar9) {
        iVar8 = iVar8 + 0x20;
        iVar4 = param_2 + 0x20;
        do {
          uVar1 = *(undefined4 *)(iVar4 + -0x18);
          uVar3 = *(undefined4 *)(iVar4 + -0x14);
          *(undefined4 *)(iVar8 + -0x20) = *(undefined4 *)(iVar4 + -0x20);
          *(undefined4 *)(iVar8 + -0x1c) = *(undefined4 *)(iVar4 + -0x1c);
          *(undefined4 *)(iVar8 + -0x18) = uVar1;
          *(undefined4 *)(iVar8 + -0x14) = uVar3;
          *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)(iVar4 + -0x10);
          *(undefined4 *)(iVar8 + -0xc) = *(undefined4 *)(iVar4 + -0xc);
          *(undefined4 *)(iVar8 + -8) = *(undefined4 *)(iVar4 + -8);
          *(undefined4 *)(iVar8 + -4) = *(undefined4 *)(iVar4 + -4);
          FUN_000d8944(iVar8,iVar4);
          iVar9 = iVar9 + -1;
          iVar8 = iVar8 + 0x48;
          iVar4 = iVar4 + 0x48;
        } while (iVar9 != 0);
        iVar8 = *param_10;
      }
      uVar7 = (param_2 - local_50 >> 3) * 0x38e38e39 + iVar5;
      if (uVar7 < 7) {
        param_2 = param_2 + iVar6;
      }
      else {
        if ((int)uVar7 < 1) {
          uVar2 = ~(~uVar7 / 7);
        }
        else {
          uVar2 = (int)uVar7 / 7;
        }
        local_48 = local_48 + uVar2;
        local_50 = *local_48;
        local_4c = local_50 + 0x1f8;
        param_2 = local_50 + (uVar7 + uVar2 * -7) * 0x48;
      }
      iVar4 = param_10[1];
      uVar7 = (iVar8 - iVar4 >> 3) * 0x38e38e39 + iVar5;
      if (uVar7 < 7) {
        iVar9 = param_10[2];
        iVar8 = iVar8 + iVar6;
        *param_10 = iVar8;
      }
      else {
        if ((int)uVar7 < 1) {
          uVar2 = ~(~uVar7 / 7);
        }
        else {
          uVar2 = (int)uVar7 / 7;
        }
        iVar4 = *(int *)(param_10[3] + uVar2 * 4);
        iVar9 = iVar4 + 0x1f8;
        param_10[1] = iVar4;
        iVar8 = iVar4 + (uVar7 + uVar2 * -7) * 0x48;
        param_10[3] = param_10[3] + uVar2 * 4;
        param_10[2] = iVar9;
        *param_10 = iVar8;
      }
      iVar10 = iVar10 - iVar5;
      if (iVar10 < 1) break;
      iVar5 = local_4c - param_2;
    }
  }
  iVar10 = param_10[3];
  *param_1 = iVar8;
  param_1[1] = iVar4;
  param_1[3] = iVar10;
  param_1[2] = iVar9;
  return param_1;
}

