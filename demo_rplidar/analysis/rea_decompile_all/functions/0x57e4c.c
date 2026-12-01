// rea decompile_all
// name: FUN_00057e4c
// address: 0x57e4c
// body: available
// range: 0x57e4c-0x58385 inclusive
// range: 0x5838c-0x587f1 inclusive
// range: 0x5884a-0x58859 inclusive
// range: 0x58872-0x58875 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x58872 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00057e4c(int *param_1,undefined4 param_2,short *param_3,int *param_4,int *param_5,
                int *param_6,byte param_7,undefined1 param_8,undefined2 param_9,undefined2 param_10)

{
  _Rb_tree_node_base *p_Var1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  bool bVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  _Rb_tree_node_base *p_Var15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  float *pfVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  float fVar27;
  undefined4 *puVar28;
  int iVar29;
  short *psVar30;
  undefined4 *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  float *in_stack_fffffea0;
  undefined4 *local_14c;
  undefined1 *local_13c;
  uint local_138;
  int local_130;
  undefined4 *local_12c;
  int local_128;
  undefined4 *local_100;
  uint local_fc;
  undefined4 local_f8;
  _Rb_tree_node_base *local_f4;
  _Rb_tree_node_base *local_f0;
  _Rb_tree_node_base *local_ec;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  _Rb_tree_node_base *local_e0;
  _Rb_tree_node_base *local_dc;
  _Rb_tree_node_base *local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  int local_c4 [5];
  int local_b0 [5];
  int local_9c [5];
  undefined1 auStack_88 [4];
  undefined4 local_84;
  _Rb_tree_node_base *local_80;
  _Rb_tree_node_base *local_7c;
  _Rb_tree_node_base *local_78;
  int local_74;
  short local_70 [16];
  float local_50 [9];
  
  puVar28 = (undefined4 *)*param_6;
  puVar25 = (undefined4 *)param_6[1];
  if (puVar28 == puVar25) {
    uVar18 = param_4[1] - *param_4 >> 2;
    param_6[1] = (int)puVar28;
    if (uVar18 != 0) {
      uVar13 = 0;
      goto LAB_00057f10;
    }
  }
  else {
    puVar26 = puVar28;
    do {
      if ((void *)*puVar26 != (void *)0x0) {
        operator_delete((void *)*puVar26);
      }
      puVar26 = puVar26 + 4;
    } while (puVar25 != puVar26);
    iVar17 = param_4[1];
    iVar12 = *param_4;
    param_6[1] = (int)puVar28;
    uVar18 = iVar17 - iVar12 >> 2;
    uVar13 = (int)puVar28 - *param_6 >> 4;
    if (uVar13 < uVar18) {
LAB_00057f10:
      FUN_00054d3c(param_6,uVar18 - uVar13);
    }
    else if (uVar18 < uVar13) {
      puVar26 = (undefined4 *)(*param_6 + uVar18 * 0x10);
      for (puVar25 = puVar26; puVar25 != puVar28; puVar25 = puVar25 + 4) {
        if ((void *)*puVar25 != (void *)0x0) {
          operator_delete((void *)*puVar25);
        }
      }
      param_6[1] = (int)puVar26;
    }
  }
  if ((((*param_3 < 0) || (param_3[1] < 0)) || (iVar12 = *param_1, iVar12 <= *param_3)) ||
     (iVar17 = param_1[1], iVar17 <= param_3[1])) {
    return 0;
  }
  p_Var1 = (_Rb_tree_node_base *)&local_84;
  fVar27 = 0.0;
  local_50[0] = (float)((uint)local_50[0] & 0xffffff00);
  FUN_0005637c(local_c4,param_4[1] - *param_4 >> 2,local_50,local_70);
  iVar19 = *param_4;
  local_84 = 0;
  local_74 = 0;
  iVar14 = param_4[1] - iVar19;
  local_80 = (_Rb_tree_node_base *)0x0;
  local_7c = p_Var1;
  local_78 = p_Var1;
  if (iVar14 >> 2 == 0) {
    fVar11 = 0.0;
    local_130 = 0;
  }
  else {
    local_130 = 0;
    do {
      iVar8 = (int)*(short *)(iVar19 + (int)fVar27 * 4);
      *(undefined4 *)(*param_6 + (int)fVar27 * 0x10 + 0xc) = 0xffffffff;
      if (((-1 < iVar8) && (iVar29 = (int)*(short *)(iVar19 + (int)fVar27 * 4 + 2), -1 < iVar29)) &&
         ((iVar8 < iVar12 && (iVar29 < iVar17)))) {
        iVar8 = iVar12 * iVar29 + iVar8;
        p_Var20 = local_80;
        p_Var9 = p_Var1;
        p_Var21 = p_Var1;
        if (local_80 == (_Rb_tree_node_base *)0x0) {
LAB_00057fb2:
          p_Var9 = operator_new(0x20);
          *(undefined4 *)(p_Var9 + 0x14) = 0;
          *(undefined4 *)(p_Var9 + 0x18) = 0;
          *(undefined4 *)(p_Var9 + 0x1c) = 0;
          *(int *)(p_Var9 + 0x10) = iVar8;
          FUN_00057cd0(&local_f4,auStack_88,p_Var21,p_Var9 + 0x10);
          p_Var20 = local_f4;
          if (local_f0 != (_Rb_tree_node_base *)0x0) {
            bVar7 = local_f0 == p_Var1 || local_f4 != (_Rb_tree_node_base *)0x0;
            if (local_f0 != p_Var1 && local_f4 == (_Rb_tree_node_base *)0x0) {
              if (iVar8 < *(int *)(local_f0 + 0x10)) {
                bVar7 = true;
              }
              else {
                bVar7 = false;
              }
            }
            std::_Rb_tree_insert_and_rebalance(bVar7,p_Var9,local_f0,p_Var1);
            local_74 = local_74 + 1;
            goto LAB_00058008;
          }
          operator_delete(p_Var9);
          pfVar22 = *(float **)(p_Var20 + 0x18);
          if (pfVar22 == *(float **)(p_Var20 + 0x1c)) goto LAB_00058520;
LAB_00058014:
          if (pfVar22 != (float *)0x0) {
            *pfVar22 = fVar27;
          }
          *(float **)(p_Var20 + 0x18) = pfVar22 + 1;
          local_50[0] = fVar27;
        }
        else {
          do {
            if (*(int *)(p_Var20 + 0x10) < iVar8) {
              p_Var21 = *(_Rb_tree_node_base **)(p_Var20 + 0xc);
            }
            else {
              p_Var21 = *(_Rb_tree_node_base **)(p_Var20 + 8);
              p_Var9 = p_Var20;
            }
            p_Var20 = p_Var21;
          } while (p_Var21 != (_Rb_tree_node_base *)0x0);
          p_Var21 = p_Var9;
          if ((p_Var9 == p_Var1) || (iVar8 < *(int *)(p_Var9 + 0x10))) goto LAB_00057fb2;
LAB_00058008:
          pfVar22 = *(float **)(p_Var9 + 0x18);
          p_Var20 = p_Var9;
          if (pfVar22 != *(float **)(p_Var9 + 0x1c)) goto LAB_00058014;
LAB_00058520:
          local_50[0] = fVar27;
          FUN_00033a18(p_Var20 + 0x14,local_50);
        }
        iVar19 = *param_4;
        iVar14 = param_4[1] - iVar19;
        local_130 = local_130 + 1;
        *(uint *)(local_c4[0] + ((uint)fVar27 >> 5) * 4) =
             1 << ((uint)fVar27 & 0x1f) | *(uint *)(local_c4[0] + ((uint)fVar27 >> 5) * 4);
      }
      fVar11 = (float)(iVar14 >> 2);
      fVar27 = (float)((int)fVar27 + 1);
    } while ((uint)fVar27 < (uint)fVar11);
  }
  local_13c = auStack_88;
  local_50[0] = (float)((uint)local_50[0] & 0xffffff00);
  FUN_0005637c(local_b0,fVar11,local_50,local_70);
  uVar18 = iVar17 * iVar12;
  local_50[0] = (float)((uint)local_50[0] & 0xffffff00);
  FUN_0005637c(local_9c,uVar18,local_50,local_70);
  if (0x3fffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  pvVar10 = operator_new(uVar18 * 4);
  local_d4 = (undefined4 *)0x0;
  local_d0 = (undefined4 *)0x0;
  local_cc = (undefined4 *)0x0;
  local_12c = operator_new(8);
  puVar26 = operator_new__(0x1000);
  *local_12c = puVar26;
  local_100 = puVar26 + 0x3fc;
  local_12c[1] = 0;
  puVar25 = puVar26;
  puVar28 = (undefined4 *)0x0;
  while( true ) {
    puVar31 = puVar25;
    puVar31[3] = puVar28;
    if (puVar31 + 4 == local_100) break;
    puVar25 = puVar31 + 4;
    puVar28 = puVar31;
  }
  puVar26[0x3fe] = 0;
  puVar26[0x3ff] = 0;
  sVar2 = *param_3;
  sVar3 = param_3[1];
  *(short *)(puVar26 + 0x3fd) = sVar2;
  *(short *)((int)puVar26 + 0xff6) = sVar3;
  *(short *)(puVar26 + 0x3fc) = sVar2;
  *(short *)((int)puVar26 + 0xff2) = sVar3;
  if (local_d0 == local_cc) {
    FUN_00057bf8(&local_d4,&local_100);
    puVar25 = (undefined4 *)local_d0[-1];
  }
  else {
    if (local_d0 == (undefined4 *)0x0) {
      puVar25 = puRam00000000;
    }
    else {
      *local_d0 = local_100;
      puVar25 = local_100;
    }
    local_d0 = local_d0 + 1;
  }
  iVar14 = (int)local_d0 - (int)local_d4 >> 2;
  iVar17 = iVar14 + -1;
  if (0 < iVar17) {
    fVar27 = (float)puVar25[2];
    iVar14 = (iVar14 + -2) / 2;
    iVar19 = local_d4[iVar14];
    if (fVar27 < *(float *)(iVar19 + 8)) {
      do {
        local_d4[iVar17] = iVar19;
        puVar28 = local_d4 + iVar14;
        if (iVar14 < 1) break;
        iVar8 = iVar14 + -1 >> 1;
        iVar19 = local_d4[iVar8];
        iVar17 = iVar14;
        iVar14 = iVar8;
      } while (fVar27 < *(float *)(iVar19 + 8));
      goto LAB_0005812a;
    }
  }
  puVar28 = local_d4 + iVar17;
LAB_0005812a:
  *puVar28 = puVar25;
  local_128 = 0;
  *param_5 = 0;
  puVar25 = puVar26 + 0x3f8;
  if (local_d4 != local_d0) {
LAB_00058146:
    local_100 = (undefined4 *)*local_d4;
    if (7 < (int)local_d0 - (int)local_d4) {
      uVar23 = local_d0[-1];
      local_d0[-1] = *local_d4;
      in_stack_fffffea0 = (float *)((uint)in_stack_fffffea0 & 0xffffff00);
      FUN_00057d78(local_d4,0,(int)(local_d0 + -1) - (int)local_d4 >> 2,uVar23,in_stack_fffffea0);
    }
    local_d0 = local_d0 + -1;
    local_fc = iVar12 * *(short *)((int)local_100 + 6) + (int)*(short *)(local_100 + 1);
    uVar18 = 1 << (local_fc & 0x1f);
    uVar13 = *(uint *)(local_9c[0] + (local_fc >> 5) * 4);
    if ((uVar13 & uVar18) == 0) {
      uVar23 = *local_100;
      iVar17 = *param_5;
      *(uint *)(local_9c[0] + (local_fc >> 5) * 4) = uVar13 | uVar18;
      *param_5 = iVar17 + 1;
      *(undefined4 *)((int)pvVar10 + local_fc * 4) = uVar23;
      if (local_80 != (_Rb_tree_node_base *)0x0) {
        p_Var20 = local_80;
        p_Var9 = p_Var1;
        do {
          if (*(int *)(p_Var20 + 0x10) < (int)local_fc) {
            p_Var21 = *(_Rb_tree_node_base **)(p_Var20 + 0xc);
          }
          else {
            p_Var21 = *(_Rb_tree_node_base **)(p_Var20 + 8);
            p_Var9 = p_Var20;
          }
          p_Var20 = p_Var21;
        } while (p_Var21 != (_Rb_tree_node_base *)0x0);
        if ((p_Var9 != p_Var1) &&
           (p_Var21 = local_80, p_Var20 = p_Var1, *(int *)(p_Var9 + 0x10) <= (int)local_fc)) {
          do {
            if (*(int *)(p_Var21 + 0x10) < (int)local_fc) {
              p_Var9 = *(_Rb_tree_node_base **)(p_Var21 + 0xc);
            }
            else {
              p_Var9 = *(_Rb_tree_node_base **)(p_Var21 + 8);
              p_Var20 = p_Var21;
            }
            p_Var21 = p_Var9;
          } while (p_Var9 != (_Rb_tree_node_base *)0x0);
          if ((p_Var20 == p_Var1) || ((int)local_fc < *(int *)(p_Var20 + 0x10))) {
            p_Var9 = operator_new(0x20);
            uVar18 = local_fc;
            *(undefined4 *)(p_Var9 + 0x14) = 0;
            *(undefined4 *)(p_Var9 + 0x18) = 0;
            *(undefined4 *)(p_Var9 + 0x1c) = 0;
            *(uint *)(p_Var9 + 0x10) = local_fc;
            FUN_00057cd0(&local_ec,local_13c,p_Var20,p_Var9 + 0x10);
            p_Var20 = local_ec;
            if (local_e8 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var9);
            }
            else {
              bVar7 = local_ec != (_Rb_tree_node_base *)0x0 || local_e8 == p_Var1;
              if (local_ec == (_Rb_tree_node_base *)0x0 && local_e8 != p_Var1) {
                if ((int)uVar18 < *(int *)(local_e8 + 0x10)) {
                  bVar7 = true;
                }
                else {
                  bVar7 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance(bVar7,p_Var9,local_e8,p_Var1);
              local_74 = local_74 + 1;
              p_Var20 = p_Var9;
            }
          }
          puVar6 = *(uint **)(p_Var20 + 0x14);
          p_Var9 = local_80;
          do {
            if (p_Var9 == (_Rb_tree_node_base *)0x0) {
              p_Var20 = p_Var1;
LAB_000585d2:
              p_Var9 = operator_new(0x20);
              uVar18 = local_fc;
              *(undefined4 *)(p_Var9 + 0x14) = 0;
              *(undefined4 *)(p_Var9 + 0x18) = 0;
              *(undefined4 *)(p_Var9 + 0x1c) = 0;
              *(uint *)(p_Var9 + 0x10) = local_fc;
              FUN_00057cd0(&local_e4,local_13c,p_Var20,p_Var9 + 0x10);
              p_Var20 = local_e4;
              if (local_e0 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var9);
              }
              else {
                bVar7 = local_e4 != (_Rb_tree_node_base *)0x0 || local_e0 == p_Var1;
                if (local_e4 == (_Rb_tree_node_base *)0x0 && local_e0 != p_Var1) {
                  if ((int)uVar18 < *(int *)(local_e0 + 0x10)) {
                    bVar7 = true;
                  }
                  else {
                    bVar7 = false;
                  }
                }
                std::_Rb_tree_insert_and_rebalance(bVar7,p_Var9,local_e0,p_Var1);
                local_74 = local_74 + 1;
                p_Var20 = p_Var9;
              }
              p_Var9 = local_80;
            }
            else {
              p_Var21 = p_Var9;
              p_Var20 = p_Var1;
              do {
                if (*(int *)(p_Var21 + 0x10) < (int)local_fc) {
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var21 + 0xc);
                }
                else {
                  p_Var15 = *(_Rb_tree_node_base **)(p_Var21 + 8);
                  p_Var20 = p_Var21;
                }
                p_Var21 = p_Var15;
              } while (p_Var15 != (_Rb_tree_node_base *)0x0);
              if ((p_Var20 == p_Var1) || ((int)local_fc < *(int *)(p_Var20 + 0x10)))
              goto LAB_000585d2;
            }
            if (*(uint **)(p_Var20 + 0x18) <= puVar6) goto LAB_000586f4;
            uVar18 = *puVar6;
            fVar27 = (float)local_100[2];
            iVar17 = *param_6;
            *(uint *)(local_b0[0] + (uVar18 >> 5) * 4) =
                 1 << (uVar18 & 0x1f) | *(uint *)(local_b0[0] + (uVar18 >> 5) * 4);
            *(int *)(iVar17 + uVar18 * 0x10 + 0xc) = (int)fVar27;
            puVar6 = puVar6 + 1;
          } while( true );
        }
      }
      goto LAB_000581ea;
    }
    local_100[3] = puVar25;
    goto LAB_00058322;
  }
LAB_0005832a:
  if ((uint)(param_4[1] - *param_4) >> 2 == 0) {
LAB_000584ba:
    if (local_d4 != (undefined4 *)0x0) {
      operator_delete(local_d4);
    }
    do {
      puVar25 = (undefined4 *)local_12c[1];
      if ((void *)*local_12c != (void *)0x0) {
        operator_delete__((void *)*local_12c);
      }
      operator_delete(local_12c,8);
      local_12c = puVar25;
    } while (puVar25 != (undefined4 *)0x0);
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    FUN_00035f88(local_9c);
    FUN_00035f88(local_b0);
    FUN_00054ea0(local_13c,local_80);
    FUN_00035f88(local_c4);
    return local_128;
  }
  local_138 = 0;
LAB_00058340:
  iVar17 = local_138 * 0x10;
  uVar18 = *(uint *)(local_b0[0] + (local_138 >> 5) * 4);
  puVar25 = *(undefined4 **)(*param_6 + iVar17);
  puVar28 = (undefined4 *)(*param_6 + iVar17);
  puVar28[1] = puVar25;
  if ((1 << (local_138 & 0x1f) & uVar18) != 0) {
    local_14c = (undefined4 *)puVar28[2];
    local_f8 = *(undefined4 **)(*param_4 + local_138 * 4);
    do {
      if (puVar25 == local_14c) {
        FUN_00034198(puVar28,&local_f8);
        puVar28 = (undefined4 *)(*param_6 + iVar17);
        local_14c = (undefined4 *)puVar28[2];
        puVar25 = (undefined4 *)puVar28[1];
      }
      else {
        if (puVar25 != (undefined4 *)0x0) {
          *puVar25 = local_f8;
        }
        puVar25 = puVar25 + 1;
        puVar28[1] = puVar25;
      }
      puVar26 = (undefined4 *)*puVar28;
      uVar18 = (int)puVar25 - (int)puVar26 >> 2;
      if (uVar18 < 3) {
LAB_00058394:
        sVar2 = *param_3;
      }
      else {
        iVar14 = uVar18 - 2;
        iVar34 = iVar14 * 4;
        iVar8 = (int)*(short *)((int)puVar26 + iVar34 + 2);
        iVar32 = (int)(short)local_f8 - (int)*(short *)(puVar26 + iVar14);
        iVar33 = local_f8._2_2_ - iVar8;
        iVar8 = iVar8 - *(short *)((int)puVar26 + iVar34 + -2);
        iVar19 = (int)*(short *)(puVar26 + iVar14) - (int)*(short *)(puVar26 + (uVar18 - 3));
        iVar29 = iVar19 * iVar32 + iVar8 * iVar33;
        if ((iVar29 < 1) ||
           (iVar29 * iVar29 !=
            (iVar19 * iVar19 + iVar8 * iVar8) * (iVar32 * iVar32 + iVar33 * iVar33)))
        goto LAB_00058394;
        *(short *)(puVar26 + iVar14) = (short)local_f8;
        puVar25 = puVar25 + -1;
        *(short *)((int)puVar26 + iVar34 + 2) = local_f8._2_2_;
        sVar2 = *param_3;
        puVar28[1] = puVar25;
      }
      if ((sVar2 == (short)local_f8) && (param_3[1] == local_f8._2_2_)) goto code_r0x00058450;
      local_f8 = *(undefined4 **)
                  ((int)pvVar10 + (iVar12 * local_f8._2_2_ + (int)(short)local_f8) * 4);
    } while( true );
  }
  goto LAB_000587dc;
LAB_000586f4:
  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
    p_Var20 = p_Var1;
  }
  else {
    p_Var20 = p_Var1;
    do {
      if (*(int *)(p_Var9 + 0x10) < (int)local_fc) {
        p_Var21 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      else {
        p_Var21 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        p_Var20 = p_Var9;
      }
      p_Var9 = p_Var21;
    } while (p_Var21 != (_Rb_tree_node_base *)0x0);
    if ((p_Var20 != p_Var1) && (*(int *)(p_Var20 + 0x10) <= (int)local_fc)) goto LAB_00058770;
  }
  p_Var9 = operator_new(0x20);
  uVar18 = local_fc;
  *(undefined4 *)(p_Var9 + 0x14) = 0;
  *(undefined4 *)(p_Var9 + 0x18) = 0;
  *(undefined4 *)(p_Var9 + 0x1c) = 0;
  *(uint *)(p_Var9 + 0x10) = local_fc;
  FUN_00057cd0(&local_dc,local_13c,p_Var20,p_Var9 + 0x10);
  p_Var20 = local_dc;
  if (local_d8 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var9);
  }
  else {
    bVar7 = local_dc != (_Rb_tree_node_base *)0x0 || local_d8 == p_Var1;
    if (local_dc == (_Rb_tree_node_base *)0x0 && local_d8 != p_Var1) {
      if ((int)uVar18 < *(int *)(local_d8 + 0x10)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
    }
    std::_Rb_tree_insert_and_rebalance(bVar7,p_Var9,local_d8,p_Var1);
    local_74 = local_74 + 1;
    p_Var20 = p_Var9;
  }
LAB_00058770:
  local_128 = local_128 + (*(int *)(p_Var20 + 0x18) - *(int *)(p_Var20 + 0x14) >> 2);
  FUN_00054ff8(local_13c,&local_fc);
  if (local_128 == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = param_7 & 1;
  }
  if (local_128 == local_130) {
    bVar16 = 1;
  }
  if (bVar16 != 0) goto LAB_0005832a;
LAB_000581ea:
  in_stack_fffffea0 = local_50;
  iVar17 = FUN_0002f938(param_1,local_100 + 1,param_2,local_70,local_50,param_8,param_9,param_10);
  if (0 < iVar17) {
    iVar14 = 0;
    psVar30 = local_70;
    do {
      while (uVar18 = iVar12 * psVar30[1] + (int)local_70[iVar14 * 2],
            (1 << (uVar18 & 0x1f) & *(uint *)(local_9c[0] + (uVar18 >> 5) * 4)) == 0) {
        if (puVar25 == (undefined4 *)0x0) {
          puVar26 = operator_new(8);
          puVar31 = operator_new__(0x1000);
          *puVar26 = puVar31;
          puVar26[1] = local_12c;
          puVar25 = puVar31;
          puVar28 = (undefined4 *)0x0;
          while( true ) {
            puVar24 = puVar25;
            puVar25 = puVar24 + 4;
            puVar24[3] = puVar28;
            if (puVar31 + 0x3fc == puVar25) break;
            puVar28 = puVar24;
          }
          puVar31 = puVar31 + 0x3f8;
          local_12c = puVar26;
        }
        else {
          puVar31 = (undefined4 *)puVar25[3];
        }
        *(undefined2 *)(puVar25 + 1) = 0;
        *(undefined2 *)puVar25 = 0;
        *(undefined2 *)((int)puVar25 + 2) = 0;
        *(undefined2 *)((int)puVar25 + 6) = 0;
        sVar2 = local_70[iVar14 * 2];
        puVar25[2] = 0;
        fVar27 = (float)local_100[2];
        fVar11 = local_50[iVar14];
        puVar25[3] = 0;
        local_f8 = puVar25;
        *(short *)(puVar25 + 1) = sVar2;
        uVar4 = *(undefined2 *)(local_100 + 1);
        *(short *)((int)puVar25 + 6) = psVar30[1];
        uVar5 = *(undefined2 *)((int)local_100 + 6);
        puVar25[2] = fVar11 + fVar27;
        *(undefined2 *)((int)puVar25 + 2) = uVar5;
        *(undefined2 *)puVar25 = uVar4;
        if (local_d0 == local_cc) {
          FUN_00057bf8(&local_d4,&local_f8);
          puVar25 = (undefined4 *)local_d0[-1];
        }
        else {
          if (local_d0 == (undefined4 *)0x0) {
            puVar25 = puRam00000000;
          }
          else {
            *local_d0 = puVar25;
          }
          local_d0 = local_d0 + 1;
        }
        iVar8 = (int)local_d0 - (int)local_d4 >> 2;
        iVar19 = iVar8 + -1;
        if (0 < iVar19) {
          fVar27 = (float)puVar25[2];
          iVar8 = (iVar8 + -2) / 2;
          if (fVar27 < *(float *)(local_d4[iVar8] + 8)) {
            local_d4[iVar19] = local_d4[iVar8];
            iVar19 = iVar8;
            while (0 < iVar19) {
              iVar8 = iVar19 + -1 >> 1;
              if (*(float *)(local_d4[iVar8] + 8) <= fVar27) break;
              local_d4[iVar19] = local_d4[iVar8];
              iVar19 = iVar8;
            }
          }
        }
        iVar14 = iVar14 + 1;
        local_d4[iVar19] = puVar25;
        psVar30 = psVar30 + 2;
        puVar25 = puVar31;
        if (iVar17 == iVar14) goto LAB_0005831a;
      }
      iVar14 = iVar14 + 1;
      psVar30 = psVar30 + 2;
    } while (iVar17 != iVar14);
  }
LAB_0005831a:
  local_100[3] = puVar25;
LAB_00058322:
  puVar25 = local_100;
  if (local_d4 == local_d0) goto LAB_0005832a;
  goto LAB_00058146;
code_r0x00058450:
  if ((puVar26 != puVar25) && (puVar26 < puVar25 + -1)) {
    puVar31 = puVar25 + -2;
    do {
      uVar4 = *(undefined2 *)puVar26;
      uVar5 = *(undefined2 *)((int)puVar26 + 2);
      *(undefined2 *)puVar26 = *(undefined2 *)(puVar31 + 1);
      *(undefined2 *)((int)puVar26 + 2) = *(undefined2 *)((int)puVar31 + 6);
      *(undefined2 *)(puVar31 + 1) = uVar4;
      *(undefined2 *)((int)puVar31 + 6) = uVar5;
      bVar7 = puVar26 + 1 < puVar31;
      puVar31 = puVar31 + -1;
      puVar26 = puVar26 + 1;
    } while (bVar7);
  }
  iVar17 = *param_4;
  if (local_14c == puVar25) {
    FUN_00034198(puVar28);
LAB_000587dc:
    iVar17 = *param_4;
  }
  else {
    if (puVar25 != (undefined4 *)0x0) {
      *puVar25 = *(undefined4 *)(local_138 * 4 + iVar17);
    }
    puVar28[1] = puVar25 + 1;
  }
  local_138 = local_138 + 1;
  if ((uint)(param_4[1] - iVar17 >> 2) <= local_138) goto LAB_000584ba;
  goto LAB_00058340;
}

