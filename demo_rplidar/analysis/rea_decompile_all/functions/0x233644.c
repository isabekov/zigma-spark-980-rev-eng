// rea decompile_all
// name: FUN_00233644
// address: 0x233644
// body: available
// range: 0x233644-0x2338d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00233644(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var9;
  undefined4 *puVar10;
  undefined4 uVar11;
  bool bVar12;
  float fVar13;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  double local_a0;
  double local_98;
  double local_90;
  double *local_74;
  int local_70;
  undefined4 *local_6c;
  undefined4 auStack_68 [2];
  undefined4 auStack_60 [2];
  int local_58;
  int local_54;
  undefined1 local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  undefined4 local_34;
  undefined4 local_30;
  _Rb_tree_node_base *local_2c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  local_58 = param_2 + 0x120;
  *(undefined4 *)(param_1 + 8) = 0;
  local_54 = param_2 + 0x150;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_50 = 0;
  local_70 = param_1;
  FUN_0022b028(&local_54);
  local_50 = 1;
  FUN_0022ca94(&local_4c,param_2 + 0x544,0);
  local_74 = &local_a0;
  FUN_0022ca94(&local_40,param_2 + 0x544,0x7fffffff);
  p_Var9 = local_48;
  p_Var4 = local_4c;
LAB_002336b6:
  if (p_Var4 == p_Var9) goto LAB_00233834;
LAB_002336be:
  if (local_40 == local_3c) {
    if (p_Var4 != local_40) goto LAB_002336ce;
  }
  else if ((p_Var4 != local_40) || (local_44 != local_38)) {
LAB_002336ce:
    puVar10 = *(undefined4 **)(local_44 + 0x14);
    local_2c = local_44 + 0x14;
    local_34 = *(undefined4 *)(p_Var4 + 0x10);
    local_30 = *(undefined4 *)(local_44 + 0x10);
    puVar1 = (undefined4 *)0x0;
    p_Var4 = local_44;
    if (puVar10 == (undefined4 *)0x0) goto LAB_0023385e;
    local_f0 = *puVar10;
    uStack_ec = puVar10[1];
    local_e0 = puVar10[4];
    uStack_dc = puVar10[5];
    uStack_d8 = puVar10[6];
    uStack_d4 = puVar10[7];
    local_d0 = puVar10[8];
    uStack_cc = puVar10[9];
    local_c0 = puVar10[0xc];
    uStack_bc = puVar10[0xd];
    uStack_b8 = puVar10[0xe];
    uStack_b4 = puVar10[0xf];
    local_b0 = (undefined4 *)puVar10[0x10];
    uStack_ac = puVar10[0x11];
    uStack_a8 = puVar10[0x12];
    uStack_a4 = puVar10[0x13];
    puVar1 = operator_new(0x50);
    *puVar1 = local_f0;
    puVar1[1] = uStack_ec;
    puVar1[4] = local_e0;
    puVar1[5] = uStack_dc;
    puVar1[6] = uStack_d8;
    puVar1[7] = uStack_d4;
    puVar1[8] = local_d0;
    puVar1[9] = uStack_cc;
    fVar13 = *(float *)(local_2c + 0x18);
    puVar1[0xc] = local_c0;
    puVar1[0xd] = uStack_bc;
    puVar1[0xe] = uStack_b8;
    puVar1[0xf] = uStack_b4;
    local_98 = (double)fVar13;
    puVar1[0x10] = local_b0;
    puVar1[0x11] = uStack_ac;
    puVar1[0x12] = uStack_a8;
    puVar1[0x13] = uStack_a4;
    local_a0 = (double)*(float *)(local_2c + 0x14);
    local_90 = (double)*(float *)(local_2c + 0x1c);
    local_6c = &local_c0;
    FUN_000ed960(&local_f0,local_74);
    local_b0 = (void *)0x0;
    puVar2 = operator_new(0x50);
    puVar10 = local_b0;
    uVar3 = puVar1[4];
    uVar6 = puVar1[5];
    uVar7 = puVar1[6];
    uVar8 = puVar1[7];
    uVar11 = puVar1[1];
    *puVar2 = *puVar1;
    puVar2[1] = uVar11;
    puVar2[4] = uVar3;
    puVar2[5] = uVar6;
    puVar2[6] = uVar7;
    puVar2[7] = uVar8;
    uVar3 = puVar1[9];
    puVar2[8] = puVar1[8];
    puVar2[9] = uVar3;
    uVar3 = puVar1[0xd];
    uVar6 = puVar1[0xe];
    uVar7 = puVar1[0xf];
    puVar2[0xc] = puVar1[0xc];
    puVar2[0xd] = uVar3;
    puVar2[0xe] = uVar6;
    puVar2[0xf] = uVar7;
    uVar3 = puVar1[0x11];
    uVar6 = puVar1[0x12];
    uVar7 = puVar1[0x13];
    puVar2[0x10] = puVar1[0x10];
    puVar2[0x11] = uVar3;
    puVar2[0x12] = uVar6;
    puVar2[0x13] = uVar7;
    bVar12 = local_b0 != (void *)0x0;
    local_b0 = puVar2;
    if (bVar12) {
      operator_delete(puVar10);
    }
    do {
      FUN_0023315c(local_70,&local_34,&local_f0);
      if (local_b0 != (undefined4 *)0x0) {
        operator_delete(local_b0);
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      p_Var9 = local_48;
      p_Var4 = local_4c;
      if (local_4c == local_48) {
        puVar1 = auStack_60;
        FUN_002524a8(puVar1,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                     ,0xb6);
        poVar5 = (ostream *)FUN_0024ffcc(puVar1);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      }
      else {
        local_44 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_44);
        if (local_44 != p_Var4 + 0x1c) goto LAB_002336b6;
        do {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          local_4c = p_Var4;
          if (p_Var9 == p_Var4) goto LAB_002336b6;
          local_44 = *(_Rb_tree_node_base **)(p_Var4 + 0x24);
        } while (local_44 == p_Var4 + 0x1c);
        if (p_Var4 != p_Var9) goto LAB_002336be;
LAB_00233834:
        if (p_Var4 == local_40) break;
        puVar1 = auStack_68;
        FUN_002524a8(puVar1,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                     ,0xab);
        poVar5 = (ostream *)FUN_0024ffcc(puVar1);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      }
      FUN_002524ee(puVar1);
      p_Var4 = extraout_r3;
LAB_0023385e:
      local_98 = (double)*(float *)(p_Var4 + 0x2c);
      local_90 = (double)*(float *)(p_Var4 + 0x30);
      local_a0 = (double)*(float *)(p_Var4 + 0x28);
      FUN_000ed960(&local_f0,local_74);
      local_b0 = puVar1;
    } while( true );
  }
  FUN_000294d0(&local_58);
  return local_70;
}

