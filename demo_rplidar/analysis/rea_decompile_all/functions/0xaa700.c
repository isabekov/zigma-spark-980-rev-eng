// rea decompile_all
// name: FUN_000aa700
// address: 0xaa700
// body: available
// range: 0xaa700-0xaaa79 inclusive
// range: 0xaaad0-0xaaddb inclusive
// range: 0xaae20-0xab261 inclusive
// range: 0xab282-0xab28b inclusive
// range: 0xab28e-0xab295 inclusive
// range: 0xab2b8-0xab2cb inclusive
// range: 0xab326-0xab357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaafe0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xab288 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
FUN_000aa700(float param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5,
            float *param_6,float *param_7)

{
  int iVar1;
  int iVar2;
  int *__dest;
  ostream *poVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  undefined4 uVar11;
  _Rb_tree_node_base *p_Var12;
  size_t __n;
  int *piVar13;
  int *piVar14;
  _Rb_tree_node_base *p_Var15;
  int iVar16;
  int *__src;
  int iVar17;
  float fVar18;
  float fVar19;
  undefined8 in_d0;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int *local_138;
  int *local_134;
  uint local_130;
  int *local_12c;
  int local_128;
  undefined1 local_109;
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  int local_fc;
  int local_f8;
  undefined4 local_f4;
  int local_f0;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  _Rb_tree_node_base *local_d4;
  _Rb_tree_node_base *local_d0;
  _Rb_tree_node_base *local_cc;
  void *local_c8;
  int local_c4;
  void *local_bc;
  int local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  void *local_98 [3];
  int *local_8c;
  int *local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  void *local_74 [4];
  
  local_109 = param_5;
  local_108 = param_3;
  local_104 = param_2;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  uVar11 = DAT_0048f6dc;
  iVar2 = DAT_0048f6d4;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (DAT_0048f6d8 == 5) {
    *param_6 = DAT_0048f6e0;
    *param_7 = DAT_0048f6e4;
  }
  else if (DAT_0048f6d8 - 3U < 2) {
    p_Var15 = *(_Rb_tree_node_base **)(param_4 + 8);
    p_Var10 = (_Rb_tree_node_base *)(param_4 + 4);
    if (p_Var15 == (_Rb_tree_node_base *)0x0) {
      uVar11 = 0;
    }
    else {
      p_Var7 = p_Var10;
      p_Var8 = p_Var15;
      do {
        if (*(int *)(p_Var8 + 0x10) < DAT_0048f6d4) {
          p_Var12 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        }
        else {
          p_Var12 = *(_Rb_tree_node_base **)(p_Var8 + 8);
          p_Var7 = p_Var8;
        }
        p_Var8 = p_Var12;
      } while (p_Var12 != (_Rb_tree_node_base *)0x0);
      uVar11 = 0;
      if ((p_Var10 != p_Var7) && (*(int *)(p_Var7 + 0x10) <= DAT_0048f6d4)) {
        local_d4 = p_Var12;
        local_d0 = p_Var12;
        local_cc = p_Var12;
        iVar1 = std::_Rb_tree_decrement(p_Var10);
        local_100 = *(int *)(iVar1 + 0x10);
        do {
          if (*(int *)(p_Var15 + 0x10) < iVar2) {
            p_Var15 = *(_Rb_tree_node_base **)(p_Var15 + 0xc);
          }
          else {
            p_Var15 = *(_Rb_tree_node_base **)(p_Var15 + 8);
          }
        } while (p_Var15 != (_Rb_tree_node_base *)0x0);
        iVar2 = std::_Rb_tree_decrement(p_Var10);
        fVar20 = *(float *)(iVar2 + 0x1c);
        FUN_0004f1b8(&local_d4,&local_100);
        local_fc = local_100 + -1;
        if (DAT_0048f6d4 <= local_fc) {
          fVar22 = 0.0;
          iVar2 = DAT_0048f6d4;
LAB_000aa80c:
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000aa90a;
          p_Var15 = p_Var10;
          p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
          do {
            if (*(int *)(p_Var7 + 0x10) < local_fc) {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
            }
            else {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
              p_Var15 = p_Var7;
            }
            p_Var7 = p_Var8;
          } while (p_Var8 != (_Rb_tree_node_base *)0x0);
          if (p_Var10 == p_Var15) goto LAB_000aa90a;
          if (local_fc < *(int *)(p_Var15 + 0x10)) goto LAB_000aa90a;
          fVar24 = *(float *)(p_Var15 + 0x14);
          fVar23 = *(float *)(p_Var15 + 0x18);
          fVar21 = *(float *)(p_Var15 + 0x1c);
          if (local_d0 == local_cc) {
            FUN_0004f1b8(&local_d4,&local_fc);
          }
          else {
            if (local_d0 != (_Rb_tree_node_base *)0x0) {
              *(int *)local_d0 = local_fc;
            }
            local_d0 = local_d0 + 4;
          }
          fVar20 = (fVar20 - fVar21) + 3.1415927;
          if (6.2831855 < fVar20) {
            fVar18 = floorf(fVar20 / 6.2831855);
            fVar20 = fVar20 - fVar18 * 6.2831855;
          }
          else if (fVar20 < 0.0) {
            fVar18 = floorf(-fVar20 / 6.2831855);
            fVar20 = fVar20 + (fVar18 + 1.0) * 6.2831855;
          }
          fVar18 = (param_1 - fVar21) + 3.1415927;
          fVar22 = fVar22 + (fVar20 - 3.1415927);
          if (6.2831855 < fVar18) {
            fVar20 = floorf(fVar18 / 6.2831855);
            fVar18 = fVar18 - fVar20 * 6.2831855;
          }
          else if (fVar18 < 0.0) {
            fVar20 = floorf(-fVar18 / 6.2831855);
            fVar18 = fVar18 + (fVar20 + 1.0) * 6.2831855;
          }
          fVar23 = fVar23 - (float)((ulonglong)in_d0 >> 0x20);
          fVar24 = fVar24 - (float)in_d0;
          fVar20 = fVar23 * fVar23 + fVar24 * fVar24;
          if (fVar20 < 0.0) {
            sqrtf(fVar20);
          }
          if ((0.7853982 <= ABS(fVar18 - 3.1415927)) || (0.15 <= SQRT(fVar20))) {
LAB_000aa8fe:
            iVar2 = DAT_0048f6d4;
            fVar20 = fVar21;
            goto LAB_000aa90a;
          }
          local_8c = (int *)0x0;
          local_88 = (int *)0x0;
          local_84 = (int *)0x0;
          uVar4 = local_fc - DAT_0048f6d4;
          if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::reserve");
          }
          if (uVar4 == 0) {
            iVar2 = local_fc + -1;
            if (DAT_0048f6d4 <= iVar2) goto LAB_000aa978;
LAB_000aaef2:
            __dest = local_88;
            local_8c = local_88;
          }
          else {
            piVar14 = operator_new(uVar4 * 4);
            if (local_8c != (int *)0x0) {
              operator_delete(local_8c);
            }
            local_84 = piVar14 + uVar4;
            iVar2 = local_fc + -1;
            local_88 = piVar14;
            if (iVar2 < DAT_0048f6d4) goto LAB_000aaef2;
LAB_000aa978:
            iVar1 = DAT_0048f6d4;
            piVar14 = local_84;
            __src = local_88;
            local_8c = local_88;
            do {
              while (local_88 == piVar14) {
                __n = (int)local_88 - (int)__src;
                uVar4 = (int)__n >> 2;
                if (uVar4 == 0) {
                  uVar4 = 4;
LAB_000aa9b6:
                  __dest = operator_new(uVar4);
                  piVar14 = (int *)(uVar4 + (int)__dest);
                  __n = (int)local_88 - (int)local_8c;
                  uVar4 = (int)__n >> 2;
                  __src = local_8c;
                }
                else {
                  if ((CARRY4(uVar4,uVar4)) || (0x3fffffff < uVar4 * 2)) {
                    uVar4 = 0xfffffffc;
                    goto LAB_000aa9b6;
                  }
                  if (uVar4 * 2 != 0) {
                    uVar4 = uVar4 << 3;
                    goto LAB_000aa9b6;
                  }
                  piVar14 = (int *)0x0;
                  __dest = (int *)0x0;
                }
                if ((int)__dest + __n != 0) {
                  *(int *)((int)__dest + __n) = iVar2;
                }
                if (uVar4 == 0) {
                  piVar13 = (int *)(__n + 4 + (int)__dest);
                  if (__src != (int *)0x0) goto LAB_000aa9e6;
                }
                else {
                  memmove(__dest,__src,__n);
                  piVar13 = (int *)(__n + 4 + (int)__dest);
LAB_000aa9e6:
                  operator_delete(__src);
                }
                iVar2 = iVar2 + -1;
                iVar1 = DAT_0048f6d4;
                __src = __dest;
                local_8c = __dest;
                local_88 = piVar13;
                local_84 = piVar14;
                if (iVar2 < DAT_0048f6d4) goto LAB_000aaa00;
              }
              if (local_88 != (int *)0x0) {
                *local_88 = iVar2;
                iVar1 = DAT_0048f6d4;
              }
              iVar2 = iVar2 + -1;
              local_88 = local_88 + 1;
              __dest = __src;
            } while (iVar1 <= iVar2);
          }
LAB_000aaa00:
          piVar14 = local_88;
          local_f8 = -1;
          local_f4 = 0xffffffff;
          iVar2 = std::_Rb_tree_decrement(p_Var10);
          fVar20 = (fVar21 - *(float *)(iVar2 + 0x1c)) + 3.1415927;
          if (6.2831855 < fVar20) {
            fVar23 = floorf(fVar20 / 6.2831855);
            fVar20 = fVar20 - fVar23 * 6.2831855;
          }
          else if (fVar20 < 0.0) {
            fVar23 = floorf(-fVar20 / 6.2831855);
            fVar20 = fVar20 + (fVar23 + 1.0) * 6.2831855;
          }
          fVar20 = (fVar20 - 3.1415927) + fVar22;
          if ((__dest == piVar14) || (ABS(fVar20) <= 5.934119)) {
LAB_000aaa6a:
            if (__dest != (int *)0x0) {
              operator_delete(__dest);
            }
            goto LAB_000aa8fe;
          }
          FUN_000a9c40(&local_c8,&local_8c,param_4);
          FUN_000a9c40(&local_bc,&local_d4,param_4);
          fVar23 = (float)FUN_000a2ae0();
          iVar2 = FUN_001fb948((fVar23 / 1000.0) * 0.8,&local_c8,&local_bc,&local_f8);
          if (iVar2 == 0) {
            if ((0x2f < (uint)(local_b8 - (int)local_bc)) && (0xf < local_c4 - (int)local_c8)) {
              iVar2 = 0;
              do {
                FUN_001fb878((void *)((int)local_c8 + iVar2 * 0x10),&local_bc,&local_f0);
                if ((local_b8 - (int)local_bc >> 4) + -1 != local_f0) {
                  if (fVar20 <= 0.0) {
                    uVar11 = 3;
                  }
                  else {
                    FUN_0009d0e0(&DAT_0048f6e8,&local_d4);
                    uVar11 = 1;
                  }
                  goto LAB_000aab28;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_c4 - (int)local_c8 >> 4);
            }
            if (local_bc != (void *)0x0) {
              operator_delete(local_bc);
            }
            if (local_c8 != (void *)0x0) {
              operator_delete(local_c8);
            }
            __dest = local_8c;
            goto LAB_000aaa6a;
          }
          if (0.0 < fVar20) {
            iVar2 = FUN_000a9f50(param_4,&local_d4,&local_8c,local_f8,&local_104,&local_108,
                                 &local_109,&local_f4);
            if (iVar2 == 0) {
              FUN_0009d0e0(&DAT_0048f6e8,&local_d4);
              uVar11 = 1;
            }
            else {
              FUN_0024f8a8(auStack_dc,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"
                           ,0xb9);
              poVar3 = (ostream *)FUN_0024ffcc(auStack_dc);
              std::__ostream_insert<char,std::char_traits<char>>(poVar3,"glt robot trap",0xe);
              FUN_0024ff84(auStack_dc);
              uVar11 = 2;
            }
          }
          else {
            uVar11 = 4;
          }
LAB_000aab28:
          if (local_bc != (void *)0x0) {
            operator_delete(local_bc);
          }
          if (local_c8 != (void *)0x0) {
            operator_delete(local_c8);
          }
          iVar2 = (int)local_d0 - (int)local_d4 >> 2;
          if (local_f8 < 0) {
            *param_7 = 0.0;
            *param_6 = 0.0;
          }
          else {
            iVar1 = local_8c[local_f8];
            if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0)
            goto LAB_000ab326;
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < iVar1) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if ((p_Var10 == p_Var15) || (iVar1 < *(int *)(p_Var15 + 0x10))) {
LAB_000ab326:
              local_f8 = -1;
              *param_7 = 0.0;
              *param_6 = 0.0;
            }
            else {
              local_f8 = local_f8 + iVar2;
              fVar20 = *(float *)(p_Var15 + 0x18);
              *param_6 = *(float *)(p_Var15 + 0x14);
              *param_7 = fVar20;
            }
            FUN_0024f8a8(auStack_ec,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"
                         ,0x11c);
            poVar3 = (ostream *)FUN_0024ffcc(auStack_ec);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,"cwl trap_pose_id:",0x11);
            poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,",trap_psoe:",0xb);
            poVar3 = std::ostream::_M_insert<double>((double)*param_6);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
            std::ostream::_M_insert<double>((double)*param_7);
            FUN_0024ff84(auStack_ec);
          }
          FUN_0024f8a8(auStack_e4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",
                       0x11e);
          poVar3 = (ostream *)FUN_0024ffcc(auStack_e4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"cur loop point:",0xf);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)local_d4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"(",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_000ab344:
            p_Var15 = p_Var10;
          }
          else {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)local_d4) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if (p_Var10 == p_Var15) goto LAB_000ab344;
            if (*(int *)local_d4 < *(int *)(p_Var15 + 0x10)) {
              p_Var15 = p_Var10;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var15 + 0x14));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_000ab348:
            p_Var15 = p_Var10;
          }
          else {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)local_d4) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if (p_Var10 == p_Var15) goto LAB_000ab348;
            if (*(int *)local_d4 < *(int *)(p_Var15 + 0x10)) {
              p_Var15 = p_Var10;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var15 + 0x18));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_000ab34c:
            p_Var15 = p_Var10;
          }
          else {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)local_d4) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if (p_Var15 == p_Var10) goto LAB_000ab34c;
            if (*(int *)local_d4 < *(int *)(p_Var15 + 0x10)) {
              p_Var15 = p_Var10;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var15 + 0x1c));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"->",2);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(local_d0 + -4));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"(",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_000ab350:
            p_Var15 = p_Var10;
          }
          else {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)(local_d0 + -4)) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if (p_Var15 == p_Var10) goto LAB_000ab350;
            if (*(int *)(local_d0 + -4) < *(int *)(p_Var15 + 0x10)) {
              p_Var15 = p_Var10;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var15 + 0x14));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_000ab354:
            p_Var15 = p_Var10;
          }
          else {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)(local_d0 + -4)) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if (p_Var15 == p_Var10) goto LAB_000ab354;
            if (*(int *)(local_d0 + -4) < *(int *)(p_Var15 + 0x10)) {
              p_Var15 = p_Var10;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var15 + 0x18));
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          if (*(_Rb_tree_node_base **)(param_4 + 8) != (_Rb_tree_node_base *)0x0) {
            p_Var15 = p_Var10;
            p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
            do {
              if (*(int *)(p_Var7 + 0x10) < *(int *)(local_d0 + -4)) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var15 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if ((p_Var10 != p_Var15) && (*(int *)(p_Var15 + 0x10) <= *(int *)(local_d0 + -4))) {
              p_Var10 = p_Var15;
            }
          }
          poVar3 = std::ostream::_M_insert<double>((double)*(float *)(p_Var10 + 0x1c));
          std::operator<<(poVar3,")");
          FUN_0024ff84(auStack_e4);
          FUN_000a9720(&local_d4,local_d0,local_8c,local_88);
          local_a4 = iVar2 + -1;
          local_a0 = local_f8;
          local_9c = local_f4;
          local_b0 = 0xffffffff;
          local_ac = 0xffffffff;
          local_a8 = 1;
          FUN_000a9294(local_98,&local_d4);
          FUN_000aa6a4(&DAT_0048f6f4,&local_b0);
          if (local_98[0] != (void *)0x0) {
            operator_delete(local_98[0]);
          }
          DAT_0048f6e0 = *param_6;
          DAT_0048f6e4 = *param_7;
          DAT_0048f6d8 = 5;
          DAT_0048f6dc = uVar11;
          if (local_8c != (int *)0x0) {
            operator_delete(local_8c);
          }
          goto LAB_000aa924;
        }
