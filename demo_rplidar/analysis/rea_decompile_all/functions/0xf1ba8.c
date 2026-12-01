// rea decompile_all
// name: FUN_000f1ba8
// address: 0xf1ba8
// body: available
// range: 0xf1ba8-0xf1bcb inclusive
// range: 0xf1bd8-0xf2321 inclusive
// range: 0xf233e-0xf2341 inclusive
// range: 0xf2344-0xf2347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf231e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf233e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf2344 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f1ba8(int param_1,int *param_2,int *param_3)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *puVar9;
  int *piVar10;
  ushort *puVar11;
  _Rb_tree_node_base *p_Var12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  _Rb_tree_node_base *p_Var17;
  undefined4 uVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  ushort *puVar24;
  short *psVar25;
  undefined4 *puVar26;
  ushort *puVar27;
  undefined2 *puVar28;
  undefined4 *puVar29;
  _Rb_tree_node_base *p_Var30;
  ushort *puVar31;
  uint uVar32;
  _Rb_tree_node_base *p_Var33;
  short *psVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined2 *puVar37;
  float __x;
  float fVar38;
  float fVar39;
  float fVar40;
  float local_68;
  float local_64 [2];
  ushort local_5c;
  undefined2 local_5a;
  undefined4 *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar16 = param_2[1] - *param_2 >> 4;
  if (iVar16 == 0) {
    return;
  }
  *(short *)(param_1 + 100) = (short)iVar16 + -1;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x68) = 100;
  p_Var30 = (_Rb_tree_node_base *)(param_1 + 0x70);
  FUN_000efccc(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x74));
  iVar16 = *param_2;
  iVar21 = param_2[1];
  *(_Rb_tree_node_base **)(param_1 + 0x78) = p_Var30;
  *(_Rb_tree_node_base **)(param_1 + 0x7c) = p_Var30;
  uVar22 = iVar21 - iVar16 >> 4;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (uVar22 < 0x924924a) {
    puVar13 = *(undefined2 **)(param_1 + 0x4c);
    if ((uint)((*(int *)(param_1 + 0x54) - (int)puVar13 >> 2) * -0x49249249) < uVar22) {
      puVar28 = *(undefined2 **)(param_1 + 0x50);
      iVar16 = (int)puVar28 - (int)puVar13;
      if (uVar22 == 0) {
        uVar22 = 0;
        puVar37 = (undefined2 *)0x0;
        puVar14 = puVar37;
        puVar19 = puVar13;
      }
      else {
        uVar22 = uVar22 * 0x1c;
        puVar37 = operator_new(uVar22);
        puVar14 = puVar37;
        puVar19 = *(undefined2 **)(param_1 + 0x4c);
      }
      for (; puVar13 != puVar28; puVar13 = puVar13 + 0xe) {
        if (puVar37 != (undefined2 *)0x0) {
          uVar35 = *(undefined4 *)(puVar13 + 2);
          *puVar37 = *puVar13;
          uVar4 = puVar13[1];
          *(undefined4 *)(puVar37 + 2) = uVar35;
          uVar35 = *(undefined4 *)(puVar13 + 4);
          puVar37[1] = uVar4;
          *(undefined4 *)(puVar37 + 4) = uVar35;
          *(undefined4 *)(puVar37 + 6) = *(undefined4 *)(puVar13 + 6);
          *(undefined4 *)(puVar37 + 8) = *(undefined4 *)(puVar13 + 8);
          *(undefined4 *)(puVar37 + 10) = *(undefined4 *)(puVar13 + 10);
          *(undefined4 *)(puVar37 + 0xc) = *(undefined4 *)(puVar13 + 0xc);
        }
        puVar37 = puVar37 + 0xe;
      }
      if (puVar19 != (undefined2 *)0x0) {
        operator_delete(puVar19);
      }
      *(int *)(param_1 + 0x50) = iVar16 + (int)puVar14;
      *(uint *)(param_1 + 0x54) = uVar22 + (int)puVar14;
      *(undefined2 **)(param_1 + 0x4c) = puVar14;
    }
    uVar32 = param_3[1] - *param_3;
    uVar22 = ((int)uVar32 >> 1) * -0x55555555;
    if (uVar22 < 0x2aaaaaab) {
      puVar23 = *(undefined4 **)(param_1 + 0x58);
      if ((uint)((*(int *)(param_1 + 0x60) - (int)puVar23 >> 1) * -0x55555555) < uVar22) {
        puVar15 = *(undefined4 **)(param_1 + 0x5c);
        iVar16 = (int)puVar15 - (int)puVar23;
        puVar9 = (undefined4 *)0x0;
        puVar26 = puVar9;
        puVar29 = puVar23;
        if (uVar22 != 0) {
          puVar9 = operator_new(uVar32);
          puVar29 = *(undefined4 **)(param_1 + 0x58);
          puVar26 = puVar9;
        }
        for (; puVar23 != puVar15; puVar23 = (undefined4 *)((int)puVar23 + 6)) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar23;
            *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(puVar23 + 1);
          }
          puVar9 = (undefined4 *)((int)puVar9 + 6);
        }
        if (puVar29 != (undefined4 *)0x0) {
          operator_delete(puVar29);
        }
        *(int *)(param_1 + 0x5c) = iVar16 + (int)puVar26;
        *(uint *)(param_1 + 0x60) = (int)puVar26 + uVar32;
        *(undefined4 **)(param_1 + 0x58) = puVar26;
      }
      puVar24 = (ushort *)*param_2;
      puVar27 = (ushort *)param_2[1];
      if (puVar24 != puVar27) {
        uVar22 = 0;
        do {
          local_5c = *puVar24;
          uVar32 = (uint)local_5c;
          if (puVar24[1] == 0) {
            local_5a = 2;
            p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x74);
            p_Var12 = p_Var30;
            if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
LAB_000f1cd2:
              p_Var8 = operator_new(0x18);
              *(uint *)(p_Var8 + 0x10) = uVar22;
              *(undefined4 *)(p_Var8 + 0x14) = 0;
              if (p_Var30 == p_Var12) {
                if ((*(int *)(param_1 + 0x80) != 0) &&
                   (p_Var17 = *(_Rb_tree_node_base **)(param_1 + 0x7c),
                   *(uint *)(p_Var17 + 0x10) < uVar22)) {
LAB_000f229c:
                  p_Var33 = (_Rb_tree_node_base *)0x0;
                  p_Var12 = p_Var17;
                  goto LAB_000f1d16;
                }
                p_Var33 = *(_Rb_tree_node_base **)(param_1 + 0x74);
                if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                  p_Var33 = p_Var30;
LAB_000f22e4:
                  p_Var17 = *(_Rb_tree_node_base **)(param_1 + 0x78);
                  if (p_Var17 == p_Var33) goto LAB_000f229c;
LAB_000f22ec:
                  p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var33);
                  uVar32 = *(uint *)(p_Var12 + 0x10);
                }
                else {
                  while( true ) {
                    uVar32 = *(uint *)(p_Var33 + 0x10);
                    if (uVar22 < uVar32) {
                      p_Var12 = *(_Rb_tree_node_base **)(p_Var33 + 8);
                    }
                    else {
                      p_Var12 = *(_Rb_tree_node_base **)(p_Var33 + 0xc);
                    }
                    if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                    p_Var33 = p_Var12;
                  }
                  if (uVar22 < uVar32) goto LAB_000f22e4;
LAB_000f2168:
                  p_Var12 = p_Var33;
                }
                if (uVar32 < uVar22) {
LAB_000f2292:
                  p_Var17 = p_Var33;
LAB_000f2294:
                  p_Var12 = (_Rb_tree_node_base *)0x0;
                  if (p_Var17 != (_Rb_tree_node_base *)0x0) goto LAB_000f229c;
                }
LAB_000f2170:
                operator_delete(p_Var8);
              }
              else {
                uVar32 = *(uint *)(p_Var12 + 0x10);
                if (uVar22 < uVar32) {
                  p_Var33 = *(_Rb_tree_node_base **)(param_1 + 0x78);
                  if (p_Var12 != p_Var33) {
                    p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
                    if (uVar22 <= *(uint *)(p_Var17 + 0x10)) {
                      p_Var17 = *(_Rb_tree_node_base **)(param_1 + 0x74);
                      if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                        p_Var17 = p_Var30;
LAB_000f22ce:
                        if (p_Var33 == p_Var17) goto LAB_000f2292;
                        p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var17);
                        uVar32 = *(uint *)(p_Var12 + 0x10);
                      }
                      else {
                        while( true ) {
                          uVar32 = *(uint *)(p_Var17 + 0x10);
                          if (uVar22 < uVar32) {
                            p_Var12 = *(_Rb_tree_node_base **)(p_Var17 + 8);
                          }
                          else {
                            p_Var12 = *(_Rb_tree_node_base **)(p_Var17 + 0xc);
                          }
                          if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                          p_Var17 = p_Var12;
                        }
                        p_Var12 = p_Var17;
                        if (uVar22 < uVar32) goto LAB_000f22ce;
                      }
                      if (uVar22 <= uVar32) goto LAB_000f2170;
                      goto LAB_000f2294;
                    }
                    if (*(int *)(p_Var17 + 0xc) == 0) {
                      p_Var33 = (_Rb_tree_node_base *)0x0;
                      p_Var12 = p_Var17;
                    }
                    else {
                      p_Var33 = p_Var12;
                    }
                  }
