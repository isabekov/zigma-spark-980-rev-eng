// rea decompile_all
// name: FUN_000ca058
// address: 0xca058
// body: available
// range: 0xca058-0xca1bb inclusive
// range: 0xca1cc-0xca27b inclusive
// range: 0xca284-0xca4b5 inclusive
// range: 0xca4c2-0xca4fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000ca058(float param_1,int param_2,int *param_3)

{
  short sVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *__ptr;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  _Rb_tree_node_base *p_Var16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  short sVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 *local_8c;
  int local_84;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  int local_5c;
  
  iVar17 = *param_3;
  iVar19 = param_3[1];
  iVar8 = iVar19 - iVar17 >> 4;
  fVar27 = -3.4028235e+38;
  fVar28 = fVar27;
  if (iVar17 == iVar19) {
    fVar29 = 3.4028235e+38;
    local_8c = (undefined4 *)0x0;
    fVar30 = fVar29;
  }
  else {
    fVar29 = 3.4028235e+38;
    puVar12 = (undefined4 *)0x0;
    iVar17 = iVar17 + 0x20;
    puVar15 = (undefined4 *)0x0;
    local_8c = (undefined4 *)0x0;
    fVar30 = fVar29;
    do {
      while( true ) {
        dVar23 = *(double *)(iVar17 + -0x20);
        dVar26 = *(double *)(iVar17 + -0x18);
        HintPreloadData(iVar17);
        if (dVar23 < (double)fVar29) {
          fVar29 = (float)dVar23;
        }
        if ((double)fVar27 < dVar23) {
          fVar27 = (float)dVar23;
        }
        dVar24 = (double)fVar28;
        if (dVar26 < (double)fVar30) {
          fVar30 = (float)dVar26;
        }
        uVar13 = in_fpscr & 0xfffffff | (uint)(dVar26 < dVar24) << 0x1f |
                 (uint)(dVar26 == dVar24) << 0x1e;
        in_fpscr = uVar13 | (uint)(NAN(dVar26) || NAN(dVar24)) << 0x1c;
        bVar2 = (byte)(uVar13 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar28 = (float)dVar26;
        }
        dVar23 = round(dVar23 / (double)param_1);
        dVar26 = round(dVar26 / (double)param_1);
        if (puVar15 != puVar12) break;
        iVar20 = (int)puVar15 - (int)local_8c;
        uVar13 = iVar20 >> 2;
        if (uVar13 == 0) {
          uVar13 = 4;
LAB_000ca14a:
          puVar4 = operator_new(uVar13);
          puVar12 = (undefined4 *)(uVar13 + (int)puVar4);
          puVar21 = puVar4 + 1;
        }
        else {
          if ((CARRY4(uVar13,uVar13)) || (0x3fffffff < uVar13 * 2)) {
            uVar13 = 0xfffffffc;
            goto LAB_000ca14a;
          }
          if (uVar13 * 2 != 0) {
            uVar13 = uVar13 << 3;
            goto LAB_000ca14a;
          }
          puVar21 = (undefined4 *)0x4;
          puVar12 = (undefined4 *)0x0;
          puVar4 = (undefined4 *)0x0;
        }
        if ((int)puVar4 + iVar20 != 0) {
          *(short *)((int)puVar4 + iVar20) = (short)(longlong)dVar23;
          *(short *)((int)puVar4 + iVar20 + 2) = (short)(longlong)dVar26;
        }
        if (puVar15 != local_8c) {
          puVar21 = puVar4;
          puVar9 = local_8c;
          do {
            if (puVar21 != (undefined4 *)0x0) {
              *puVar21 = *puVar9;
            }
            puVar9 = puVar9 + 1;
            puVar21 = puVar21 + 1;
          } while (puVar15 != puVar9);
          puVar21 = (undefined4 *)
                    (((int)puVar15 - (int)(local_8c + 1) & 0xfffffffcU) + 8 + (int)puVar4);
        }
        puVar15 = puVar21;
        if (local_8c != (undefined4 *)0x0) {
          operator_delete(local_8c);
        }
        iVar20 = iVar17 + -0x10;
        iVar17 = iVar17 + 0x10;
        local_8c = puVar4;
        if (iVar19 == iVar20) goto LAB_000ca1b8;
      }
      if (puVar15 != (undefined4 *)0x0) {
        *(short *)puVar15 = (short)(longlong)dVar23;
        *(short *)((int)puVar15 + 2) = (short)(longlong)dVar26;
      }
      iVar20 = iVar17 + -0x10;
      puVar15 = puVar15 + 1;
      iVar17 = iVar17 + 0x10;
    } while (iVar19 != iVar20);
LAB_000ca1b8:
  }
  fVar29 = roundf(fVar29 / param_1);
  iVar17 = (int)fVar29;
  fVar27 = roundf(fVar27 / param_1);
  iVar19 = (int)fVar27;
  fVar27 = roundf(fVar30 / param_1);
  local_84 = (int)fVar27;
  fVar28 = roundf(fVar28 / param_1);
  local_68 = (_Rb_tree_node_base *)0x0;
  local_5c = 0;
  local_6c = 0;
  local_64 = (_Rb_tree_node_base *)&local_6c;
  local_60 = (_Rb_tree_node_base *)&local_6c;
  __ptr = malloc((iVar8 + 1) * 4);
  if (local_84 <= (int)fVar28) {
LAB_000ca258:
    if (0 < iVar8) {
      iVar20 = 0;
      iVar7 = iVar8 + -1;
      iVar14 = 0;
      puVar12 = local_8c;
      iVar11 = (int)*(short *)((int)local_8c + (iVar8 + -1) * 4 + 2);
      do {
        iVar10 = (int)*(short *)((int)puVar12 + 2);
        if (iVar10 < local_84) {
          if (local_84 <= iVar11) goto LAB_000ca28c;
        }
        else if (iVar11 < local_84) {
LAB_000ca28c:
          dVar23 = (double)VectorSignedToFloat(iVar11 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
          dVar26 = (double)VectorSignedToFloat(local_84 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
          dVar25 = (double)VectorSignedToFloat((int)*(short *)(local_8c + iVar14),
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar24 = (double)VectorSignedToFloat((int)*(short *)(local_8c + iVar7) -
                                               (int)*(short *)(local_8c + iVar14),
                                               (byte)(in_fpscr >> 0x16) & 3);
          __ptr[iVar20] = (int)(longlong)(dVar25 + (dVar26 / dVar23) * dVar24);
          iVar20 = iVar20 + 1;
        }
        if (iVar8 == iVar14 + 1) goto LAB_000ca2fc;
        puVar12 = puVar12 + 1;
        iVar7 = iVar14;
        iVar14 = iVar14 + 1;
        iVar11 = iVar10;
      } while( true );
    }
    goto LAB_000ca3f8;
  }
  free(__ptr);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(int *)(param_2 + 0xc) = param_2 + 4;
  *(int *)(param_2 + 0x10) = param_2 + 4;
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_000ca4e0:
  FUN_0002fc74(auStack_70,0);
  if (local_8c != (undefined4 *)0x0) {
    operator_delete(local_8c);
  }
  return param_2;
LAB_000ca2fc:
  iVar7 = 0;
LAB_000ca308:
  if (iVar7 < iVar20 + -1) {
    while( true ) {
      iVar14 = __ptr[iVar7];
      if (iVar14 <= __ptr[iVar7 + 1]) break;
      __ptr[iVar7] = __ptr[iVar7 + 1];
      __ptr[iVar7 + 1] = iVar14;
      if (iVar7 == 0) goto LAB_000ca308;
      iVar7 = iVar7 + -1;
      if (iVar20 + -1 <= iVar7) goto LAB_000ca32e;
    }
    iVar7 = iVar7 + 1;
    goto LAB_000ca308;
  }
LAB_000ca32e:
  if ((iVar20 != 0) && (iVar7 = *__ptr, iVar7 < iVar19)) {
    iVar14 = 0;
    piVar18 = __ptr + 6;
    do {
      iVar11 = piVar18[-5];
      if (iVar17 < iVar11) {
        if (iVar7 < iVar17) {
          piVar18[-6] = iVar17;
          if (iVar19 < iVar11) goto LAB_000ca4a0;
          iVar7 = iVar17;
        }
        else {
          if (iVar19 < iVar11) {
LAB_000ca4a0:
            piVar18[-5] = iVar19;
            iVar11 = iVar19;
          }
          iVar7 = piVar18[-6];
          if (iVar11 <= iVar7) goto LAB_000ca3de;
        }
        do {
          p_Var5 = operator_new(0x14);
          sVar1 = (short)iVar7;
          *(short *)(p_Var5 + 0x12) = (short)local_84;
          *(short *)(p_Var5 + 0x10) = sVar1;
          if (local_68 == (_Rb_tree_node_base *)0x0) {
            p_Var16 = (_Rb_tree_node_base *)&local_6c;
LAB_000ca440:
            if (local_64 != p_Var16) {
              p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var16);
              sVar22 = *(short *)(p_Var6 + 0x10);
              if (sVar1 != sVar22) goto LAB_000ca3c2;
LAB_000ca454:
              if (*(short *)(p_Var6 + 0x12) < (short)local_84) {
LAB_000ca464:
                if (p_Var16 != (_Rb_tree_node_base *)0x0) goto LAB_000ca468;
              }
              goto LAB_000ca3cc;
            }
LAB_000ca468:
            if (p_Var16 == (_Rb_tree_node_base *)&local_6c) {
              bVar3 = true;
            }
            else if (sVar1 == *(short *)(p_Var16 + 0x10)) {
              bVar3 = (short)local_84 < *(short *)(p_Var16 + 0x12);
            }
            else if (sVar1 < *(short *)(p_Var16 + 0x10)) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var16,(_Rb_tree_node_base *)&local_6c)
            ;
            local_5c = local_5c + 1;
          }
          else {
            sVar22 = *(short *)(local_68 + 0x10);
            p_Var6 = local_68;
            if (sVar1 == sVar22) goto LAB_000ca3a0;
LAB_000ca38a:
            bVar3 = sVar1 < sVar22;
            if (bVar3) goto LAB_000ca392;
            while (p_Var16 = *(_Rb_tree_node_base **)(p_Var6 + 0xc),
                  *(_Rb_tree_node_base **)(p_Var6 + 0xc) != (_Rb_tree_node_base *)0x0) {
              while( true ) {
                p_Var6 = p_Var16;
                sVar22 = *(short *)(p_Var6 + 0x10);
                if (sVar1 != sVar22) goto LAB_000ca38a;
LAB_000ca3a0:
                bVar3 = (short)local_84 < *(short *)(p_Var6 + 0x12);
                if (!bVar3) break;
LAB_000ca392:
                p_Var16 = *(_Rb_tree_node_base **)(p_Var6 + 8);
                if (*(_Rb_tree_node_base **)(p_Var6 + 8) == (_Rb_tree_node_base *)0x0)
                goto LAB_000ca3b6;
              }
            }
LAB_000ca3b6:
            p_Var16 = p_Var6;
            if (bVar3) goto LAB_000ca440;
            if (sVar1 == sVar22) goto LAB_000ca454;
LAB_000ca3c2:
            if (sVar22 <= sVar1) goto LAB_000ca464;
LAB_000ca3cc:
            operator_delete(p_Var5);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar18[-5]);
      }
LAB_000ca3de:
      iVar14 = iVar14 + 2;
      if (iVar20 <= iVar14) break;
      HintPreloadData(piVar18);
      iVar7 = piVar18[-4];
      piVar18 = piVar18 + 2;
    } while (iVar7 < iVar19);
  }
LAB_000ca3f8:
  p_Var5 = local_68;
  local_84 = local_84 + 1;
  if ((int)fVar28 < local_84) goto code_r0x000ca408;
  goto LAB_000ca258;
code_r0x000ca408:
  free(__ptr);
  *(undefined4 *)(param_2 + 4) = 0;
  iVar8 = param_2 + 4;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(int *)(param_2 + 0xc) = iVar8;
  *(int *)(param_2 + 0x10) = iVar8;
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    *(_Rb_tree_node_base **)(param_2 + 8) = p_Var5;
    *(_Rb_tree_node_base **)(param_2 + 0xc) = local_64;
    *(_Rb_tree_node_base **)(param_2 + 0x10) = local_60;
    *(int *)(p_Var5 + 4) = iVar8;
    local_68 = (_Rb_tree_node_base *)0x0;
    *(int *)(param_2 + 0x14) = local_5c;
    local_5c = 0;
    local_64 = (_Rb_tree_node_base *)&local_6c;
    local_60 = (_Rb_tree_node_base *)&local_6c;
  }
  goto LAB_000ca4e0;
}