LAB_000aa914:
        if (DAT_0048f6d8 == 3) {
          fVar20 = (float)FUN_000a2ae0();
          uVar4 = FUN_000a8ed0(fVar20 / 1000.0,&local_d4,param_4);
          if (uVar4 == 0) {
            uVar11 = 0;
          }
          else {
            iVar2 = (int)local_d0 - (int)local_d4 >> 2;
            if (3 < iVar2) {
              iVar2 = 4;
            }
            if (iVar2 < 1) {
              uVar11 = 0;
            }
            else {
              iVar1 = 0;
              local_128 = 0;
              local_134 = (int *)0xffffffff;
              local_130 = 0;
              local_138 = (int *)0xffffffff;
              do {
                if (*(_Rb_tree_node_base **)(param_4 + 8) != (_Rb_tree_node_base *)0x0) {
                  p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
                  p_Var15 = p_Var10;
                  do {
                    if (*(int *)(p_Var7 + 0x10) < *(int *)(local_d4 + local_128 * 4)) {
                      p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
                    }
                    else {
                      p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                      p_Var15 = p_Var7;
                    }
                    p_Var7 = p_Var8;
                  } while (p_Var8 != (_Rb_tree_node_base *)0x0);
                  if ((p_Var10 != p_Var15) &&
                     (*(int *)(p_Var15 + 0x10) <= *(int *)(local_d4 + local_128 * 4))) {
                    fVar21 = *(float *)(p_Var15 + 0x14);
                    fVar22 = *(float *)(p_Var15 + 0x18);
                    fVar20 = *(float *)(p_Var15 + 0x1c);
                    iVar5 = DAT_0048f6f8 - DAT_0048f6f4;
                    if (0x23 < iVar5) {
                      local_12c = (int *)0x0;
                      iVar9 = DAT_0048f6f4;
                      do {
                        iVar16 = iVar9 + (int)local_12c * 0x24;
                        iVar17 = *(int *)(iVar16 + 0x1c) - *(int *)(iVar16 + 0x18);
                        if (3 < iVar17) {
                          piVar14 = (int *)0x0;
                          iVar5 = iVar1;
                          do {
                            iVar1 = iVar5;
                            if (*(_Rb_tree_node_base **)(param_4 + 8) != (_Rb_tree_node_base *)0x0)
                            {
                              iVar6 = *(int *)(*(int *)(iVar16 + 0x18) + (int)piVar14 * 4);
                              p_Var7 = *(_Rb_tree_node_base **)(param_4 + 8);
                              p_Var15 = p_Var10;
                              do {
                                if (*(int *)(p_Var7 + 0x10) < iVar6) {
                                  p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
                                }
                                else {
                                  p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                                  p_Var15 = p_Var7;
                                }
                                p_Var7 = p_Var8;
                              } while (p_Var8 != (_Rb_tree_node_base *)0x0);
                              if ((p_Var10 != p_Var15) && (*(int *)(p_Var15 + 0x10) <= iVar6)) {
                                fVar18 = *(float *)(p_Var15 + 0x14);
                                fVar24 = *(float *)(p_Var15 + 0x18);
                                fVar23 = (fVar20 - *(float *)(p_Var15 + 0x1c)) + 3.1415927;
                                if (6.2831855 < fVar23) {
                                  fVar19 = floorf(fVar23 / 6.2831855);
                                  fVar23 = fVar23 - fVar19 * 6.2831855;
                                }
                                else if (fVar23 < 0.0) {
                                  fVar19 = floorf(-fVar23 / 6.2831855);
                                  fVar23 = fVar23 + (fVar19 + 1.0) * 6.2831855;
                                }
                                fVar24 = (fVar24 - fVar22) * (fVar24 - fVar22) +
                                         (fVar18 - fVar21) * (fVar18 - fVar21);
                                if (fVar24 < 0.0) {
                                  sqrtf(fVar24);
                                  iVar9 = DAT_0048f6f4 + (int)local_12c * 0x24;
                                  iVar17 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x18);
                                  iVar9 = DAT_0048f6f4;
                                }
                                if ((ABS(fVar23 - 3.1415927) < 0.7853982) && (SQRT(fVar24) < 0.15))
                                {
                                  iVar1 = iVar5 + 1;
                                  if (iVar5 == 0 && local_128 == 0) {
                                    local_138 = local_12c;
                                    local_134 = piVar14;
                                    local_130 = uVar4;
                                  }
                                }
                              }
                            }
                            piVar14 = (int *)((int)piVar14 + 1);
                            iVar5 = iVar1;
                          } while ((int)piVar14 < iVar17 >> 2);
                          iVar5 = DAT_0048f6f8 - iVar9;
                        }
                        local_12c = (int *)((int)local_12c + 1);
                      } while ((int)local_12c < (iVar5 >> 2) * 0x38e38e39);
                    }
                  }
                }
                local_128 = local_128 + 1;
              } while (local_128 != iVar2);
              if (iVar1 < 2) {
                local_130 = 0;
              }
              else {
                local_130 = local_130 & 1;
              }
              uVar11 = 0;
              if (local_130 != 0) {
                local_8c = local_138;
                local_88 = local_134;
                local_84 = (int *)((uint)local_84 & 0xffffff00);
                local_80 = 0xffffffff;
                local_7c = 0xffffffff;
                local_78 = 0xffffffff;
                FUN_000a9294(local_74,&local_d4);
                FUN_000aa6a4(&DAT_0048f6f4,&local_8c);
                if (local_74[0] != (void *)0x0) {
                  operator_delete(local_74[0]);
                }
                uVar11 = 5;
                *param_6 = 0.0;
                *param_7 = 0.0;
                DAT_0048f6d8 = 5;
                DAT_0048f6dc = 5;
              }
            }
          }
        }
        else {
          uVar11 = 0;
        }
LAB_000aa924:
        if (local_d4 != (_Rb_tree_node_base *)0x0) {
          operator_delete(local_d4);
        }
      }
    }
  }
  else {
    uVar11 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return uVar11;
LAB_000aa90a:
  local_fc = local_fc + -1;
  if (local_fc < iVar2) goto LAB_000aa914;
  goto LAB_000aa80c;
}