LAB_000f1d16:
                  bVar7 = p_Var30 == p_Var12 || p_Var33 != (_Rb_tree_node_base *)0x0;
                  if (p_Var30 != p_Var12 && p_Var33 == (_Rb_tree_node_base *)0x0) {
                    uVar32 = *(uint *)(p_Var12 + 0x10);
                    goto LAB_000f1d2e;
                  }
                }
                else {
                  if (uVar22 == uVar32) goto LAB_000f2170;
                  if (p_Var12 != *(_Rb_tree_node_base **)(param_1 + 0x7c)) {
                    p_Var33 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
                    if (uVar22 < *(uint *)(p_Var33 + 0x10)) {
                      if (*(int *)(p_Var12 + 0xc) != 0) {
                        p_Var12 = p_Var33;
                        goto LAB_000f1d16;
                      }
                      goto LAB_000f1d2e;
                    }
                    p_Var33 = *(_Rb_tree_node_base **)(param_1 + 0x74);
                    if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                      p_Var33 = p_Var30;
                    }
                    else {
                      while( true ) {
                        uVar32 = *(uint *)(p_Var33 + 0x10);
                        if (uVar22 < uVar32) {
                          p_Var12 = *(_Rb_tree_node_base **)(p_Var33 + 8);
                        }
                        else {
                          p_Var12 = *(_Rb_tree_node_base **)(p_Var33 + 0xc);
                        }
                        if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                        p_Var33 = p_Var12;
                      }
                      if (uVar22 >= uVar32) goto LAB_000f2168;
                    }
                    if (p_Var33 != *(_Rb_tree_node_base **)(param_1 + 0x78)) goto LAB_000f22ec;
                    goto LAB_000f2292;
                  }
