// rea decompile_all
// name: FUN_0036f348
// address: 0x36f348
// body: available
// range: 0x36f348-0x36f491 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0036f348(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_38;
  int local_34;
  int local_2c;
  
  if (param_3 == param_2 || param_3 < param_2) {
    if (param_3 == param_2) goto LAB_0036f482;
    local_34 = param_2 + -1;
    iVar7 = param_2 + -2;
    local_2c = -1;
  }
  else {
    local_34 = param_2 + 1;
    iVar7 = param_2 + 2;
    local_2c = 1;
  }
  piVar5 = *(int **)(param_1 + param_2 * 4);
  piVar1 = *(int **)(param_1 + param_3 * 4);
  if ((*piVar5 != *piVar1) || (piVar5[1] != piVar1[1])) {
    *param_4 = param_2;
    param_3 = param_3 + local_2c;
    param_4[2] = iVar7;
    param_4[1] = local_34;
    if (param_3 == iVar7) {
      iVar9 = 2;
    }
    else {
      iVar9 = 3;
      piVar1 = *(int **)(param_1 + local_34 * 4);
      local_38 = param_2;
      do {
        while( true ) {
          piVar5 = *(int **)(param_1 + iVar7 * 4);
          iVar3 = piVar5[1] - piVar1[1];
          iVar6 = iVar3 >> 0x1f;
          if (0 < iVar3) {
            iVar6 = iVar6 + 1;
          }
          if (iVar6 != param_5) break;
          iVar7 = iVar7 + local_2c;
          param_4[iVar9 + 0x3fffffff] = iVar7;
          if (iVar7 == param_3) goto LAB_0036f43a;
        }
        piVar4 = *(int **)(param_1 + local_38 * 4);
        iVar2 = piVar1[1] - piVar4[1];
        iVar8 = *piVar1 - *piVar4;
        iVar3 = iVar2 * (*piVar5 - *piVar1) - iVar8 * iVar3;
        iVar6 = iVar3 >> 0x1f;
        if (0 < iVar3) {
          iVar6 = iVar6 + 1;
        }
        if ((iVar6 == param_6) && (iVar6 = local_2c + iVar7, iVar8 != 0 || iVar2 != 0)) {
          param_4[iVar9] = iVar6;
          iVar9 = iVar9 + 1;
          local_38 = local_34;
          local_34 = iVar7;
        }
        else {
          local_34 = local_38;
          if (param_2 == local_38) {
            param_4[1] = iVar7;
            iVar6 = iVar7 + local_2c;
            param_4[2] = iVar6;
            local_38 = param_2;
            local_34 = iVar7;
          }
          else {
            param_4[iVar9 + 0x3ffffffe] = iVar7;
            local_38 = param_4[iVar9 + 0x3ffffffc];
            piVar5 = piVar4;
            iVar6 = iVar7;
            iVar9 = iVar9 + -1;
          }
        }
        piVar1 = piVar5;
        iVar7 = iVar6;
      } while (iVar6 != param_3);
LAB_0036f43a:
      iVar9 = iVar9 + -1;
    }
    return iVar9;
  }
LAB_0036f482:
  *param_4 = param_2;
  return 1;
}

