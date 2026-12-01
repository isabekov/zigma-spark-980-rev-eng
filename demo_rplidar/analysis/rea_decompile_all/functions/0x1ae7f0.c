// rea decompile_all
// name: FUN_001ae7f0
// address: 0x1ae7f0
// body: available
// range: 0x1ae7f0-0x1aee3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001ae7f0(int *param_1,int *param_2)

{
  int **ppiVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  double *pdVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int **ppiVar14;
  int *piVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  uint local_74;
  int *local_70;
  int local_60;
  int *local_5c [10];
  uint local_34;
  
  uVar8 = param_2[5];
  if (uVar8 == 2) {
    piVar12 = (int *)param_1[2];
    if (piVar12[6] != 0) {
      uVar8 = 0;
      do {
        uVar11 = uVar8 + 1;
        FUN_001aa030(piVar12,uVar8,local_5c);
        iVar13 = *piVar12;
        piVar12 = (int *)param_1[2];
        uVar3 = piVar12[6];
        puVar4 = (undefined4 *)(iVar13 + (int)local_5c[0] * 8);
        *puVar4 = 0;
        puVar4[1] = 0xfff00000;
        uVar8 = uVar11;
      } while (uVar11 < uVar3);
    }
    if ((int *)param_1[1] == (int *)0x0) {
      local_5c[0] = (int *)param_1[1];
      piVar12 = *(int **)param_2[2];
      if (piVar12 != (int *)0x0) {
        piVar7 = (int *)((uint *)param_2[2])[1];
        local_70 = (int *)0x0;
        do {
          local_5c[1] = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            local_5c[0] = local_70;
            do {
              uVar8 = param_2[5];
              if (uVar8 == 0) {
                iVar13 = 0;
              }
              else {
                if (uVar8 < 9) {
                  iVar13 = 0;
                  uVar3 = 0;
                  ppiVar14 = local_5c;
                }
                else {
                  iVar13 = 0;
                  uVar11 = 0;
                  uVar3 = (uVar8 - 9 & 0xfffffff8) + 8;
                  piVar12 = (int *)param_2[4];
                  ppiVar1 = (int **)((int)local_5c + 0x20);
                  do {
                    ppiVar14 = ppiVar1;
                    uVar11 = uVar11 + 8;
                    HintPreloadData(ppiVar14 + 0xc);
                    iVar13 = iVar13 + (int)ppiVar14[-1] * piVar12[7] +
                                      (int)ppiVar14[-2] * piVar12[6] +
                                      (int)ppiVar14[-3] * piVar12[5] +
                                      (int)ppiVar14[-4] * piVar12[4] +
                                      (int)ppiVar14[-5] * piVar12[3] +
                                      piVar12[2] * (int)ppiVar14[-6] +
                                      *piVar12 * (int)ppiVar14[-8] + (int)ppiVar14[-7] * piVar12[1];
                    piVar12 = piVar12 + 8;
                    ppiVar1 = ppiVar14 + 8;
                  } while (uVar3 != uVar11);
                }
                ppiVar14 = ppiVar14 + -1;
                piVar12 = (int *)param_2[4] + uVar3;
                do {
                  uVar3 = uVar3 + 1;
                  ppiVar14 = ppiVar14 + 1;
                  iVar13 = (int)*ppiVar14 * *piVar12 + iVar13;
                  piVar12 = piVar12 + 1;
                } while (uVar3 < uVar8);
                iVar13 = iVar13 * 8;
              }
              iVar5 = *(int *)*param_1;
              dVar18 = *(double *)(iVar13 + *param_2);
              if (*(char *)(iVar5 + 0x54) == '\0') {
                piVar12 = (int *)(iVar5 + 0x80);
              }
              else {
                piVar12 = (int *)(iVar5 + 0x58);
              }
              piVar15 = (int *)((int)local_5c[1] + 1);
              FUN_001aa030(piVar12,local_5c[1],&local_60);
              piVar7 = (int *)param_1[2];
              dVar18 = dVar18 + *(double *)(*piVar12 + local_60 * 8);
              FUN_001aa030(piVar7,local_70,&local_60);
              puVar2 = (uint *)param_2[2];
              pdVar6 = (double *)(*piVar7 + local_60 * 8);
              dVar17 = *pdVar6;
              if (dVar18 < dVar17) {
                dVar18 = dVar17;
              }
              *pdVar6 = dVar18;
              local_5c[1] = piVar15;
              piVar7 = (int *)puVar2[1];
            } while (piVar15 < piVar7);
            piVar12 = (int *)*puVar2;
          }
          local_70 = (int *)((int)local_70 + 1);
          local_5c[0] = local_70;
        } while (local_70 < piVar12);
        return;
      }
    }
    else {
      local_5c[0] = (int *)0x0;
      piVar12 = *(int **)param_2[2];
      if (piVar12 != (int *)0x0) {
        piVar7 = (int *)((uint *)param_2[2])[1];
        do {
          piVar15 = local_5c[0];
          local_5c[1] = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            do {
              piVar12 = local_5c[1];
              uVar8 = param_2[5];
              if (uVar8 == 0) {
                iVar13 = 0;
              }
              else {
                if (uVar8 < 9) {
                  iVar13 = 0;
                  uVar3 = 0;
                  ppiVar14 = local_5c;
                }
                else {
                  iVar13 = 0;
                  uVar11 = 0;
                  uVar3 = (uVar8 - 9 & 0xfffffff8) + 8;
                  piVar7 = (int *)param_2[4];
                  ppiVar1 = (int **)((int)local_5c + 0x20);
                  do {
                    ppiVar14 = ppiVar1;
                    uVar11 = uVar11 + 8;
                    HintPreloadData(ppiVar14 + 0xc);
                    iVar13 = iVar13 + (int)ppiVar14[-1] * piVar7[7] +
                                      (int)ppiVar14[-2] * piVar7[6] +
                                      (int)ppiVar14[-3] * piVar7[5] +
                                      piVar7[4] * (int)ppiVar14[-4] +
                                      (int)ppiVar14[-5] * piVar7[3] +
                                      (int)ppiVar14[-6] * piVar7[2] +
                                      *piVar7 * (int)ppiVar14[-8] + (int)ppiVar14[-7] * piVar7[1];
                    piVar7 = piVar7 + 8;
                    ppiVar1 = ppiVar14 + 8;
                  } while (uVar11 != uVar3);
                }
                ppiVar14 = ppiVar14 + -1;
                piVar7 = (int *)param_2[4] + uVar3;
                do {
                  uVar3 = uVar3 + 1;
                  ppiVar14 = ppiVar14 + 1;
                  iVar13 = (int)*ppiVar14 * *piVar7 + iVar13;
                  piVar7 = piVar7 + 1;
                } while (uVar3 < uVar8);
                iVar13 = iVar13 * 8;
              }
              pcVar9 = *(char **)*param_1;
              dVar18 = *(double *)(iVar13 + *param_2);
              if (*pcVar9 == '\0') {
                piVar7 = (int *)(pcVar9 + 0x2c);
              }
              else {
                piVar7 = (int *)(pcVar9 + 4);
              }
              FUN_001aa030(piVar7,piVar15,&local_60);
              piVar10 = (int *)param_1[2];
              piVar16 = (int *)((int)piVar12 + 1);
              dVar18 = dVar18 + *(double *)(*piVar7 + local_60 * 8);
              FUN_001aa030(piVar10,piVar12,&local_60);
              puVar2 = (uint *)param_2[2];
              pdVar6 = (double *)(*piVar10 + local_60 * 8);
              dVar17 = *pdVar6;
              if (dVar18 < dVar17) {
                dVar18 = dVar17;
              }
              *pdVar6 = dVar18;
              local_5c[1] = piVar16;
              piVar7 = (int *)puVar2[1];
            } while (piVar16 < piVar7);
            piVar12 = (int *)*puVar2;
          }
          local_5c[0] = (int *)((int)piVar15 + 1);
        } while (local_5c[0] < piVar12);
        return;
      }
    }
  }
  else {
    if (*(int *)(param_2[2] + param_1[1] * 4) != 0) {
      uVar8 = 0;
      do {
        piVar12 = (int *)param_1[2];
        uVar11 = uVar8 + 1;
        FUN_001aa030(piVar12,uVar8,local_5c);
        uVar3 = *(uint *)(param_2[2] + param_1[1] * 4);
        puVar4 = (undefined4 *)(*piVar12 + (int)local_5c[0] * 8);
        *puVar4 = 0;
        puVar4[1] = 0xfff00000;
        uVar8 = uVar11;
      } while (uVar11 < uVar3);
      uVar8 = param_2[5];
    }
    local_60 = 0;
    local_74 = 0;
    local_5c[1] = (int *)0x0;
    local_5c[0] = param_2;
    FUN_001ab300((int **)((int)local_5c + 8),uVar8,&local_60);
    local_34 = uVar8;
LAB_001ae87c:
    if (local_74 < (uint)param_2[6]) {
      do {
        uVar8 = param_2[5];
        if (uVar8 == 0) {
          dVar18 = *(double *)*param_2;
          if (param_1[1] == 0) goto LAB_001aead8;
LAB_001ae968:
          iVar13 = 0;
          uVar3 = 0;
          do {
            iVar5 = *(int *)*param_1 + iVar13;
            piVar12 = (int *)(iVar5 + 0x2c);
            if (*(char *)(*(int *)*param_1 + iVar13) != '\0') {
              piVar12 = (int *)(iVar5 + 4);
            }
            FUN_001aa030(piVar12,local_5c[9][uVar3],&local_60);
            uVar3 = uVar3 + 1;
            iVar13 = iVar13 + 0x54;
            uVar8 = param_1[1];
            dVar18 = dVar18 + *(double *)(*piVar12 + local_60 * 8);
          } while (uVar3 < uVar8);
          uVar3 = uVar8 + 1;
        }
        else {
          if (uVar8 < 9) {
            iVar13 = 0;
            uVar3 = 0;
            piVar12 = local_5c[9];
          }
          else {
            iVar13 = 0;
            uVar11 = 0;
            uVar3 = (uVar8 - 9 & 0xfffffff8) + 8;
            piVar15 = (int *)param_2[4];
            piVar7 = local_5c[9];
            do {
              piVar12 = piVar7 + 8;
              uVar11 = uVar11 + 8;
              HintPreloadData(piVar7 + 0x14);
              iVar13 = iVar13 + piVar15[7] * piVar7[7] +
                                piVar15[6] * piVar7[6] +
                                piVar15[5] * piVar7[5] +
                                piVar15[4] * piVar7[4] +
                                piVar15[3] * piVar7[3] +
                                piVar15[2] * piVar7[2] + *piVar15 * *piVar7 + piVar15[1] * piVar7[1]
              ;
              piVar15 = piVar15 + 8;
              piVar7 = piVar12;
            } while (uVar11 != uVar3);
          }
          piVar12 = piVar12 + -1;
          piVar7 = (int *)param_2[4] + uVar3;
          do {
            uVar3 = uVar3 + 1;
            piVar12 = piVar12 + 1;
            iVar13 = *piVar12 * *piVar7 + iVar13;
            piVar7 = piVar7 + 1;
          } while (uVar3 < uVar8);
          dVar18 = *(double *)(iVar13 * 8 + *param_2);
          if (param_1[1] != 0) goto LAB_001ae968;
LAB_001aead8:
          uVar8 = 0;
          uVar3 = 1;
        }
        iVar13 = *(int *)*param_1;
        if (uVar3 < (uint)((((int *)*param_1)[1] - iVar13 >> 2) * 0x3cf3cf3d)) {
          do {
            iVar5 = uVar3 * 0x54 + iVar13;
            piVar12 = (int *)(iVar5 + 0x2c);
            if (*(char *)(iVar13 + uVar3 * 0x54) != '\0') {
              piVar12 = (int *)(iVar5 + 4);
            }
            FUN_001aa030(piVar12,local_5c[9][uVar3],&local_60);
            uVar3 = uVar3 + 1;
            iVar13 = *(int *)*param_1;
            dVar18 = dVar18 + *(double *)(*piVar12 + local_60 * 8);
          } while (uVar3 < (uint)((((int *)*param_1)[1] - iVar13 >> 2) * 0x3cf3cf3d));
          uVar8 = param_1[1];
        }
        piVar12 = (int *)param_1[2];
        local_74 = local_74 + 1;
        FUN_001aa030(piVar12,local_5c[9][uVar8],&local_60);
        pdVar6 = (double *)(*piVar12 + local_60 * 8);
        dVar17 = *pdVar6;
        if (dVar18 < dVar17) {
          dVar18 = dVar17;
        }
        *pdVar6 = dVar18;
        if (local_34 == 0) goto LAB_001ae87c;
        iVar13 = local_5c[0][2];
        iVar5 = *local_5c[9];
        piVar12 = local_5c[9];
        if ((*(int *)(iVar13 + (int)local_5c[1] * 4) + -1 == iVar5) && (local_34 != 1)) {
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            *piVar12 = 0;
            if (local_34 <= uVar8) goto LAB_001ae87c;
            piVar12 = piVar12 + 1;
            iVar5 = *piVar12;
          } while ((iVar5 == *(int *)(iVar13 + ((int)local_5c[1] + uVar8) * 4) + -1) &&
                  (local_34 - 1 != uVar8));
        }
        *piVar12 = iVar5 + 1;
        if ((uint)param_2[6] <= local_74) break;
      } while( true );
    }
    if ((5 < local_5c[3]) && (local_5c[9] != (int *)0x0)) {
      operator_delete__(local_5c[9]);
    }
  }
  return;
}

