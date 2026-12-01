// rea decompile_all
// name: FUN_000cc5f8
// address: 0xcc5f8
// body: available
// range: 0xcc5f8-0xccc19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cc5f8(int param_1,float *param_2,int *param_3,int *param_4,float *param_5)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *local_a8;
  int *local_98;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  
  if (param_3 != (int *)0x0) {
    fVar31 = *param_5;
    local_74 = param_3;
    do {
      iVar18 = *local_74;
      iVar28 = *(int *)(param_1 + 4);
      pfVar2 = (float *)(iVar28 + iVar18 * 8);
      fVar32 = (param_2[1] - pfVar2[1]) * (param_2[1] - pfVar2[1]) +
               (*param_2 - *pfVar2) * (*param_2 - *pfVar2);
      if (fVar32 < fVar31) {
        *param_5 = fVar32;
        *param_4 = iVar18;
        fVar31 = fVar32;
      }
      iVar18 = local_74[3];
      pfVar2 = pfVar2 + iVar18;
      fVar32 = param_2[iVar18];
      fVar33 = *pfVar2;
      if (fVar33 <= fVar32) {
        iVar19 = 4;
        pfVar3 = pfVar2;
      }
      else {
        iVar19 = 0;
        pfVar3 = (float *)0x1;
      }
      local_80 = *(int **)((int)local_74 + iVar19 + 4);
      if (fVar33 <= fVar32) {
        pfVar3 = (float *)0x0;
      }
      if (local_80 != (int *)0x0) {
        while( true ) {
          iVar19 = *local_80;
          pfVar4 = (float *)(iVar28 + iVar19 * 8);
          fVar32 = (param_2[1] - pfVar4[1]) * (param_2[1] - pfVar4[1]) +
                   (*param_2 - *pfVar4) * (*param_2 - *pfVar4);
          if (fVar32 < fVar31) {
            *param_5 = fVar32;
            *param_4 = iVar19;
            fVar31 = fVar32;
          }
          iVar19 = local_80[3];
          pfVar4 = pfVar4 + iVar19;
          fVar32 = param_2[iVar19];
          fVar33 = *pfVar4;
          if (fVar33 <= fVar32) {
            iVar20 = 4;
            pfVar5 = pfVar4;
          }
          else {
            iVar20 = 0;
            pfVar5 = (float *)0x1;
          }
          local_84 = *(int **)((int)local_80 + iVar20 + 4);
          if (fVar33 <= fVar32) {
            pfVar5 = (float *)0x0;
          }
          if (local_84 != (int *)0x0) {
            while( true ) {
              iVar20 = *local_84;
              pfVar6 = (float *)(iVar28 + iVar20 * 8);
              fVar32 = (param_2[1] - pfVar6[1]) * (param_2[1] - pfVar6[1]) +
                       (*param_2 - *pfVar6) * (*param_2 - *pfVar6);
              if (fVar32 < fVar31) {
                *param_5 = fVar32;
                *param_4 = iVar20;
                fVar31 = fVar32;
              }
              iVar20 = local_84[3];
              pfVar6 = pfVar6 + iVar20;
              fVar32 = param_2[iVar20];
              fVar33 = *pfVar6;
              if (fVar33 <= fVar32) {
                iVar21 = 4;
                pfVar7 = pfVar6;
              }
              else {
                iVar21 = 0;
                pfVar7 = (float *)0x1;
              }
              local_7c = *(int **)((int)local_84 + iVar21 + 4);
              if (fVar33 <= fVar32) {
                pfVar7 = (float *)0x0;
              }
              if (local_7c != (int *)0x0) {
                while( true ) {
                  iVar21 = *local_7c;
                  pfVar8 = (float *)(iVar28 + iVar21 * 8);
                  fVar32 = (param_2[1] - pfVar8[1]) * (param_2[1] - pfVar8[1]) +
                           (*param_2 - *pfVar8) * (*param_2 - *pfVar8);
                  if (fVar32 < fVar31) {
                    *param_5 = fVar32;
                    *param_4 = iVar21;
                    fVar31 = fVar32;
                  }
                  iVar21 = local_7c[3];
                  pfVar8 = pfVar8 + iVar21;
                  fVar32 = param_2[iVar21];
                  fVar33 = *pfVar8;
                  if (fVar33 <= fVar32) {
                    iVar22 = 4;
                    pfVar9 = pfVar8;
                  }
                  else {
                    iVar22 = 0;
                    pfVar9 = (float *)0x1;
                  }
                  local_88 = *(int **)((int)local_7c + iVar22 + 4);
                  if (fVar33 <= fVar32) {
                    pfVar9 = (float *)0x0;
                  }
                  if (local_88 != (int *)0x0) {
                    while( true ) {
                      iVar22 = *local_88;
                      pfVar10 = (float *)(iVar28 + iVar22 * 8);
                      fVar32 = (param_2[1] - pfVar10[1]) * (param_2[1] - pfVar10[1]) +
                               (*param_2 - *pfVar10) * (*param_2 - *pfVar10);
                      if (fVar32 < fVar31) {
                        *param_5 = fVar32;
                        *param_4 = iVar22;
                        fVar31 = fVar32;
                      }
                      iVar22 = local_88[3];
                      pfVar10 = pfVar10 + iVar22;
                      fVar32 = param_2[iVar22];
                      fVar33 = *pfVar10;
                      if (fVar33 <= fVar32) {
                        iVar23 = 4;
                        pfVar11 = pfVar10;
                      }
                      else {
                        iVar23 = 0;
                        pfVar11 = (float *)0x1;
                      }
                      local_78 = *(int **)((int)local_88 + iVar23 + 4);
                      if (fVar33 <= fVar32) {
                        pfVar11 = (float *)0x0;
                      }
                      if (local_78 != (int *)0x0) {
                        while( true ) {
                          iVar23 = *local_78;
                          pfVar12 = (float *)(iVar28 + iVar23 * 8);
                          fVar32 = (param_2[1] - pfVar12[1]) * (param_2[1] - pfVar12[1]) +
                                   (*param_2 - *pfVar12) * (*param_2 - *pfVar12);
                          if (fVar32 < fVar31) {
                            *param_5 = fVar32;
                            *param_4 = iVar23;
                            fVar31 = fVar32;
                          }
                          iVar23 = local_78[3];
                          pfVar12 = pfVar12 + iVar23;
                          fVar32 = param_2[iVar23];
                          fVar33 = *pfVar12;
                          if (fVar33 <= fVar32) {
                            iVar24 = 4;
                            pfVar13 = pfVar12;
                          }
                          else {
                            iVar24 = 0;
                            pfVar13 = (float *)0x1;
                          }
                          local_98 = *(int **)((int)local_78 + iVar24 + 4);
                          if (fVar33 <= fVar32) {
                            pfVar13 = (float *)0x0;
                          }
                          if (local_98 != (int *)0x0) {
                            while( true ) {
                              iVar24 = *local_98;
                              pfVar14 = (float *)(iVar28 + iVar24 * 8);
                              fVar32 = (param_2[1] - pfVar14[1]) * (param_2[1] - pfVar14[1]) +
                                       (*param_2 - *pfVar14) * (*param_2 - *pfVar14);
                              if (fVar32 < fVar31) {
                                *param_5 = fVar32;
                                *param_4 = iVar24;
                                fVar31 = fVar32;
                              }
                              iVar24 = local_98[3];
                              pfVar14 = pfVar14 + iVar24;
                              fVar32 = param_2[iVar24];
                              fVar33 = *pfVar14;
                              if (fVar33 <= fVar32) {
                                iVar25 = 4;
                                pfVar15 = pfVar14;
                              }
                              else {
                                iVar25 = 0;
                                pfVar15 = (float *)0x1;
                              }
                              local_a8 = *(int **)((int)local_98 + iVar25 + 4);
                              if (fVar33 <= fVar32) {
                                pfVar15 = (float *)0x0;
                              }
                              if (local_a8 != (int *)0x0) {
                                while( true ) {
                                  iVar25 = *local_a8;
                                  pfVar16 = (float *)(iVar28 + iVar25 * 8);
                                  fVar32 = (param_2[1] - pfVar16[1]) * (param_2[1] - pfVar16[1]) +
                                           (*param_2 - *pfVar16) * (*param_2 - *pfVar16);
                                  if (fVar32 < fVar31) {
                                    *param_5 = fVar32;
                                    *param_4 = iVar25;
                                    fVar31 = fVar32;
                                  }
                                  iVar25 = local_a8[3];
                                  pfVar16 = pfVar16 + iVar25;
                                  fVar32 = param_2[iVar25];
                                  fVar33 = *pfVar16;
                                  if (fVar33 <= fVar32) {
                                    iVar26 = 4;
                                    pfVar17 = pfVar16;
                                  }
                                  else {
                                    iVar26 = 0;
                                    pfVar17 = (float *)0x1;
                                  }
                                  piVar27 = *(int **)((int)local_a8 + iVar26 + 4);
                                  if (fVar33 <= fVar32) {
                                    pfVar17 = (float *)0x0;
                                  }
                                  pfVar30 = param_5;
                                  if (piVar27 != (int *)0x0) {
                                    while( true ) {
                                      iVar26 = *piVar27;
                                      pfVar29 = (float *)(iVar28 + iVar26 * 8);
                                      fVar32 = (param_2[1] - pfVar29[1]) * (param_2[1] - pfVar29[1])
                                               + (*param_2 - *pfVar29) * (*param_2 - *pfVar29);
                                      if (fVar32 < fVar31) {
                                        *param_5 = fVar32;
                                        *param_4 = iVar26;
                                      }
                                      iVar28 = piVar27[3];
                                      bVar1 = pfVar29[iVar28] <= param_2[iVar28];
                                      if (bVar1) {
                                        iVar26 = 4;
                                      }
                                      else {
                                        iVar26 = 0;
                                        pfVar30 = (float *)0x1;
                                      }
                                      if (bVar1) {
                                        pfVar30 = (float *)0x0;
                                      }
                                      FUN_000cc5f8(param_1,param_2,
                                                   *(undefined4 *)((int)piVar27 + iVar26 + 4),
                                                   param_4,param_5);
                                      fVar31 = *param_5;
                                      if ((fVar31 <= ABS(param_2[iVar28] - pfVar29[iVar28])) ||
                                         (piVar27 = (int *)piVar27[(int)pfVar30 + 1],
                                         piVar27 == (int *)0x0)) break;
                                      iVar28 = *(int *)(param_1 + 4);
                                    }
                                    fVar32 = param_2[iVar25];
                                    fVar33 = *pfVar16;
                                  }
                                  if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                                     (local_a8 = (int *)local_a8[(int)pfVar17 + 1],
                                     local_a8 == (int *)0x0)) break;
                                  iVar28 = *(int *)(param_1 + 4);
                                }
                                fVar32 = param_2[iVar24];
                                fVar33 = *pfVar14;
                              }
                              if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                                 (local_98 = (int *)local_98[(int)pfVar15 + 1],
                                 local_98 == (int *)0x0)) break;
                              iVar28 = *(int *)(param_1 + 4);
                            }
                            fVar32 = param_2[iVar23];
                            fVar33 = *pfVar12;
                          }
                          if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                             (local_78 = (int *)local_78[(int)pfVar13 + 1], local_78 == (int *)0x0))
                          break;
                          iVar28 = *(int *)(param_1 + 4);
                        }
                        fVar32 = param_2[iVar22];
                        fVar33 = *pfVar10;
                      }
                      if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                         (local_88 = (int *)local_88[(int)pfVar11 + 1], local_88 == (int *)0x0))
                      break;
                      iVar28 = *(int *)(param_1 + 4);
                    }
                    fVar32 = param_2[iVar21];
                    fVar33 = *pfVar8;
                  }
                  if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                     (local_7c = (int *)local_7c[(int)pfVar9 + 1], local_7c == (int *)0x0)) break;
                  iVar28 = *(int *)(param_1 + 4);
                }
                fVar32 = param_2[iVar20];
                fVar33 = *pfVar6;
              }
              if ((fVar31 <= ABS(fVar32 - fVar33)) ||
                 (local_84 = (int *)local_84[(int)pfVar7 + 1], local_84 == (int *)0x0)) break;
              iVar28 = *(int *)(param_1 + 4);
            }
            fVar32 = param_2[iVar19];
            fVar33 = *pfVar4;
          }
          if ((fVar31 <= ABS(fVar32 - fVar33)) ||
             (local_80 = (int *)local_80[(int)pfVar5 + 1], local_80 == (int *)0x0)) break;
          iVar28 = *(int *)(param_1 + 4);
        }
        fVar32 = param_2[iVar18];
        fVar33 = *pfVar2;
      }
    } while ((ABS(fVar32 - fVar33) < fVar31) &&
            (local_74 = (int *)local_74[(int)pfVar3 + 1], local_74 != (int *)0x0));
  }
  return;
}

