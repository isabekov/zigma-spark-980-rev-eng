// rea decompile_all
// name: FUN_00111960
// address: 0x111960
// body: available
// range: 0x111960-0x111f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111960(int param_1,int param_2,float *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  float *pfVar11;
  char *pcVar12;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  void *pvVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *puVar19;
  int *piVar20;
  void *pvVar21;
  undefined4 *puVar22;
  char *pcVar23;
  float fVar24;
  char *local_60;
  char *local_58;
  
  puVar6 = *(undefined4 **)(param_1 + 8);
  do {
    while( true ) {
      if (puVar6 == (undefined4 *)(param_1 + 8)) {
        return;
      }
      pcVar8 = (char *)puVar6[2];
      if (*pcVar8 != '\0') break;
      if ((((*(float *)(pcVar8 + 0x14) <= param_3[2]) && (*param_3 <= *(float *)(pcVar8 + 0x1c))) &&
          (*(float *)(pcVar8 + 0x18) <= param_3[3])) && (param_3[1] <= *(float *)(pcVar8 + 0x20))) {
        pcVar1 = pcVar8 + 8;
        local_58 = *(char **)pcVar1;
        while (local_58 != pcVar1) {
LAB_00111a00:
          pcVar9 = *(char **)(local_58 + 8);
          if (*pcVar9 == '\0') {
            if (((*(float *)(pcVar9 + 0x14) <= param_3[2]) &&
                (*param_3 <= *(float *)(pcVar9 + 0x1c))) &&
               ((*(float *)(pcVar9 + 0x18) <= param_3[3] &&
                (param_3[1] <= *(float *)(pcVar9 + 0x20))))) {
              pcVar2 = pcVar9 + 8;
              local_60 = *(char **)pcVar2;
              while (pcVar2 != local_60) {
                pcVar23 = *(char **)(local_60 + 8);
                cVar5 = *pcVar23;
                pcVar10 = local_60;
joined_r0x00111a88:
                if (cVar5 == '\0') {
                  if (((*(float *)(pcVar23 + 0x14) <= param_3[2]) &&
                      (*param_3 <= *(float *)(pcVar23 + 0x1c))) &&
                     ((*(float *)(pcVar23 + 0x18) <= param_3[3] &&
                      (param_3[1] <= *(float *)(pcVar23 + 0x20))))) {
                    pcVar3 = pcVar23 + 8;
                    pcVar17 = *(char **)pcVar3;
                    while (pcVar17 != pcVar3) {
                      pcVar12 = *(char **)(pcVar17 + 8);
                      cVar5 = *pcVar12;
                      pcVar18 = pcVar17;
joined_r0x00111b0e:
                      if (cVar5 == '\0') {
                        if ((((*(float *)(pcVar12 + 0x14) <= param_3[2]) &&
                             (*param_3 <= *(float *)(pcVar12 + 0x1c))) &&
                            (*(float *)(pcVar12 + 0x18) <= param_3[3])) &&
                           (param_3[1] <= *(float *)(pcVar12 + 0x20))) {
                          pcVar17 = pcVar12 + 8;
                          pcVar14 = *(char **)pcVar17;
                          while (pcVar15 = pcVar14, pcVar17 != pcVar14) {
LAB_00111b7e:
                            pcVar14 = *(char **)(pcVar15 + 8);
                            if (*pcVar14 == '\0') {
                              if (((*(float *)(pcVar14 + 0x14) <= param_3[2]) &&
                                  (*param_3 <= *(float *)(pcVar14 + 0x1c))) &&
                                 ((*(float *)(pcVar14 + 0x18) <= param_3[3] &&
                                  (param_3[1] <= *(float *)(pcVar14 + 0x20))))) {
                                FUN_00111960(pcVar14,param_2,param_3);
                              }
LAB_00111b8c:
                              pcVar15 = *(char **)pcVar15;
                              if (pcVar17 == pcVar15) break;
                              goto LAB_00111b7e;
                            }
                            if ((param_2 != *(int *)(pcVar14 + 4)) ||
                               (*(float *)(pcVar14 + 0x14) != *param_3)) goto LAB_00111b8c;
                            pfVar7 = (float *)(pcVar14 + 0x18);
                            pfVar11 = param_3;
                            while( true ) {
                              pfVar11 = pfVar11 + 1;
                              if ((float *)(pcVar14 + 0x24) == pfVar7) break;
                              fVar24 = *pfVar7;
                              pfVar7 = pfVar7 + 1;
                              if (fVar24 != *pfVar11) goto LAB_00111b8c;
                            }
                            pcVar14 = *(char **)pcVar15;
                            *(int *)(pcVar12 + 0x10) = *(int *)(pcVar12 + 0x10) + -1;
                            std::__detail::_List_node_base::_M_unhook();
                            pvVar21 = *(void **)(pcVar15 + 8);
                            if (pvVar21 != (void *)0x0) {
                              piVar4 = (int *)((int)pvVar21 + 8);
                              if (piVar4 != (int *)*piVar4) {
                                piVar13 = (int *)*piVar4;
                                do {
                                  pvVar16 = (void *)piVar13[2];
                                  piVar20 = (int *)*piVar13;
                                  if (pvVar16 != (void *)0x0) {
                                    FUN_001118bc((int)pvVar16 + 8);
                                    operator_delete(pvVar16,0x24);
                                  }
                                  operator_delete(piVar13);
                                  piVar13 = piVar20;
                                } while (piVar4 != piVar20);
                              }
                              operator_delete(pvVar21,0x24);
                            }
                            operator_delete(pcVar15);
                          }
                        }
LAB_00111b1a:
                        pcVar18 = *(char **)pcVar18;
                        if (pcVar18 == pcVar3) break;
                        pcVar12 = *(char **)(pcVar18 + 8);
                        cVar5 = *pcVar12;
                        goto joined_r0x00111b0e;
                      }
                      if ((param_2 != *(int *)(pcVar12 + 4)) ||
                         (*(float *)(pcVar12 + 0x14) != *param_3)) goto LAB_00111b1a;
                      pfVar7 = (float *)(pcVar12 + 0x18);
                      pfVar11 = param_3;
                      while( true ) {
                        pfVar11 = pfVar11 + 1;
                        if ((float *)(pcVar12 + 0x24) == pfVar7) break;
                        fVar24 = *pfVar7;
                        pfVar7 = pfVar7 + 1;
                        if (fVar24 != *pfVar11) goto LAB_00111b1a;
                      }
                      pcVar17 = *(char **)pcVar18;
                      *(int *)(pcVar23 + 0x10) = *(int *)(pcVar23 + 0x10) + -1;
                      std::__detail::_List_node_base::_M_unhook();
                      pvVar21 = *(void **)(pcVar18 + 8);
                      if (pvVar21 != (void *)0x0) {
                        puVar22 = *(void **)((int)pvVar21 + 8);
                        while (puVar22 != (undefined4 *)((int)pvVar21 + 8)) {
                          pvVar16 = (void *)puVar22[2];
                          puVar19 = (undefined4 *)*puVar22;
                          if (pvVar16 != (void *)0x0) {
                            FUN_001118bc((int)pvVar16 + 8);
                            operator_delete(pvVar16,0x24);
                          }
                          operator_delete(puVar22);
                          puVar22 = puVar19;
                        }
                        operator_delete(pvVar21,0x24);
                      }
                      operator_delete(pcVar18);
                    }
                  }
LAB_00111a96:
                  pcVar10 = *(char **)pcVar10;
                  if (pcVar2 == pcVar10) break;
                  pcVar23 = *(char **)(pcVar10 + 8);
                  cVar5 = *pcVar23;
                  goto joined_r0x00111a88;
                }
                if ((param_2 != *(int *)(pcVar23 + 4)) || (*param_3 != *(float *)(pcVar23 + 0x14)))
                goto LAB_00111a96;
                pfVar11 = (float *)(pcVar23 + 0x18);
                pfVar7 = param_3;
                while( true ) {
                  pfVar7 = pfVar7 + 1;
                  if ((float *)(pcVar23 + 0x24) == pfVar11) break;
                  fVar24 = *pfVar11;
                  pfVar11 = pfVar11 + 1;
                  if (fVar24 != *pfVar7) goto LAB_00111a96;
                }
                local_60 = *(char **)pcVar10;
                *(int *)(pcVar9 + 0x10) = *(int *)(pcVar9 + 0x10) + -1;
                std::__detail::_List_node_base::_M_unhook();
                pvVar21 = *(void **)(pcVar10 + 8);
                if (pvVar21 != (void *)0x0) {
                  piVar4 = (int *)((int)pvVar21 + 8);
                  if (piVar4 != (int *)*piVar4) {
                    piVar13 = (int *)*piVar4;
                    do {
                      pvVar16 = (void *)piVar13[2];
                      piVar20 = (int *)*piVar13;
                      if (pvVar16 != (void *)0x0) {
                        FUN_001118bc((int)pvVar16 + 8);
                        operator_delete(pvVar16,0x24);
                      }
                      operator_delete(piVar13);
                      piVar13 = piVar20;
                    } while (piVar4 != piVar20);
                  }
                  operator_delete(pvVar21,0x24);
                }
                operator_delete(pcVar10);
              }
            }
LAB_00111a14:
            local_58 = *(char **)local_58;
            if (local_58 == pcVar1) break;
            goto LAB_00111a00;
          }
          if ((param_2 != *(int *)(pcVar9 + 4)) || (*param_3 != *(float *)(pcVar9 + 0x14)))
          goto LAB_00111a14;
          pfVar11 = (float *)(pcVar9 + 0x18);
          pfVar7 = param_3;
          while( true ) {
            pfVar7 = pfVar7 + 1;
            if ((float *)(pcVar9 + 0x24) == pfVar11) break;
            fVar24 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            if (fVar24 != *pfVar7) goto LAB_00111a14;
          }
          pcVar9 = *(char **)local_58;
          *(int *)(pcVar8 + 0x10) = *(int *)(pcVar8 + 0x10) + -1;
          std::__detail::_List_node_base::_M_unhook();
          pvVar21 = *(void **)(local_58 + 8);
          if (pvVar21 != (void *)0x0) {
            piVar4 = (int *)((int)pvVar21 + 8);
            if (piVar4 != (int *)*piVar4) {
              piVar13 = (int *)*piVar4;
              do {
                pvVar16 = (void *)piVar13[2];
                piVar20 = (int *)*piVar13;
                if (pvVar16 != (void *)0x0) {
                  FUN_001118bc((int)pvVar16 + 8);
                  operator_delete(pvVar16,0x24);
                }
                operator_delete(piVar13);
                piVar13 = piVar20;
              } while (piVar4 != piVar20);
            }
            operator_delete(pvVar21,0x24);
          }
          operator_delete(local_58);
          local_58 = pcVar9;
        }
      }
LAB_00111990:
      puVar6 = (void *)*puVar6;
    }
    if ((param_2 != *(int *)(pcVar8 + 4)) || (*(float *)(pcVar8 + 0x14) != *param_3))
    goto LAB_00111990;
    pfVar11 = (float *)(pcVar8 + 0x18);
    pfVar7 = param_3;
    while( true ) {
      pfVar7 = pfVar7 + 1;
      if ((float *)(pcVar8 + 0x24) == pfVar11) break;
      fVar24 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      if (fVar24 != *pfVar7) goto LAB_00111990;
    }
    puVar22 = (undefined4 *)*puVar6;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    std::__detail::_List_node_base::_M_unhook();
    pvVar21 = (void *)puVar6[2];
    if (pvVar21 != (void *)0x0) {
      piVar4 = (int *)((int)pvVar21 + 8);
      if (piVar4 != (int *)*piVar4) {
        piVar13 = (int *)*piVar4;
        do {
          pvVar16 = (void *)piVar13[2];
          piVar20 = (int *)*piVar13;
          if (pvVar16 != (void *)0x0) {
            FUN_001118bc((int)pvVar16 + 8);
            operator_delete(pvVar16,0x24);
          }
          operator_delete(piVar13);
          piVar13 = piVar20;
        } while (piVar4 != piVar20);
      }
      operator_delete(pvVar21,0x24);
    }
    operator_delete(puVar6);
    puVar6 = puVar22;
  } while( true );
}

