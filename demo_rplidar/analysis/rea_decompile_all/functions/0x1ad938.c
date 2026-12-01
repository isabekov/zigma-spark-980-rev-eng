// rea decompile_all
// name: FUN_001ad938
// address: 0x1ad938
// body: available
// range: 0x1ad938-0x1adb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad938(int *param_1,double *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  double dVar13;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  uint local_74;
  undefined1 auStack_70 [20];
  undefined1 *local_5c;
  int *local_54;
  int local_50;
  undefined1 auStack_4c [4];
  uint local_48;
  int *local_30;
  uint local_2c;
  
  uVar2 = param_1[5];
  local_74 = 5;
  local_5c = auStack_70;
  local_80 = -INFINITY;
  local_78 = 0;
  if (uVar2 == 0) {
    dVar13 = *(double *)*param_1;
    if (*(double *)*param_1 < -1.79769313486232e+308) {
      dVar13 = -INFINITY;
    }
    *param_2 = dVar13;
  }
  else {
    iVar3 = param_1[6];
    local_84 = 0;
    local_50 = 0;
    local_54 = param_1;
    FUN_001ab300(auStack_4c,uVar2,&local_84);
    if (iVar3 != 0) {
      iVar10 = 0;
      iVar4 = *param_1;
      do {
        uVar9 = param_1[5];
        iVar7 = 0;
        if (uVar9 != 0) {
          if (uVar9 < 9) {
            iVar7 = 0;
            uVar5 = 0;
            piVar8 = local_30;
          }
          else {
            iVar7 = 0;
            uVar12 = 0;
            uVar5 = (uVar9 - 9 & 0xfffffff8) + 8;
            piVar1 = (int *)param_1[4];
            piVar11 = local_30;
            do {
              piVar8 = piVar11 + 8;
              uVar12 = uVar12 + 8;
              HintPreloadData(piVar11 + 0x14);
              iVar7 = iVar7 + piVar1[7] * piVar11[7] +
                              piVar1[6] * piVar11[6] +
                              piVar1[5] * piVar11[5] +
                              piVar1[4] * piVar11[4] +
                              piVar1[3] * piVar11[3] +
                              piVar11[2] * piVar1[2] + piVar11[1] * piVar1[1] + *piVar1 * *piVar11;
              piVar1 = piVar1 + 8;
              piVar11 = piVar8;
            } while (uVar12 != uVar5);
          }
          piVar8 = piVar8 + -1;
          piVar11 = (int *)param_1[4] + uVar5;
          do {
            uVar5 = uVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar7 = *piVar8 * *piVar11 + iVar7;
            piVar11 = piVar11 + 1;
          } while (uVar5 < uVar9);
          iVar7 = iVar7 * 8;
        }
        if (local_80 < *(double *)(iVar7 + iVar4)) {
          local_80 = *(double *)(iVar7 + iVar4);
        }
        if (uVar2 != 0) {
          iVar6 = local_54[2];
          iVar7 = *local_30;
          piVar8 = local_30;
          if ((*(int *)(iVar6 + local_50 * 4) + -1 == iVar7) && (uVar2 != 1)) {
            uVar9 = 0;
            do {
              *piVar8 = 0;
              uVar9 = uVar9 + 1;
              if (uVar2 <= uVar9) goto joined_r0x001adae6;
              piVar8 = piVar8 + 1;
              iVar7 = *piVar8;
            } while ((iVar7 == *(int *)(iVar6 + (local_50 + uVar9) * 4) + -1) &&
                    (uVar2 - 1 != uVar9));
          }
          *piVar8 = iVar7 + 1;
        }
joined_r0x001adae6:
        if (iVar10 + 1 == iVar3) break;
        iVar10 = iVar10 + 1;
      } while( true );
    }
    local_2c = uVar2;
    if ((5 < local_48) && (local_30 != (int *)0x0)) {
      operator_delete__(local_30);
    }
    *(undefined4 *)param_2 = (undefined4)local_80;
    *(undefined4 *)((int)param_2 + 4) = local_80._4_4_;
    if ((5 < local_74) && (local_5c != (undefined1 *)0x0)) {
      operator_delete__(local_5c);
      return;
    }
  }
  return;
}

