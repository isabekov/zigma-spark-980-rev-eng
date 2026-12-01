// rea decompile_all
// name: FUN_001b3eb8
// address: 0x1b3eb8
// body: available
// range: 0x1b3eb8-0x1b43c3 inclusive
// range: 0x1b43d0-0x1b4531 inclusive
// range: 0x1b4582-0x1b45f1 inclusive
// range: 0x1b461c-0x1b4627 inclusive
// range: 0x1b463a-0x1b4739 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b44d2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff00 : 0x001b413c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b3eb8(int *param_1,int *param_2,int *param_3,int param_4)

{
  void **ppvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  void **ppvVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  int *piVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  int *local_1d0;
  int local_1b0;
  int local_1a0;
  uint local_190;
  undefined4 local_184;
  int local_180;
  uint local_17c;
  undefined1 auStack_178 [20];
  undefined1 *local_164;
  undefined4 local_160;
  uint local_15c;
  int aiStack_158 [5];
  int *local_144;
  int *local_140;
  uint local_13c;
  undefined1 auStack_138 [20];
  undefined1 *local_124;
  uint local_120;
  uint local_11c;
  int local_118 [5];
  int *local_104;
  uint local_100;
  uint local_fc;
  undefined1 local_f8 [20];
  undefined1 *local_e4;
  double local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [20];
  undefined1 *local_bc;
  void *local_b8 [4];
  int *local_a8;
  void *local_a4;
  void *local_a0 [2];
  undefined1 local_98 [8];
  int *local_90;
  uint uStack_8c;
  uint local_88;
  int *local_70;
  uint local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  uint local_5c;
  int aiStack_58 [5];
  int *local_44;
  uint *local_40;
  uint *local_3c;
  int *local_38;
  
  piVar13 = (int *)param_1[5];
  local_164 = auStack_178;
  local_180 = 0;
  local_17c = 5;
  if (piVar13 == (int *)0x0) {
    local_68 = (int *)0x0;
    local_64 = 0;
    local_44 = aiStack_58;
    local_5c = 5;
    local_60 = piVar13;
    FUN_001a8604();
    FUN_001a46d0(param_1,&local_90);
    puVar10 = (undefined4 *)(*param_1 + (int)local_90 * 8);
    *puVar10 = local_68;
    puVar10[1] = local_64;
    piVar13 = local_44;
    uVar5 = local_5c;
    goto joined_r0x001b3fe8;
  }
  iVar9 = param_4 - (int)param_3 >> 2;
  local_144 = aiStack_158;
  local_124 = auStack_138;
  local_160 = 0;
  local_15c = 5;
  local_120 = 0;
  local_100 = 0;
  local_90 = (int *)0x0;
  local_140 = (int *)0x0;
  local_104 = local_118;
  local_e4 = local_f8;
  local_11c = 5;
  local_fc = 5;
  local_13c = 5;
  do {
    if (iVar9 == 0) {
LAB_001b3f50:
      FUN_001a9160(&local_180,*param_2 + (int)local_90 * 4);
      local_68 = *(int **)(param_1[2] + (int)local_90 * 4);
      FUN_001a9160(&local_120,&local_68);
      FUN_001a9160(&local_100,&local_90);
    }
    else {
      iVar16 = *(int *)(*param_2 + (int)local_90 * 4);
      piVar2 = param_3;
      if (iVar16 != *param_3) {
        iVar4 = 0;
        do {
          piVar2 = piVar2 + 1;
          iVar4 = iVar4 + 1;
          if (iVar9 == iVar4) goto LAB_001b3f50;
        } while (*piVar2 != iVar16);
      }
      FUN_001a9160(&local_160,piVar2);
      local_68 = *(int **)(param_1[2] + (int)local_90 * 4);
      FUN_001a9160(&local_140,&local_68);
    }
    local_90 = (int *)((int)local_90 + 1);
  } while (local_90 < piVar13);
  if (piVar13 == local_140) {
    FUN_001ad938(param_1,&local_90);
    FUN_001a8604(param_1);
    ppvVar8 = local_b8;
    local_68 = (int *)0x0;
    local_64 = 0;
    local_b8[0] = (void *)0x0;
    FUN_001b3e30(param_1,ppvVar8,ppvVar8,&local_68);
    uVar5 = param_1[5];
    iVar9 = 0;
    if (uVar5 != 0) {
      if (uVar5 < 9) {
        iVar9 = 0;
        uVar11 = 0;
      }
      else {
        iVar9 = 0;
        uVar17 = 0;
        uVar11 = (uVar5 - 9 & 0xfffffff8) + 8;
        ppvVar1 = (void **)local_98;
        piVar13 = (int *)param_1[4];
        do {
          ppvVar8 = ppvVar1;
          uVar17 = uVar17 + 8;
          HintPreloadData(ppvVar8 + 0xc);
          iVar9 = iVar9 + (int)ppvVar8[-1] * piVar13[7] +
                          (int)ppvVar8[-2] * piVar13[6] +
                          (int)ppvVar8[-3] * piVar13[5] +
                          (int)ppvVar8[-4] * piVar13[4] +
                          (int)ppvVar8[-5] * piVar13[3] +
                          (int)ppvVar8[-6] * piVar13[2] +
                          *piVar13 * (int)ppvVar8[-8] + (int)ppvVar8[-7] * piVar13[1];
          ppvVar1 = ppvVar8 + 8;
          piVar13 = piVar13 + 8;
        } while (uVar17 != uVar11);
      }
      ppvVar8 = ppvVar8 + -1;
      piVar13 = (int *)param_1[4] + uVar11;
      do {
        uVar11 = uVar11 + 1;
        ppvVar8 = ppvVar8 + 1;
        iVar9 = (int)*ppvVar8 * *piVar13 + iVar9;
        piVar13 = piVar13 + 1;
      } while (uVar11 < uVar5);
      iVar9 = iVar9 * 8;
    }
    iVar4 = *param_1;
    iVar16 = *param_2;
    *(uint *)(iVar9 + iVar4) = (uint)local_90;
    ((uint *)(iVar9 + iVar4))[1] = uStack_8c;
    param_2[1] = iVar16;
  }
  else if (local_140 != (int *)0x0) {
    local_b8[0] = (void *)0x0;
    local_68 = (int *)0x0;
    local_64 = 0;
    local_b8[2] = (void *)0x0;
    local_b8[3] = (void *)0x0;
    local_a8 = (int *)0x0;
    local_a4 = (void *)0x0;
    local_a0[0] = (void *)0x0;
    local_a0[1] = (void *)0x1;
    local_98[0] = 1;
    FUN_001b3e30(local_b8,local_104,local_104 + local_120,&local_68);
    uVar5 = local_120;
    local_184 = 0;
    local_90 = local_104;
    FUN_001ab300(&uStack_8c,local_120,&local_184);
    local_6c = uVar5;
    local_e0 = (double)((ulonglong)local_e0 & 0xffffffff00000000);
    local_64 = 0;
    local_68 = param_1;
    FUN_001ab300(&local_60,piVar13,&local_e0);
    local_3c = &local_100;
    if (local_100 == 0) {
LAB_001b40aa:
      piVar2 = (int *)0x0;
      uVar5 = 0;
      local_1a0 = 1;
      iVar9 = local_64 << 2;
      do {
        if (uVar5 < local_100) {
          puVar10 = (undefined4 *)(local_e4 + uVar5 * 4);
          if (*(int **)(local_e4 + uVar5 * 4) != piVar2) {
            uVar11 = uVar5;
            do {
              uVar11 = uVar11 + 1;
              if (uVar11 == local_100) goto LAB_001b40e2;
              puVar10 = puVar10 + 1;
            } while ((int *)*puVar10 != piVar2);
          }
          uVar5 = uVar5 + 1;
        }
        else {
LAB_001b40e2:
          local_1a0 = *(int *)(local_68[2] + iVar9) * local_1a0;
        }
        piVar2 = (int *)((int)piVar2 + 1);
        iVar9 = iVar9 + 4;
      } while (piVar2 < piVar13);
    }
    else {
      uVar5 = 0;
      piVar2 = (int *)(local_e4 + -4);
      piVar6 = local_70 + -1;
      do {
        piVar2 = piVar2 + 1;
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 1;
        local_44[*piVar2] = *piVar6;
      } while (uVar5 < local_100);
      if (piVar13 != (int *)0x0) goto LAB_001b40aa;
      local_1a0 = 1;
    }
    if (local_a0[0] != (void *)0x0) {
      local_190 = 0;
      local_bc = auStack_d0;
      do {
        local_e0 = -INFINITY;
        if (piVar13 != (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar2 = local_44 + -1;
          do {
            piVar6 = (int *)((int)piVar6 + 1);
            piVar2 = piVar2 + 1;
            *piVar2 = 0;
          } while (piVar6 < piVar13);
        }
        if (local_100 != 0) {
          uVar5 = 0;
          piVar6 = local_70 + -1;
          piVar2 = (int *)(local_e4 + -4);
          do {
            piVar2 = piVar2 + 1;
            uVar5 = uVar5 + 1;
            piVar6 = piVar6 + 1;
            local_44[*piVar2] = *piVar6;
          } while (uVar5 < local_100);
        }
        if (local_1a0 != 0) {
          iVar9 = *param_1;
          local_1b0 = 0;
          do {
            uVar5 = param_1[5];
            iVar16 = 0;
            if (uVar5 != 0) {
              if (uVar5 < 9) {
                iVar16 = 0;
                uVar11 = 0;
                piVar2 = local_44;
              }
              else {
                iVar16 = 0;
                uVar17 = 0;
                uVar11 = (uVar5 - 9 & 0xfffffff8) + 8;
                piVar3 = (int *)param_1[4];
                piVar6 = local_44;
                do {
                  piVar2 = piVar6 + 8;
                  uVar17 = uVar17 + 8;
                  HintPreloadData(piVar6 + 0x14);
                  iVar16 = iVar16 + piVar3[7] * piVar6[7] +
                                    piVar3[6] * piVar6[6] +
                                    piVar3[5] * piVar6[5] +
                                    piVar3[4] * piVar6[4] +
                                    piVar3[3] * piVar6[3] +
                                    piVar3[2] * piVar6[2] +
                                    *piVar3 * *piVar6 + piVar3[1] * piVar6[1];
                  piVar3 = piVar3 + 8;
                  piVar6 = piVar2;
                } while (uVar17 != uVar11);
              }
              piVar2 = piVar2 + -1;
              piVar6 = (int *)param_1[4] + uVar11;
              do {
                uVar11 = uVar11 + 1;
                piVar2 = piVar2 + 1;
                iVar16 = *piVar2 * *piVar6 + iVar16;
                piVar6 = piVar6 + 1;
              } while (uVar11 < uVar5);
              iVar16 = iVar16 * 8;
            }
            if (local_e0 < *(double *)(iVar16 + iVar9)) {
              local_e0 = *(double *)(iVar16 + iVar9);
            }
            if (piVar13 != (int *)0x0) {
              piVar2 = (int *)0x0;
              uVar5 = 0;
              local_1d0 = local_44;
              do {
                if (uVar5 < local_100) {
                  uVar11 = local_100 - 7;
                  bVar18 = uVar5 + 1 < uVar11;
                  bVar12 = 6 < local_100 && bVar18;
                  if (6 < local_100 && bVar18) {
                    bVar12 = false;
                    uVar7 = uVar5;
                    puVar14 = local_e4 + (uVar5 + 0x17) * 4;
                    do {
                      uVar17 = uVar7 + 8;
                      uVar15 = uVar7 + 9;
                      if (*(int **)(puVar14 + -0x5c) == piVar2) {
                        bVar12 = true;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x58)) {
                        bVar12 = true;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x54)) {
                        bVar12 = true;
                      }
                      HintPreloadData(puVar14);
                      if (piVar2 == *(int **)(puVar14 + -0x50)) {
                        bVar12 = true;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x4c)) {
                        bVar12 = true;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x48)) {
                        bVar12 = true;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x44)) {
                        bVar12 = true;
                      }
                      uVar7 = (uint)(*(int **)(puVar14 + -0x5c) == piVar2);
                      if (piVar2 == *(int **)(puVar14 + -0x58)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x54)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x50)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x4c)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x48)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x44)) {
                        uVar7 = uVar7 + 1;
                      }
                      if (piVar2 == *(int **)(puVar14 + -0x40)) {
                        bVar12 = true;
                      }
                      uVar5 = uVar5 + uVar7 + (piVar2 == *(int **)(puVar14 + -0x40));
                      uVar7 = uVar17;
                      puVar14 = puVar14 + 0x20;
                    } while (uVar15 < uVar11);
                  }
                  else {
                    uVar17 = uVar5;
                  }
                  puVar10 = (undefined4 *)(local_e4 + uVar17 * 4);
                  do {
                    uVar17 = uVar17 + 1;
                    if (piVar2 == (int *)*puVar10) {
                      bVar12 = true;
                    }
                    uVar5 = uVar5 + (piVar2 == (int *)*puVar10);
                    puVar10 = puVar10 + 1;
                  } while (uVar17 < local_100);
                  if (!bVar12) goto LAB_001b4374;
                }
                else {
LAB_001b4374:
                  iVar16 = *(int *)(local_68[2] + (local_64 + (int)piVar2) * 4);
                  if (*local_1d0 != iVar16 + -1) {
                    *local_1d0 = *local_1d0 + 1;
                    break;
                  }
                  if ((int *)((int)piVar13 + -1) == piVar2) {
                    *local_1d0 = iVar16;
                    break;
                  }
                  *local_1d0 = 0;
                }
                piVar2 = (int *)((int)piVar2 + 1);
                local_1d0 = local_1d0 + 1;
              } while (piVar2 < piVar13);
            }
            local_1b0 = local_1b0 + 1;
          } while (local_1b0 != local_1a0);
        }
        iVar9 = 0;
        if (local_a4 != (void *)0x0) {
          if (local_a4 < 9) {
            iVar9 = 0;
            uVar5 = 0;
            piVar2 = local_70;
          }
          else {
            iVar9 = 0;
            uVar11 = 0;
            uVar5 = ((int)local_a4 - 9U & 0xfffffff8) + 8;
            piVar3 = local_a8;
            piVar6 = local_70;
            do {
              piVar2 = piVar6 + 8;
              uVar11 = uVar11 + 8;
              HintPreloadData(piVar6 + 0x14);
              iVar9 = iVar9 + piVar3[7] * piVar6[7] +
                              piVar3[6] * piVar6[6] +
                              piVar6[5] * piVar3[5] +
                              piVar3[4] * piVar6[4] +
                              piVar6[3] * piVar3[3] +
                              piVar6[2] * piVar3[2] + *piVar3 * *piVar6 + piVar3[1] * piVar6[1];
              piVar3 = piVar3 + 8;
              piVar6 = piVar2;
            } while (uVar5 != uVar11);
          }
          piVar2 = piVar2 + -1;
          piVar6 = local_a8 + uVar5;
          do {
            uVar5 = uVar5 + 1;
            piVar2 = piVar2 + 1;
            iVar9 = *piVar2 * *piVar6 + iVar9;
            piVar6 = piVar6 + 1;
          } while (uVar5 < local_a4);
          iVar9 = iVar9 * 8;
        }
        *(double *)((int)local_b8[0] + iVar9) = local_e0;
        if (local_6c != 0) {
          iVar9 = *local_70;
          piVar2 = local_70;
          if ((*local_90 + -1 == iVar9) && (local_6c != 1)) {
            uVar5 = 0;
            piVar6 = local_90;
            do {
              uVar5 = uVar5 + 1;
              *piVar2 = 0;
              if (local_6c <= uVar5) goto LAB_001b44d8;
              piVar6 = piVar6 + 1;
              piVar2 = piVar2 + 1;
              iVar9 = *piVar2;
            } while ((iVar9 == *piVar6 + -1) && (local_6c - 1 != uVar5));
          }
          *piVar2 = iVar9 + 1;
        }
