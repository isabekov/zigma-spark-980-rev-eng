// rea decompile_all
// name: FUN_0022d0d0
// address: 0x22d0d0
// body: available
// range: 0x22d0d0-0x22d5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0022d0d0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6
            )

{
  undefined4 *puVar1;
  _Rb_tree_node_base **pp_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  double *pdVar10;
  int iVar11;
  undefined4 uVar12;
  _Rb_tree_node_base *p_Var13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  _Rb_tree_node_base *p_Var19;
  bool bVar20;
  double *pdVar21;
  float fVar22;
  float fVar23;
  double local_1f0 [47];
  double *local_74;
  int local_70;
  int local_6c;
  int local_68;
  _Rb_tree_node_base **local_64;
  undefined4 *local_60;
  _Rb_tree_node_base **local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  int local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  iVar11 = param_2 + 0x544;
  local_6c = param_2;
  local_60 = param_1;
  local_40 = (_Rb_tree_node_base *)FUN_0022c50c(iVar11,param_3);
  pdVar10 = local_1f0;
  local_34 = (_Rb_tree_node_base *)0x0;
  local_5c = &local_34;
  if (local_40 == (_Rb_tree_node_base *)0x0) {
    local_64 = &local_40;
    local_4c = (_Rb_tree_node_base *)
               FUN_000321e4(local_64,&local_34,
                            "trajectory_nodes_.SizeOfTrajectoryOrZero(trajectory_id) > 0");
    if (local_4c == (_Rb_tree_node_base *)0x0) goto LAB_0022d10c;
    FUN_002524ca(&local_34,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                 ,0x351,&local_4c);
    FUN_0024ffcc(&local_34);
    FUN_002524ee(&local_34);
LAB_0022d594:
    if (local_44 != local_2c) goto LAB_0022d246;
  }
  else {
    local_64 = &local_40;
LAB_0022d10c:
    local_50 = param_3;
    iVar3 = FUN_0022c50c(iVar11,param_3);
    if (iVar3 == 0) {
LAB_0022d214:
      FUN_0022ca94(&local_4c,iVar11,local_50 + 1);
    }
    else {
      local_68 = FUN_0022c378(iVar11,&local_50);
      p_Var13 = (_Rb_tree_node_base *)(local_68 + 8);
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
      uVar6 = (*(uint **)(p_Var4 + 0x14))[1];
      bVar20 = **(uint **)(p_Var4 + 0x14) < param_5;
      if ((int)((uVar6 - param_6) - (uint)bVar20) < 0 !=
          (SBORROW4(uVar6,param_6) != SBORROW4(uVar6 - param_6,(uint)bVar20))) goto LAB_0022d214;
      p_Var19 = *(_Rb_tree_node_base **)(local_68 + 0x10);
      local_74 = pdVar10;
      local_70 = iVar11;
      while (p_Var19 != p_Var4) {
        iVar3 = *(int *)(p_Var19 + 0x10);
        while( true ) {
          p_Var5 = p_Var13;
          if (*(_Rb_tree_node_base **)(local_68 + 0xc) != (_Rb_tree_node_base *)0x0) {
            p_Var7 = *(_Rb_tree_node_base **)(local_68 + 0xc);
            do {
              if (*(int *)(p_Var7 + 0x10) < iVar3 + (*(int *)(p_Var4 + 0x10) - iVar3) / 2) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var5 = p_Var7;
              }
              p_Var7 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
          }
          uVar6 = (*(uint **)(p_Var5 + 0x14))[1];
          bVar20 = **(uint **)(p_Var5 + 0x14) < param_5;
          if ((int)((uVar6 - param_6) - (uint)bVar20) < 0 !=
              (SBORROW4(uVar6,param_6) != SBORROW4(uVar6 - param_6,(uint)bVar20))) break;
          p_Var4 = p_Var5;
          if (p_Var19 == p_Var5) goto LAB_0022d1a8;
        }
        p_Var19 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
      }
      iVar3 = *(int *)(p_Var19 + 0x10);
LAB_0022d1a8:
      local_48 = (_Rb_tree_node_base *)(local_6c + 0x548);
      pdVar10 = local_74;
      iVar11 = local_70;
      if (*(_Rb_tree_node_base **)(local_6c + 0x54c) == (_Rb_tree_node_base *)0x0) {
LAB_0022d54a:
        local_44 = (_Rb_tree_node_base *)0x0;
        local_4c = local_48;
      }
      else {
        p_Var4 = *(_Rb_tree_node_base **)(local_6c + 0x54c);
        local_4c = local_48;
        do {
          if (*(int *)(p_Var4 + 0x10) < local_50) {
            p_Var13 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var13 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            local_4c = p_Var4;
          }
          p_Var4 = p_Var13;
        } while (p_Var13 != (_Rb_tree_node_base *)0x0);
        if ((local_48 == local_4c) || (local_50 < *(int *)(local_4c + 0x10))) goto LAB_0022d54a;
        p_Var4 = local_4c + 0x1c;
        if (*(_Rb_tree_node_base **)(local_4c + 0x20) == (_Rb_tree_node_base *)0x0) {
LAB_0022d20c:
          local_4c = local_48;
          local_44 = p_Var4;
        }
        else {
          p_Var13 = *(_Rb_tree_node_base **)(local_4c + 0x20);
          local_44 = p_Var4;
          do {
            if (*(int *)(p_Var13 + 0x10) < iVar3) {
              p_Var19 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
            }
            else {
              p_Var19 = *(_Rb_tree_node_base **)(p_Var13 + 8);
              local_44 = p_Var13;
            }
            p_Var13 = p_Var19;
          } while (p_Var19 != (_Rb_tree_node_base *)0x0);
          if ((p_Var4 == local_44) || (iVar3 < *(int *)(local_44 + 0x10))) goto LAB_0022d20c;
        }
      }
    }
    FUN_0022ca94(local_5c,iVar11,param_3);
    if (local_4c == local_48) {
      p_Var4 = local_34;
    }
    else {
      p_Var4 = local_30;
      if (local_34 != local_30) {
        if (local_4c == local_34) goto LAB_0022d594;
        goto LAB_0022d246;
      }
    }
    if (local_4c != p_Var4) {
LAB_0022d246:
      FUN_0022ca94(local_5c,iVar11,param_3 + 1);
      p_Var4 = local_48;
      if (local_4c == local_48) {
        p_Var13 = local_34;
LAB_0022d4cc:
        if (local_4c == p_Var13) {
LAB_0022d4d2:
          FUN_0022ca94(local_64,iVar11,param_3 + 1);
          p_Var4 = local_3c;
          p_Var13 = local_40;
          p_Var19 = local_38;
          while ((p_Var4 == p_Var13 || (p_Var19 == *(_Rb_tree_node_base **)(p_Var13 + 0x24)))) {
            p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
            p_Var19 = p_Var13 + 0x1c;
          }
          local_2c = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var19);
          local_30 = p_Var4;
          local_34 = p_Var13;
          FUN_0022b8a4(&local_54,local_5c);
          puVar1 = local_60;
          iVar11 = *(int *)(local_54 + 8);
          fVar22 = *(float *)(iVar11 + 0x10);
          fVar23 = *(float *)(iVar11 + 8);
          pdVar10[1] = (double)*(float *)(iVar11 + 0xc);
          pdVar10[2] = (double)fVar22;
          *pdVar10 = (double)fVar23;
          FUN_000ed960(puVar1,pdVar10);
          local_58 = local_54;
          goto joined_r0x0022d4b2;
        }
      }
      else {
        p_Var13 = local_30;
        if (local_34 == local_30) goto LAB_0022d4cc;
        if ((local_4c == local_34) && (local_44 == local_2c)) goto LAB_0022d4d2;
      }
      *local_5c = local_4c;
      local_5c[1] = local_48;
      local_5c[2] = local_44;
      p_Var13 = local_4c;
      p_Var19 = local_44;
      while ((p_Var13 == p_Var4 || (p_Var19 == *(_Rb_tree_node_base **)(p_Var13 + 0x24)))) {
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
        p_Var19 = p_Var13 + 0x1c;
      }
      local_2c = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var19);
      p_Var4 = local_5c[1];
      p_Var19 = local_5c[2];
      local_34 = p_Var13;
      *local_64 = *local_5c;
      local_64[1] = p_Var4;
      local_64[2] = p_Var19;
      FUN_0022b8a4(&local_54,local_64);
      iVar11 = *(int *)(local_54 + 8);
      fVar22 = *(float *)(iVar11 + 0x10);
      fVar23 = *(float *)(iVar11 + 8);
      pdVar10[1] = (double)*(float *)(iVar11 + 0xc);
      pdVar10[2] = (double)fVar22;
      *pdVar10 = (double)fVar23;
      FUN_000ed960(pdVar10 + 0x26,pdVar10);
      if (local_54 != (_Rb_tree_node_base *)0x0) {
        operator_delete(local_54);
      }
      FUN_0022b8a4(local_64,&local_4c);
      iVar11 = *(int *)(local_40 + 8);
      fVar22 = *(float *)(iVar11 + 0x10);
      fVar23 = *(float *)(iVar11 + 8);
      local_5c = (_Rb_tree_node_base **)(pdVar10 + 0x1e);
      pdVar10[1] = (double)*(float *)(iVar11 + 0xc);
      pdVar10[2] = (double)fVar22;
      *pdVar10 = (double)fVar23;
      FUN_000ed960(pdVar10 + 0x1e,pdVar10);
      if (local_40 != (_Rb_tree_node_base *)0x0) {
        operator_delete(local_40);
      }
      p_Var4 = local_48;
      pp_Var2 = local_5c;
      p_Var13 = local_4c;
      p_Var19 = local_44;
      while ((p_Var13 == p_Var4 || (*(_Rb_tree_node_base **)(p_Var13 + 0x24) == p_Var19))) {
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
        p_Var19 = p_Var13 + 0x1c;
      }
      local_5c = pp_Var2;
      local_38 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var19);
      local_3c = p_Var4;
      local_40 = p_Var13;
      FUN_0022b8a4(&local_58,local_64);
      uVar16 = *(undefined4 *)**(int **)(local_58 + 8);
      uVar18 = ((undefined4 *)**(int **)(local_58 + 8))[1];
      *(undefined4 *)(pdVar10 + 0x16) = *(undefined4 *)(pdVar10 + 0x26);
      *(undefined4 *)((int)pdVar10 + 0xb4) = *(undefined4 *)((int)pdVar10 + 0x134);
      *(undefined4 *)(pdVar10 + 0x17) = *(undefined4 *)(pdVar10 + 0x27);
      *(undefined4 *)((int)pdVar10 + 0xbc) = *(undefined4 *)((int)pdVar10 + 0x13c);
      *(undefined4 *)(pdVar10 + 0x14) = uVar16;
      *(undefined4 *)((int)pdVar10 + 0xa4) = uVar18;
      *(undefined4 *)(pdVar10 + 0x18) = *(undefined4 *)(pdVar10 + 0x28);
      *(undefined4 *)((int)pdVar10 + 0xc4) = *(undefined4 *)((int)pdVar10 + 0x144);
      *(undefined4 *)(pdVar10 + 0x1a) = *(undefined4 *)(pdVar10 + 0x2a);
      *(undefined4 *)((int)pdVar10 + 0xd4) = *(undefined4 *)((int)pdVar10 + 0x154);
      *(undefined4 *)(pdVar10 + 0x1b) = *(undefined4 *)(pdVar10 + 0x2b);
      *(undefined4 *)((int)pdVar10 + 0xdc) = *(undefined4 *)((int)pdVar10 + 0x15c);
      *(undefined4 *)(pdVar10 + 0x1c) = *(undefined4 *)(pdVar10 + 0x2c);
      *(undefined4 *)((int)pdVar10 + 0xe4) = *(undefined4 *)((int)pdVar10 + 0x164);
      *(undefined4 *)(pdVar10 + 0x1d) = *(undefined4 *)(pdVar10 + 0x2d);
      *(undefined4 *)((int)pdVar10 + 0xec) = *(undefined4 *)((int)pdVar10 + 0x16c);
      FUN_0022b8a4(&local_54,&local_4c);
      pp_Var2 = local_5c;
      uVar16 = *(undefined4 *)((int)local_5c + 4);
      uVar18 = *(undefined4 *)((int)local_5c + 8);
      uVar9 = *(undefined4 *)((int)local_5c + 0xc);
      pdVar21 = (double *)((int)local_5c + 0x10);
      uVar12 = *(undefined4 *)**(int **)(local_54 + 8);
      uVar14 = ((undefined4 *)**(int **)(local_54 + 8))[1];
      *(_Rb_tree_node_base **)(pdVar10 + 0xc) = *local_5c;
      *(undefined4 *)((int)pdVar10 + 100) = uVar16;
      *(undefined4 *)(pdVar10 + 0xd) = uVar18;
      *(undefined4 *)((int)pdVar10 + 0x6c) = uVar9;
      uVar16 = *(undefined4 *)pdVar21;
      uVar18 = *(undefined4 *)((int)pp_Var2 + 0x14);
      *(undefined4 *)(pdVar10 + 10) = uVar12;
      *(undefined4 *)((int)pdVar10 + 0x54) = uVar14;
      *(undefined4 *)(pdVar10 + 0xe) = uVar16;
      *(undefined4 *)((int)pdVar10 + 0x74) = uVar18;
      *(undefined4 *)(pdVar10 + 0x10) = *(undefined4 *)(pdVar10 + 0x22);
      *(undefined4 *)((int)pdVar10 + 0x84) = *(undefined4 *)((int)pdVar10 + 0x114);
      *(undefined4 *)(pdVar10 + 0x11) = *(undefined4 *)(pdVar10 + 0x23);
      *(undefined4 *)((int)pdVar10 + 0x8c) = *(undefined4 *)((int)pdVar10 + 0x11c);
      *(undefined4 *)(pdVar10 + 0x12) = *(undefined4 *)(pdVar10 + 0x24);
      *(undefined4 *)((int)pdVar10 + 0x94) = *(undefined4 *)((int)pdVar10 + 0x124);
      *(undefined4 *)(pdVar10 + 0x13) = *(undefined4 *)(pdVar10 + 0x25);
      *(undefined4 *)((int)pdVar10 + 0x9c) = *(undefined4 *)((int)pdVar10 + 300);
      FUN_00248978(pdVar10,pdVar10 + 0x14,pdVar10 + 10,param_5,param_5,param_6);
      uVar16 = *(undefined4 *)((int)pdVar10 + 0x14);
      uVar18 = *(undefined4 *)(pdVar10 + 3);
      uVar9 = *(undefined4 *)((int)pdVar10 + 0x1c);
      uVar14 = *(undefined4 *)(pdVar10 + 2);
      uVar15 = *(undefined4 *)((int)pdVar10 + 0x14);
      *local_60 = *(undefined4 *)(pdVar10 + 2);
      local_60[1] = uVar16;
      local_60[2] = uVar18;
      local_60[3] = uVar9;
      uVar16 = *(undefined4 *)((int)pdVar10 + 0x24);
      local_5c = (_Rb_tree_node_base **)(local_60 + 8);
      local_60[4] = *(undefined4 *)(pdVar10 + 4);
      local_60[5] = uVar16;
      uVar16 = *(undefined4 *)(pdVar10 + 6);
      uVar18 = *(undefined4 *)((int)pdVar10 + 0x34);
      uVar9 = *(undefined4 *)(pdVar10 + 7);
      uVar12 = *(undefined4 *)((int)pdVar10 + 0x3c);
      *local_60 = uVar14;
      local_60[1] = uVar15;
      uVar17 = *(undefined4 *)((int)pdVar10 + 0x1c);
      uVar14 = *(undefined4 *)(pdVar10 + 4);
      uVar15 = *(undefined4 *)((int)pdVar10 + 0x24);
      local_60[2] = *(undefined4 *)(pdVar10 + 3);
      local_60[3] = uVar17;
      local_60[4] = uVar14;
      local_60[5] = uVar15;
      local_60[8] = uVar16;
      local_60[9] = uVar18;
      local_60[10] = uVar9;
      local_60[0xb] = uVar12;
      local_5c = (_Rb_tree_node_base **)(local_60 + 0xc);
      uVar16 = *(undefined4 *)((int)pdVar10 + 0x44);
      uVar18 = *(undefined4 *)(pdVar10 + 9);
      uVar9 = *(undefined4 *)((int)pdVar10 + 0x4c);
      local_60[0xc] = *(_Rb_tree_node_base **)(pdVar10 + 8);
      local_60[0xd] = uVar16;
      local_60[0xe] = uVar18;
      local_60[0xf] = uVar9;
      if (local_54 != (_Rb_tree_node_base *)0x0) {
        operator_delete(local_54);
      }
      goto joined_r0x0022d4b2;
    }
  }
  pp_Var2 = local_5c;
  FUN_0022ca94(local_5c,iVar11,param_3);
  FUN_0022b8a4(local_64,pp_Var2);
  puVar1 = local_60;
  iVar11 = *(int *)(local_40 + 8);
  fVar22 = *(float *)(iVar11 + 0x10);
  fVar23 = *(float *)(iVar11 + 8);
  pdVar10[1] = (double)*(float *)(iVar11 + 0xc);
  pdVar10[2] = (double)fVar22;
  *pdVar10 = (double)fVar23;
  FUN_000ed960(puVar1,pdVar10);
  local_58 = local_40;
joined_r0x0022d4b2:
  if (local_58 != (_Rb_tree_node_base *)0x0) {
    operator_delete(local_58);
  }
  return local_60;
}

