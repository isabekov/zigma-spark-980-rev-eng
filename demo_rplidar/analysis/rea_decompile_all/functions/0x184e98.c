// rea decompile_all
// name: FUN_00184e98
// address: 0x184e98
// body: available
// range: 0x184e98-0x18508f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184e98(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_30;
  int local_2c;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x87 < iVar2) {
    if (param_3 != 0) {
      piVar8 = param_2;
LAB_00184eb8:
      iVar2 = param_1[2];
      param_3 = param_3 + -1;
      iVar4 = ((int)piVar8 - (int)param_1 >> 3) - ((int)piVar8 - (int)param_1 >> 0x1f) >> 1;
      iVar7 = param_1[iVar4 * 2];
      if ((iVar2 < iVar7) || ((iVar2 == iVar7 && (param_1[3] < param_1[iVar4 * 2 + 1])))) {
        iVar1 = piVar8[-2];
        if (iVar7 < iVar1) {
          iVar3 = param_1[iVar4 * 2 + 1];
        }
        else if ((iVar7 != iVar1) || (iVar3 = param_1[iVar4 * 2 + 1], piVar8[-1] <= iVar3)) {
          if (iVar2 < iVar1) goto LAB_00185022;
          if ((iVar2 != iVar1) || (iVar3 = piVar8[-1], iVar3 <= param_1[3])) {
            iVar4 = *param_1;
            iVar7 = param_1[1];
            *param_1 = iVar2;
            param_1[1] = param_1[3];
            param_1[2] = iVar4;
            param_1[3] = iVar7;
            goto LAB_00184f08;
          }
          goto LAB_00185026;
        }
        iVar2 = *param_1;
        iVar1 = param_1[1];
        *param_1 = iVar7;
        param_1[1] = iVar3;
        param_1[iVar4 * 2] = iVar2;
        param_1[iVar4 * 2 + 1] = iVar1;
        iVar2 = *param_1;
      }
      else {
        iVar1 = piVar8[-2];
        if (iVar2 < iVar1) {
          iVar3 = param_1[3];
        }
        else if ((iVar2 != iVar1) || (iVar3 = param_1[3], piVar8[-1] <= iVar3)) {
          if (iVar7 < iVar1) {
LAB_00185022:
            iVar3 = piVar8[-1];
          }
          else {
            iVar2 = param_1[iVar4 * 2 + 1];
            if ((iVar7 != iVar1) || (iVar3 = piVar8[-1], iVar3 <= iVar2)) {
              iVar1 = *param_1;
              iVar3 = param_1[1];
              *param_1 = iVar7;
              param_1[1] = iVar2;
              param_1[iVar4 * 2] = iVar1;
              iVar2 = *param_1;
              param_1[iVar4 * 2 + 1] = iVar3;
              goto LAB_00184f08;
            }
          }
LAB_00185026:
          iVar2 = *param_1;
          iVar4 = param_1[1];
          *param_1 = iVar1;
          param_1[1] = iVar3;
          piVar8[-1] = iVar4;
          piVar8[-2] = iVar2;
          iVar2 = *param_1;
          goto LAB_00184f08;
        }
        iVar4 = *param_1;
        iVar7 = param_1[1];
        *param_1 = iVar2;
        param_1[1] = iVar3;
        param_1[2] = iVar4;
        param_1[3] = iVar7;
      }
LAB_00184f08:
      piVar5 = piVar8;
      piVar9 = param_1 + 4;
      do {
        iVar4 = piVar9[-2];
        param_2 = piVar9 + -2;
        if ((iVar2 == iVar4 || iVar2 < iVar4) && ((iVar2 != iVar4 || (param_1[1] <= piVar9[-1])))) {
          do {
            do {
              piVar6 = piVar5;
              piVar5 = piVar6 + -2;
              iVar7 = *piVar5;
            } while (iVar2 < iVar7);
          } while ((iVar2 == iVar7) && (param_1[1] < piVar6[-1]));
          if (piVar5 <= param_2) goto LAB_00184f54;
          piVar9[-2] = iVar7;
          iVar2 = piVar9[-1];
          HintPreloadData(piVar9 + 0xd);
          piVar9[-1] = piVar6[-1];
          *piVar5 = iVar4;
          piVar6[-1] = iVar2;
          iVar2 = *param_1;
        }
        piVar9 = piVar9 + 2;
      } while( true );
    }
LAB_00184f6e:
    iVar4 = (iVar2 >> 3) + -2 >> 1;
    piVar8 = param_1 + iVar4 * 2;
    while( true ) {
      local_2c = piVar8[1];
      local_30 = param_1[iVar4 * 2];
      piVar8 = piVar8 + -2;
      FUN_0017d004(param_1,iVar4,iVar2 >> 3,&local_30,param_4);
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    do {
      local_30 = param_2[-2];
      iVar2 = (int)(param_2 + -2) - (int)param_1;
      local_2c = param_2[-1];
      param_2[-2] = *param_1;
      param_2[-1] = param_1[1];
      FUN_00184bdc(param_1,0,iVar2 >> 3,&local_30,param_4);
      param_2 = param_2 + -2;
    } while (0xf < iVar2);
  }
  return;
LAB_00184f54:
  FUN_00184cfc(param_2,piVar8,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x88) {
    return;
  }
  piVar8 = param_2;
  if (param_3 == 0) goto LAB_00184f6e;
  goto LAB_00184eb8;
}