LAB_001b44d8:
        local_d4 = 5;
        local_d8 = 0;
        local_190 = local_190 + 1;
      } while (local_190 < local_a0[0]);
    }
    local_40 = &uStack_8c;
    local_38 = piVar13;
    FUN_001a9068(param_1,local_b8);
    FUN_001ad180(param_2,local_164,local_164 + local_180 * 4,0);
    if ((5 < local_5c) && (local_44 != (int *)0x0)) {
      operator_delete__(local_44);
    }
    if ((5 < local_88) && (local_70 != (int *)0x0)) {
      operator_delete__(local_70);
    }
    operator_delete(local_b8[0]);
    operator_delete(local_b8[2]);
  }
  if ((5 < local_fc) && (local_e4 != (undefined1 *)0x0)) {
    operator_delete__(local_e4);
  }
  if ((5 < local_11c) && (local_104 != (int *)0x0)) {
    operator_delete__(local_104);
  }
  piVar13 = local_144;
  uVar5 = local_15c;
  if ((5 < local_13c) && (local_124 != (undefined1 *)0x0)) {
    operator_delete__(local_124);
    piVar13 = local_144;
    uVar5 = local_15c;
  }
joined_r0x001b3fe8:
  if ((5 < uVar5) && (piVar13 != (int *)0x0)) {
    operator_delete__(piVar13);
  }
  if ((5 < local_17c) && (local_164 != (undefined1 *)0x0)) {
    operator_delete__(local_164);
  }
  return;
}

