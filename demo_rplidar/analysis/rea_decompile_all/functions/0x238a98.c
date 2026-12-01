// rea decompile_all
// name: FUN_00238a98
// address: 0x238a98
// body: available
// range: 0x238a98-0x238d97 inclusive
// range: 0x238d9a-0x238da5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00238a98(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  int local_70;
  undefined4 *local_6c;
  int local_68;
  int local_60;
  int local_40 [2];
  int local_38 [2];
  int local_30 [3];
  
  local_38[0] = (param_2[1] - *param_2 >> 2) * -0x55555555;
  local_30[0] = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
  if (local_38[0] != local_30[0]) {
    local_40[0] = FUN_000321e4(local_38,local_30,"scans.size() == num_scans*num_anchors");
    if (local_40[0] != 0) {
      FUN_002524ca(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/correlative_scan_matcher_2d.cc"
                   ,0x55,local_40);
      FUN_0024ffcc(local_30);
      goto LAB_00238d60;
    }
    local_30[0] = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
  }
  local_60 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 4;
  local_38[0] = local_60;
  if (local_60 != local_30[0]) {
    while( true ) {
      local_40[0] = FUN_000321e4(local_38,local_30,"linear_bounds.size() == num_scans*num_anchors");
      if (local_40[0] == 0) break;
      FUN_002524ca(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/correlative_scan_matcher_2d.cc"
                   ,0x56,local_40);
      FUN_0024ffcc(local_30);
LAB_00238d60:
      FUN_002524ee(local_30);
    }
    local_60 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
  }
  iVar2 = *param_3;
  iVar7 = param_3[1];
  if (local_60 != 0) {
    local_68 = 0;
    iVar14 = iVar7 + -1;
    local_6c = (undefined4 *)*param_2;
    iVar10 = iVar2 + -1;
    local_70 = *(int *)(param_1 + 0x20) + 0x20;
    do {
      piVar8 = (int *)*local_6c;
      piVar4 = (int *)local_6c[1];
      if (piVar8 == piVar4) {
        iVar12 = 0;
        iVar6 = 0;
        iVar1 = 0;
        iVar9 = 0;
      }
      else {
        piVar15 = piVar8 + 2;
        piVar5 = piVar4 + -6;
        bVar17 = (int *)0x16 < piVar4;
        bVar16 = piVar4 == (int *)&DAT_00000017;
        if (&DAT_00000017 < piVar4) {
          bVar17 = piVar15 <= piVar5;
          bVar16 = piVar5 == piVar15;
        }
        if (bVar17 && !bVar16) {
          iVar1 = 0;
          iVar9 = 0;
          iVar12 = 0;
          iVar6 = 0;
          do {
            piVar8 = piVar15 + 6;
            iVar13 = -piVar15[-2];
            if (iVar13 <= iVar6) {
              iVar6 = iVar13;
            }
            iVar13 = -*piVar15;
            iVar3 = -piVar15[2];
            if (iVar13 <= iVar6) {
              iVar6 = iVar13;
            }
            iVar13 = iVar10 - piVar15[-2];
            if (iVar3 <= iVar6) {
              iVar6 = iVar3;
            }
            iVar3 = -piVar15[4];
            if (iVar3 <= iVar6) {
              iVar6 = iVar3;
            }
            if (iVar9 < iVar13) {
              iVar9 = iVar13;
            }
            iVar13 = iVar10 - *piVar15;
            if (iVar9 < iVar13) {
              iVar9 = iVar13;
            }
            iVar13 = -piVar15[-1];
            iVar3 = iVar14 - piVar15[-1];
            if (iVar13 <= iVar12) {
              iVar12 = iVar13;
            }
            iVar13 = -piVar15[1];
            if (iVar3 < iVar1) {
              iVar3 = iVar1;
            }
            iVar1 = iVar14 - piVar15[1];
            if (iVar13 <= iVar12) {
              iVar12 = iVar13;
            }
            iVar13 = iVar10 - piVar15[2];
            HintPreloadData(piVar15 + 0x12);
            if (iVar3 < iVar1) {
              iVar3 = iVar1;
            }
            iVar11 = -piVar15[3];
            iVar1 = iVar14 - piVar15[3];
            if (iVar9 < iVar13) {
              iVar9 = iVar13;
            }
            if (iVar11 <= iVar12) {
              iVar12 = iVar11;
            }
            iVar11 = iVar10 - piVar15[4];
            iVar13 = -piVar15[5];
            if (iVar1 < iVar3) {
              iVar1 = iVar3;
            }
            iVar3 = iVar14 - piVar15[5];
            if (iVar9 < iVar11) {
              iVar9 = iVar11;
            }
            if (iVar13 <= iVar12) {
              iVar12 = iVar13;
            }
            piVar15 = piVar15 + 8;
            if (iVar1 < iVar3) {
              iVar1 = iVar3;
            }
          } while (piVar15 < piVar5);
        }
        else {
          iVar1 = 0;
          iVar6 = iVar1;
          iVar9 = iVar1;
          iVar12 = iVar1;
        }
        do {
          piVar5 = piVar8 + 2;
          iVar13 = -*piVar8;
          iVar3 = iVar10 - *piVar8;
          if (iVar13 <= iVar6) {
            iVar6 = iVar13;
          }
          if (iVar9 < iVar3) {
            iVar9 = iVar3;
          }
          iVar13 = -piVar8[1];
          iVar3 = iVar14 - piVar8[1];
          if (iVar13 <= iVar12) {
            iVar12 = iVar13;
          }
          if (iVar1 < iVar3) {
            iVar1 = iVar3;
          }
          piVar8 = piVar5;
        } while (piVar5 != piVar4);
      }
      if (param_4 != 0) {
        if (iVar6 < -iVar2 / 2) {
          iVar6 = -iVar2 / 2;
        }
        if (iVar12 < -iVar7 / 2) {
          iVar12 = -iVar7 / 2;
        }
        if (iVar2 / 2 <= iVar9) {
          iVar9 = iVar2 / 2;
        }
        if (iVar7 / 2 <= iVar1) {
          iVar1 = iVar7 / 2;
        }
      }
      local_68 = local_68 + 1;
      local_6c = local_6c + 3;
      iVar13 = *(int *)(local_70 + -0x20);
      if (*(int *)(local_70 + -0x20) < iVar6) {
        iVar13 = iVar6;
      }
      if (*(int *)(local_70 + -0x1c) <= iVar9) {
        iVar9 = *(int *)(local_70 + -0x1c);
      }
      *(int *)(local_70 + -0x1c) = iVar9;
      HintPreloadData(local_70);
      HintPreloadData(local_70 + 4);
      if (iVar12 < *(int *)(local_70 + -0x18)) {
        iVar12 = *(int *)(local_70 + -0x18);
      }
      if (*(int *)(local_70 + -0x14) <= iVar1) {
        iVar1 = *(int *)(local_70 + -0x14);
      }
      *(int *)(local_70 + -0x20) = iVar13;
      *(int *)(local_70 + -0x18) = iVar12;
      *(int *)(local_70 + -0x14) = iVar1;
      local_70 = local_70 + 0x10;
    } while (local_60 != local_68);
  }
  return;
}