LAB_000f1d2e:
                  if (uVar22 < uVar32) {
                    bVar7 = true;
                  }
                  else {
                    bVar7 = false;
                  }
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var8,p_Var12,p_Var30);
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
                p_Var12 = p_Var8;
              }
              uVar32 = (uint)local_5c;
            }
            else {
              do {
                if (*(uint *)(p_Var8 + 0x10) < uVar22) {
                  p_Var17 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
                }
                else {
                  p_Var17 = *(_Rb_tree_node_base **)(p_Var8 + 8);
                  p_Var12 = p_Var8;
                }
                p_Var8 = p_Var17;
              } while (p_Var17 != (_Rb_tree_node_base *)0x0);
              if ((p_Var30 == p_Var12) || (uVar22 < *(uint *)(p_Var12 + 0x10))) goto LAB_000f1cd2;
            }
            uVar22 = uVar22 + 1;
            *(uint *)(p_Var12 + 0x14) = uVar32;
          }
          else {
            local_5a = 0;
          }
          __x = *(float *)(puVar24 + 6);
          fVar40 = *(float *)(puVar24 + 2);
          fVar39 = *(float *)(puVar24 + 4);
          if (__x < 0.0) {
            fVar38 = -__x;
          }
          else {
            fVar38 = __x;
          }
          if (fVar38 < 1e-08) {
            local_4c = __x;
            local_50 = 1.0;
          }
          else {
            sincosf(__x,local_64,&local_68);
            local_4c = local_64[0];
            local_50 = local_68;
          }
          local_48 = -local_4c;
          puVar13 = *(undefined2 **)(param_1 + 0x50);
          local_58 = (undefined4 *)-(local_50 * fVar40 + 0.0 + local_4c * fVar39);
          local_54 = -(local_48 * fVar40 + 0.0 + local_50 * fVar39);
          local_44 = local_50;
          if (puVar13 == *(undefined2 **)(param_1 + 0x54)) {
            FUN_000efbbc(param_1 + 0x4c,&local_5c,&local_5a,&local_58);
          }
          else {
            if (puVar13 != (undefined2 *)0x0) {
              *(undefined4 **)(puVar13 + 2) = local_58;
              *puVar13 = (short)uVar32;
              *(float *)(puVar13 + 4) = local_54;
              puVar13[1] = local_5a;
              *(float *)(puVar13 + 6) = local_50;
              *(float *)(puVar13 + 8) = local_4c;
              *(float *)(puVar13 + 10) = local_48;
              *(float *)(puVar13 + 0xc) = local_50;
            }
            *(undefined2 **)(param_1 + 0x50) = puVar13 + 0xe;
          }
          puVar24 = puVar24 + 8;
        } while (puVar27 != puVar24);
      }
      psVar25 = (short *)*param_3;
      psVar34 = (short *)param_3[1];
      if (psVar25 != psVar34) {
        puVar27 = *(ushort **)(param_1 + 0x5c);
        puVar24 = *(ushort **)(param_1 + 0x60);
        do {
          sVar1 = *psVar25;
          if (puVar24 == puVar27) {
            puVar11 = *(ushort **)(param_1 + 0x58);
            iVar16 = (int)puVar24 - (int)puVar11;
            iVar21 = iVar16 >> 1;
            uVar22 = iVar21 * -0x55555555;
            if (uVar22 == 0) {
              uVar22 = 6;
LAB_000f20c2:
              puVar23 = operator_new(uVar22);
              puVar24 = *(ushort **)(param_1 + 0x5c);
              puVar31 = (ushort *)(uVar22 + (int)puVar23);
              puVar11 = *(ushort **)(param_1 + 0x58);
              puVar27 = (ushort *)((int)puVar23 + 6);
              iVar16 = (int)puVar24 - (int)puVar11;
            }
            else {
              if ((CARRY4(uVar22,uVar22)) || (0x2aaaaaaa < (uint)(iVar21 * 0x55555556))) {
                uVar22 = 0xfffffffc;
                goto LAB_000f20c2;
              }
              puVar27 = (ushort *)0x6;
              puVar23 = (undefined4 *)0x0;
              puVar31 = (ushort *)0x0;
              if (iVar21 * 0x55555556 != 0) {
                uVar22 = iVar21 << 2;
                goto LAB_000f20c2;
              }
            }
            sVar6 = psVar25[1];
            iVar21 = (int)puVar23 + iVar16;
            sVar5 = psVar25[2];
            if (iVar21 != 0) {
              *(ushort *)((int)puVar23 + iVar16) = (ushort)(sVar1 != 0);
              *(short *)(iVar21 + 2) = sVar6;
              *(short *)(iVar21 + 4) = sVar5;
            }
            if (puVar11 != puVar24) {
              puVar9 = puVar23;
              puVar27 = puVar11;
              do {
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = *(undefined4 *)puVar27;
                  *(ushort *)(puVar9 + 1) = puVar27[2];
                }
                puVar27 = puVar27 + 3;
                puVar9 = (undefined4 *)((int)puVar9 + 6);
              } while (puVar27 != puVar24);
              puVar27 = (ushort *)
                        ((int)puVar23 +
                        ((((uint)((int)puVar27 - (int)(puVar11 + 3)) >> 1) * 0x2aaaaaab & 0x7fffffff
                         ) + 1) * 6 + 6);
            }
            if (puVar11 != (ushort *)0x0) {
              operator_delete(puVar11);
            }
            *(undefined4 **)(param_1 + 0x58) = puVar23;
            *(ushort **)(param_1 + 0x5c) = puVar27;
            *(ushort **)(param_1 + 0x60) = puVar31;
          }
          else {
            uVar2 = psVar25[1];
            uVar3 = psVar25[2];
            if (puVar27 != (ushort *)0x0) {
              *puVar27 = (ushort)(sVar1 != 0);
              puVar27[1] = uVar2;
              puVar27[2] = uVar3;
            }
            puVar27 = puVar27 + 3;
            *(ushort **)(param_1 + 0x5c) = puVar27;
            puVar31 = puVar24;
          }
          psVar25 = psVar25 + 3;
          puVar24 = puVar31;
        } while (psVar34 != psVar25);
      }
      puVar23 = operator_new(0x54);
      puVar28 = *(undefined2 **)(param_1 + 0x50);
      puVar37 = *(undefined2 **)(param_1 + 0x4c);
      uVar35 = *(undefined4 *)(param_1 + 0x34);
      uVar32 = (int)puVar28 - (int)puVar37;
      puVar23[7] = 0;
      *puVar23 = &PTR_FUN_000f7ef4_1_00462254;
      uVar22 = ((int)uVar32 >> 2) * -0x49249249;
      puVar23[1] = uVar35;
      uVar35 = *(undefined4 *)(param_1 + 0x3c);
      uVar36 = *(undefined4 *)(param_1 + 0x38);
      puVar23[4] = *(undefined4 *)(param_1 + 0x40);
      puVar23[3] = uVar35;
      uVar18 = *(undefined4 *)(param_1 + 0x48);
      uVar35 = *(undefined4 *)(param_1 + 0x44);
      puVar23[2] = uVar36;
      puVar23[6] = uVar18;
      puVar23[5] = uVar35;
      puVar23[8] = 0;
      puVar23[9] = 0;
      puVar13 = (undefined2 *)0x0;
      if (uVar22 != 0) {
        if (0x9249249 < uVar22) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar13 = operator_new(uVar32);
        puVar37 = *(undefined2 **)(param_1 + 0x4c);
        puVar28 = *(undefined2 **)(param_1 + 0x50);
      }
      puVar23[7] = puVar13;
      puVar23[9] = uVar32 + (int)puVar13;
      puVar23[8] = puVar13;
      if (puVar28 != puVar37) {
        puVar14 = puVar13;
        puVar19 = puVar37;
        do {
          if (puVar14 != (undefined2 *)0x0) {
            uVar35 = *(undefined4 *)(puVar19 + 2);
            *puVar14 = *puVar19;
            uVar4 = puVar19[1];
            *(undefined4 *)(puVar14 + 2) = uVar35;
            uVar35 = *(undefined4 *)(puVar19 + 4);
            puVar14[1] = uVar4;
            *(undefined4 *)(puVar14 + 4) = uVar35;
            *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(puVar19 + 6);
            *(undefined4 *)(puVar14 + 8) = *(undefined4 *)(puVar19 + 8);
            *(undefined4 *)(puVar14 + 10) = *(undefined4 *)(puVar19 + 10);
            *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(puVar19 + 0xc);
          }
          puVar19 = puVar19 + 0xe;
          puVar14 = puVar14 + 0xe;
        } while (puVar19 != puVar28);
        puVar13 = puVar13 + ((((uint)((int)puVar19 - (int)(puVar37 + 0xe)) >> 2) * 0x36db6db7 &
                             0x3fffffff) + 1) * 0xe;
      }
      puVar26 = *(undefined4 **)(param_1 + 0x5c);
      puVar29 = *(undefined4 **)(param_1 + 0x58);
      puVar23[8] = puVar13;
      puVar23[10] = 0;
      uVar32 = (int)puVar26 - (int)puVar29;
      puVar23[0xb] = 0;
      puVar23[0xc] = 0;
      uVar22 = ((int)uVar32 >> 1) * -0x55555555;
      puVar9 = (undefined4 *)0x0;
      if (uVar22 != 0) {
        if (0x2aaaaaaa < uVar22) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar9 = operator_new(uVar32);
        puVar29 = *(undefined4 **)(param_1 + 0x58);
        puVar26 = *(undefined4 **)(param_1 + 0x5c);
      }
      puVar23[10] = puVar9;
      puVar23[0xc] = (int)puVar9 + uVar32;
      puVar23[0xb] = puVar9;
      if (puVar26 != puVar29) {
        puVar15 = puVar9;
        puVar20 = puVar29;
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = *puVar20;
            *(undefined2 *)(puVar15 + 1) = *(undefined2 *)(puVar20 + 1);
          }
          puVar20 = (undefined4 *)((int)puVar20 + 6);
          puVar15 = (undefined4 *)((int)puVar15 + 6);
        } while (puVar20 != puVar26);
        puVar9 = (undefined4 *)
                 ((int)puVar9 +
                 ((((uint)((int)puVar20 - ((int)puVar29 + 6)) >> 1) * 0x2aaaaaab & 0x7fffffff) + 1)
                 * 6);
      }
      iVar16 = *(int *)(param_1 + 0x74);
      uVar4 = *(undefined2 *)(param_1 + 100);
      uVar35 = *(undefined4 *)(param_1 + 0x68);
      puVar23[0xb] = puVar9;
      *(undefined2 *)(puVar23 + 0xd) = uVar4;
      puVar23[0xe] = uVar35;
      puVar23[0x10] = 0;
      puVar23[0x11] = 0;
      puVar23[0x14] = 0;
      puVar23[0x12] = puVar23 + 0x10;
      puVar23[0x13] = puVar23 + 0x10;
      if (iVar16 != 0) {
        local_58 = puVar23 + 0xf;
        iVar16 = FUN_000f1afc();
        puVar23[0x11] = iVar16;
        iVar21 = iVar16;
        while (*(int *)(iVar21 + 8) != 0) {
          iVar21 = *(int *)(iVar21 + 8);
        }
        puVar23[0x12] = iVar21;
        while (*(int *)(iVar16 + 0xc) != 0) {
          iVar16 = *(int *)(iVar16 + 0xc);
        }
        uVar35 = *(undefined4 *)(param_1 + 0x80);
        puVar23[0x13] = iVar16;
        puVar23[0x14] = uVar35;
      }
      iVar21 = param_1 + 0x84;
      FUN_000f38a0(iVar21);
      iVar16 = *(int *)(param_1 + 0xa4);
      if ((iVar16 == 0) || (*(char *)(param_1 + 0xa0) != '\0')) {
        *(undefined1 *)(param_1 + 0xa0) = 0;
        FUN_000f38d8(iVar21);
        puVar9 = operator_new(0xc);
        *(undefined1 *)(param_1 + 0xa0) = 0;
        *(undefined4 **)(param_1 + 0xa4) = puVar9;
        *puVar9 = &PTR_LAB_000ee08c_1_00461bc4;
        puVar9[1] = puVar23;
        puVar9[2] = iVar21;
        FUN_000f2b44(puVar9,1);
        return;
      }
      piVar10 = *(int **)(iVar16 + 4);
      *(undefined4 **)(iVar16 + 4) = puVar23;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))();
      }
      FUN_000f38d8(iVar21);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("vector::reserve");
}

