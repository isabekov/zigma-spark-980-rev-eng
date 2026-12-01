// rea decompile_all
// name: FUN_00106128
// address: 0x106128
// body: available
// range: 0x106128-0x106295 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106128(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int local_1ac [98];
  
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar6 = (int *)*param_3;
  piVar11 = (int *)param_3[1];
  local_1ac[0] = iVar4 - iVar1 >> 3;
  if (piVar6 == piVar11) {
    if (iVar1 == iVar4) goto LAB_001061fa;
LAB_0010616a:
    iVar1 = iVar1 + 8;
    iVar4 = ((uint)(iVar4 - iVar1) >> 3) + 1;
    piVar3 = local_1ac;
    do {
      iVar8 = *(int *)(iVar1 + -8);
      piVar2 = piVar3 + 3;
      iVar5 = *(int *)(iVar1 + -4);
      iVar1 = iVar1 + 8;
      *piVar2 = 0;
      piVar3[1] = iVar8;
      piVar3[2] = iVar5;
      piVar3 = piVar2;
    } while (piVar2 != local_1ac + iVar4 * 3);
    if (piVar6 == piVar11) goto LAB_001061fa;
  }
  else {
    piVar3 = piVar6;
    do {
      piVar2 = piVar3 + 3;
      local_1ac[0] = local_1ac[0] + (piVar3[1] - *piVar3 >> 3);
      piVar3 = piVar2;
    } while (piVar11 != piVar2);
    if (iVar1 != iVar4) goto LAB_0010616a;
    iVar4 = 0;
  }
  iVar1 = 1;
  do {
    if (*piVar6 != piVar6[1]) {
      iVar5 = *piVar6 + 8;
      uVar12 = (uint)(piVar6[1] - iVar5) >> 3;
      piVar3 = local_1ac + iVar4 * 3;
      do {
        iVar7 = *(int *)(iVar5 + -8);
        piVar2 = piVar3 + 3;
        iVar8 = *(int *)(iVar5 + -4);
        iVar5 = iVar5 + 8;
        *piVar2 = iVar1;
        piVar3[1] = iVar7;
        piVar3[2] = iVar8;
        piVar3 = piVar2;
      } while (piVar2 != local_1ac + (iVar4 + 1 + uVar12) * 3);
      iVar4 = uVar12 + iVar4 + 1;
    }
    piVar6 = piVar6 + 3;
    iVar1 = iVar1 + 1;
  } while (piVar11 != piVar6);
LAB_001061fa:
  iVar1 = *(int *)(param_1 + 0xc);
  param_4[1] = local_1ac[0];
  *param_4 = iVar1;
  if (0 < local_1ac[0]) {
    iVar1 = 0;
    piVar6 = local_1ac;
    piVar11 = local_1ac + 1;
    do {
      while( true ) {
        iVar1 = iVar1 + 1;
        iVar5 = piVar6[3];
        iVar4 = 0;
        if (iVar1 < local_1ac[0]) {
          iVar4 = iVar1;
        }
        iVar8 = 4;
        if (iVar1 < local_1ac[0]) {
          iVar8 = (0x10 - (int)local_1ac) + (int)piVar6;
        }
        iVar10 = piVar6[1];
        param_4[6] = (uint)(iVar5 != 0);
        iVar7 = local_1ac[iVar4 * 3 + 3];
        iVar9 = piVar6[2];
        param_4[2] = iVar10;
        param_4[3] = iVar9;
        if (iVar5 != iVar7) break;
        iVar5 = local_1ac[iVar4 * 3 + 2];
        piVar6 = piVar6 + 3;
        param_4[4] = local_1ac[iVar4 * 3 + 1];
        param_4[5] = iVar5;
        param_4 = param_4 + 5;
        if (iVar1 == local_1ac[0]) {
          return;
        }
      }
      iVar4 = piVar11[1];
      piVar6 = piVar6 + 3;
      param_4[4] = *piVar11;
      param_4[5] = iVar4;
      param_4 = param_4 + 5;
      piVar11 = (int *)(iVar8 + (int)local_1ac);
    } while (iVar1 != local_1ac[0]);
  }
  return;
}

