// rea decompile_all
// name: FUN_000c1b70
// address: 0xc1b70
// body: available
// range: 0xc1b70-0xc23b7 inclusive
// range: 0xc23ca-0xc23f3 inclusive
// range: 0xc241c-0xc242b inclusive
// range: 0xc248c-0xc2493 inclusive
// range: 0xc249c-0xc249f inclusive
// range: 0xc24be-0xc24c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc2428 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xc249c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xc24c4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000c1e14) */
/* WARNING: Removing unreachable block (ram,0x000c249c) */
/* WARNING: Removing unreachable block (ram,0x000c1e1c) */
/* WARNING: Removing unreachable block (ram,0x000c1e40) */
/* WARNING: Removing unreachable block (ram,0x000c1e48) */
/* WARNING: Removing unreachable block (ram,0x000c1e50) */
/* WARNING: Removing unreachable block (ram,0x000c22ec) */
/* WARNING: Removing unreachable block (ram,0x000c1e9c) */
/* WARNING: Removing unreachable block (ram,0x000c24c4) */
/* WARNING: Removing unreachable block (ram,0x000c1eaa) */
/* WARNING: Removing unreachable block (ram,0x000c1eb4) */
/* WARNING: Removing unreachable block (ram,0x000c23a2) */
/* WARNING: Removing unreachable block (ram,0x000c1ecc) */
/* WARNING: Removing unreachable block (ram,0x000c1ed8) */
/* WARNING: Removing unreachable block (ram,0x000c1edc) */
/* WARNING: Removing unreachable block (ram,0x000c1f20) */
/* WARNING: Removing unreachable block (ram,0x000c1f22) */
/* WARNING: Removing unreachable block (ram,0x000c1f34) */
/* WARNING: Removing unreachable block (ram,0x000c1f36) */
/* WARNING: Removing unreachable block (ram,0x000c1f46) */
/* WARNING: Removing unreachable block (ram,0x000c1f4a) */
/* WARNING: Removing unreachable block (ram,0x000c1f68) */
/* WARNING: Removing unreachable block (ram,0x000c1f70) */
/* WARNING: Removing unreachable block (ram,0x000c1f7a) */
/* WARNING: Removing unreachable block (ram,0x000c1f7e) */
/* WARNING: Removing unreachable block (ram,0x000c1f9e) */
/* WARNING: Removing unreachable block (ram,0x000c1fa0) */
/* WARNING: Removing unreachable block (ram,0x000c1fa6) */
/* WARNING: Removing unreachable block (ram,0x000c1fa8) */
/* WARNING: Removing unreachable block (ram,0x000c1fae) */
/* WARNING: Removing unreachable block (ram,0x000c1fb4) */
/* WARNING: Removing unreachable block (ram,0x000c1fb6) */
/* WARNING: Removing unreachable block (ram,0x000c1fbc) */
/* WARNING: Removing unreachable block (ram,0x000c1fcc) */
/* WARNING: Removing unreachable block (ram,0x000c1fd0) */
/* WARNING: Removing unreachable block (ram,0x000c1fc8) */
/* WARNING: Removing unreachable block (ram,0x000c1fd4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000c1b70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ostream *poVar1;
  _Rb_tree_node_base *p_Var2;
  void *__dest;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  _Rb_tree_node_base *p_Var8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  _Rb_tree_node_base *p_Var14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  bool bVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  uint *local_c0;
  undefined1 *local_bc;
  undefined4 *local_b8;
  uint *local_b4;
  uint *local_ac;
  undefined4 local_74 [3];
  undefined4 *local_68;
  undefined4 *local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_74[0] = param_2;
  FUN_0024f8a8(&local_48,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1d73);
  poVar1 = (ostream *)FUN_0024ffcc(&local_48);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Add_Estimate_Pose_Constraint_Result, count=",0x2b);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", cur_map_id=",0xd);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(&local_48);
  puVar6 = (uint *)param_3[1];
  local_ac = (uint *)*param_3;
  local_58 = (_Rb_tree_node_base *)0x0;
  local_5c = 0;
  local_4c = 0;
  local_54 = (_Rb_tree_node_base *)&local_5c;
  local_50 = (_Rb_tree_node_base *)&local_5c;
  if (local_ac != puVar6) {
    puVar17 = local_ac;
    do {
      local_b4 = puVar17 + 0xb;
      FUN_0024f8a8(&local_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d77)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(&local_48);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  c map=",8);
      HintPreloadData(local_b4);
      poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",score=",7);
      HintPreloadData(local_ac + 0xc);
      poVar1 = std::ostream::_M_insert<double>((double)(float)puVar17[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",pose=(",7);
      poVar1 = std::ostream::_M_insert<double>((double)(float)puVar17[2]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
      poVar1 = std::ostream::_M_insert<double>((double)(float)puVar17[3]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
      poVar1 = std::ostream::_M_insert<double>((double)(float)puVar17[4]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
      FUN_0024ff84(&local_48);
      puVar22 = *(undefined4 **)(param_1 + 0xe70);
      puVar3 = *(undefined4 **)(param_1 + 0xe74);
      iVar12 = ((int)puVar3 - (int)puVar22 >> 2) * -0x55555555;
      if (0 < iVar12 >> 2) {
        puVar7 = puVar22 + (iVar12 >> 2) * 0xc;
        do {
          local_bc = (undefined1 *)puVar22[1];
          if (((undefined1 *)*puVar22 != local_bc) &&
             (puVar13 = *(undefined4 **)((undefined1 *)*puVar22 + 4),
             puVar13 == (undefined4 *)*puVar17)) goto LAB_000c1d84;
          local_bc = (undefined1 *)puVar22[4];
          if (((undefined1 *)puVar22[3] != local_bc) &&
             (puVar13 = *(undefined4 **)((undefined1 *)puVar22[3] + 4),
             puVar13 == (undefined4 *)*puVar17)) {
            puVar22 = puVar22 + 3;
            goto LAB_000c1d84;
          }
          local_bc = (undefined1 *)puVar22[7];
          if (((undefined1 *)puVar22[6] != local_bc) &&
             (puVar13 = *(undefined4 **)((undefined1 *)puVar22[6] + 4),
             puVar13 == (undefined4 *)*puVar17)) {
            puVar22 = puVar22 + 6;
            goto LAB_000c1d84;
          }
          local_bc = (undefined1 *)puVar22[10];
          if (((undefined1 *)puVar22[9] != local_bc) &&
             (puVar13 = *(undefined4 **)((undefined1 *)puVar22[9] + 4),
             puVar13 == (undefined4 *)*puVar17)) {
            puVar22 = puVar22 + 9;
            goto LAB_000c1d84;
          }
          puVar22 = puVar22 + 0xc;
        } while (puVar7 != puVar22);
        iVar12 = ((int)puVar3 - (int)puVar7 >> 2) * -0x55555555;
        puVar22 = puVar7;
      }
      if (iVar12 == 2) {
LAB_000c230a:
        local_bc = (undefined1 *)puVar22[1];
        if (((undefined1 *)*puVar22 == local_bc) ||
           (puVar13 = (undefined4 *)*puVar17,
           *(undefined4 **)((undefined1 *)*puVar22 + 4) != puVar13)) {
          puVar22 = puVar22 + 3;
LAB_000c2322:
          local_bc = (undefined1 *)puVar22[1];
          if (((undefined1 *)*puVar22 == local_bc) ||
             (puVar13 = (undefined4 *)*puVar17,
             *(undefined4 **)((undefined1 *)*puVar22 + 4) != puVar13)) goto LAB_000c22bc;
        }
LAB_000c1d84:
        if (puVar3 == puVar22) goto LAB_000c22bc;
      }
      else {
        if (iVar12 == 3) {
          local_bc = (undefined1 *)puVar22[1];
          if (((undefined1 *)*puVar22 == local_bc) ||
             (puVar13 = (undefined4 *)*puVar17,
             *(undefined4 **)((undefined1 *)*puVar22 + 4) != puVar13)) {
            puVar22 = puVar22 + 3;
            goto LAB_000c230a;
          }
          goto LAB_000c1d84;
        }
        if (iVar12 == 1) goto LAB_000c2322;
LAB_000c22bc:
        if (*(undefined4 **)(param_1 + 0xe78) == puVar3) {
          FUN_000b5fc4(param_1 + 0xe70);
          puVar3 = *(undefined4 **)(param_1 + 0xe74);
          local_bc = (undefined1 *)puVar3[-2];
        }
        else {
          if (puVar3 == (undefined4 *)0x0) {
            local_bc = puRam00000004;
          }
          else {
            local_bc = (undefined1 *)0x0;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
          puVar3 = puVar3 + 3;
          *(undefined4 **)(param_1 + 0xe74) = puVar3;
        }
        puVar22 = puVar3 + -3;
        puVar13 = (undefined4 *)*puVar17;
      }
      if (local_58 == (_Rb_tree_node_base *)0x0) {
LAB_000c1db0:
        iVar12 = *(int *)(param_1 + 0xe68);
        local_40 = *(undefined4 *)(iVar12 + -0x18);
        local_3c = *(undefined4 *)(iVar12 + -0x14);
        local_38 = *(undefined4 *)(iVar12 + -0x10);
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_48 = (undefined4 *)CONCAT31(local_48._1_3_,1);
        local_44 = puVar13;
        if (local_bc == (undefined1 *)puVar22[2]) {
          FUN_000c0eb0(puVar22,&local_48);
        }
        else {
          if (local_bc != (undefined1 *)0x0) {
            *local_bc = 1;
            *(undefined4 **)(local_bc + 4) = puVar13;
            *(undefined4 *)(local_bc + 8) = local_40;
            *(undefined4 *)(local_bc + 0xc) = local_3c;
            *(undefined4 *)(local_bc + 0x10) = local_38;
            *(undefined4 *)(local_bc + 0x14) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            *(undefined4 *)(local_bc + 0x1c) = 0;
            *(undefined4 *)(local_bc + 0x14) = 0;
            *(undefined4 *)(local_bc + 0x1c) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            local_bc = (undefined1 *)puVar22[1];
          }
          local_2c = 0;
          local_30 = 0;
          local_34 = 0;
          puVar22[1] = local_bc + 0x20;
        }
        if (local_58 == (_Rb_tree_node_base *)0x0) {
          p_Var2 = (_Rb_tree_node_base *)&local_5c;
LAB_000c238c:
          if (local_54 != p_Var2) {
            iVar12 = std::_Rb_tree_decrement(p_Var2);
            uVar9 = *(uint *)(iVar12 + 0x10);
            uVar4 = *puVar17;
            goto LAB_000c2028;
          }
LAB_000c2348:
          if (p_Var2 == (_Rb_tree_node_base *)&local_5c) {
            bVar19 = true;
          }
          else if (*puVar17 < *(uint *)(p_Var2 + 0x10)) {
            bVar19 = true;
          }
          else {
            bVar19 = false;
          }
          p_Var14 = operator_new(0x14);
          HintPreloadData(local_b4);
          *(uint *)(p_Var14 + 0x10) = *puVar17;
          std::_Rb_tree_insert_and_rebalance(bVar19,p_Var14,p_Var2,(_Rb_tree_node_base *)&local_5c);
          local_4c = local_4c + 1;
        }
        else {
          uVar4 = *puVar17;
          p_Var2 = local_58;
          while( true ) {
            uVar9 = *(uint *)(p_Var2 + 0x10);
            if (uVar4 < uVar9) {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            }
            else {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
            }
            if (p_Var14 == (_Rb_tree_node_base *)0x0) break;
            p_Var2 = p_Var14;
          }
          if (uVar4 < uVar9) goto LAB_000c238c;
LAB_000c2028:
          if ((uVar9 < uVar4) && (p_Var2 != (_Rb_tree_node_base *)0x0)) goto LAB_000c2348;
        }
        FUN_000b3d40(&local_34);
        local_bc = (undefined1 *)puVar22[1];
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)&local_5c;
        p_Var14 = local_58;
        do {
          if (*(undefined4 **)(p_Var14 + 0x10) < puVar13) {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
            p_Var2 = p_Var14;
          }
          p_Var14 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node_base *)0x0);
        if ((p_Var2 == (_Rb_tree_node_base *)&local_5c) ||
           (puVar13 < *(undefined4 **)(p_Var2 + 0x10))) goto LAB_000c1db0;
      }
      local_c0 = *(uint **)(local_bc + -8);
      if (local_c0 == *(uint **)(local_bc + -4)) {
        FUN_000c19f0(local_bc + -0xc,local_ac);
      }
      else {
        if (local_c0 != (uint *)0x0) {
          uVar4 = *puVar17;
          uVar16 = puVar17[9];
          local_c0[1] = puVar17[1];
          HintPreloadData(local_ac + 0x13);
          uVar9 = puVar17[2];
          *local_c0 = uVar4;
          local_c0[2] = uVar9;
          uVar9 = puVar17[8];
          local_c0[3] = puVar17[3];
          uVar4 = puVar17[7];
          uVar16 = uVar16 - uVar9;
          local_c0[4] = puVar17[4];
          uVar15 = ((int)uVar16 >> 2) * -0x33333333;
          local_c0[5] = puVar17[5];
          uVar9 = puVar17[6];
          *(char *)(local_c0 + 7) = (char)uVar4;
          local_c0[8] = 0;
          local_c0[6] = uVar9;
          local_c0[9] = 0;
          local_c0[10] = 0;
          if (uVar15 == 0) {
            local_b8 = (undefined4 *)0x0;
          }
          else {
            if (0xccccccc < uVar15) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_b8 = operator_new(uVar16);
          }
          local_c0[8] = (uint)local_b8;
          local_c0[10] = uVar16 + (int)local_b8;
          local_c0[9] = (uint)local_b8;
          piVar10 = (int *)puVar17[9];
          if ((int *)puVar17[8] != piVar10) {
            piVar20 = (int *)puVar17[8];
            while( true ) {
              if (local_b8 != (undefined4 *)0x0) {
                *local_b8 = 0;
                local_b8[1] = 0;
                local_b8[2] = 0;
                local_b8[3] = 0;
                local_b8[4] = 0;
                uVar9 = (piVar20[3] - piVar20[1]) + (piVar20[2] - *piVar20) * 8;
                uVar15 = (uVar9 + 0x1f >> 5) * 4;
                __dest = operator_new(uVar15);
                uVar4 = uVar9 & ~((int)uVar9 >> 0x20);
                if ((int)uVar9 < 0) {
                  uVar4 = uVar9 + 0x1f;
                }
                uVar16 = uVar9 & 0x1f;
                *local_b8 = __dest;
                if (-1 < (int)-uVar9) {
                  uVar16 = -(-uVar9 & 0x1f);
                }
                pvVar11 = (void *)((int)__dest + ((int)uVar4 >> 5) * 4);
                local_b8[1] = 0;
                if ((int)uVar16 < 0) {
                  uVar16 = uVar16 + 0x20;
                  pvVar11 = (void *)((int)pvVar11 + -4);
                }
                local_b8[3] = uVar16;
                local_b8[2] = pvVar11;
                local_b8[4] = (void *)((int)__dest + uVar15);
                puVar17 = (uint *)piVar20[2];
                iVar12 = piVar20[3];
                uVar4 = (int)puVar17 - *piVar20;
                if (uVar4 >> 2 != 0) {
                  __dest = memmove(__dest,(void *)*piVar20,uVar4);
                }
                puVar5 = (uint *)((int)__dest + uVar4);
                if (0 < iVar12) {
                  uVar4 = 0;
                  do {
                    uVar16 = 1 << (uVar4 & 0xff);
                    uVar15 = uVar4 + 1;
                    uVar9 = *puVar5 & ~uVar16;
                    if ((uVar16 & *puVar17) != 0) {
                      uVar9 = uVar16 | *puVar5;
                    }
                    if (uVar4 == 0x1f) {
                      uVar15 = 0;
                      puVar17 = puVar17 + 1;
                    }
                    *puVar5 = uVar9;
                    if (uVar4 == 0x1f) {
                      puVar5 = puVar5 + 1;
                    }
                    iVar12 = iVar12 + -1;
                    uVar4 = uVar15;
                  } while (iVar12 != 0);
                }
              }
              local_b8 = local_b8 + 5;
              if (piVar10 == piVar20 + 5) break;
              piVar20 = piVar20 + 5;
            }
          }
          local_c0[9] = (uint)local_b8;
          local_c0 = *(uint **)(local_bc + -8);
        }
        *(uint **)(local_bc + -8) = local_c0 + 0xb;
      }
      local_ac = local_ac + 0xb;
      puVar17 = local_b4;
    } while (puVar6 != local_ac);
  }
  iVar12 = *(int *)(param_1 + 0xe70);
  iVar21 = *(int *)(param_1 + 0xe74);
  if (iVar21 != iVar12) {
    FUN_000b2830(iVar12,iVar21,(0x1f - LZCOUNT((iVar21 - iVar12 >> 2) * -0x55555555)) * 2,param_3,
                 local_74);
    local_68 = param_3;
    local_64 = local_74;
    if (iVar21 - iVar12 < 0xcc) {
      FUN_000b1c88(iVar12,iVar21,param_3,local_74);
    }
    else {
      iVar18 = iVar12 + 0xc0;
      FUN_000b1c88(iVar12,iVar18,param_3,local_74);
      for (; iVar21 != iVar18; iVar18 = iVar18 + 0xc) {
        local_48 = param_3;
        local_44 = local_74;
        FUN_000b18e8(iVar18,param_3,local_74);
      }
    }
  }
  FUN_000b5edc(auStack_60,local_58);
  return;
}

