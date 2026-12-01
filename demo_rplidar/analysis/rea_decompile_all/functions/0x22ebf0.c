// rea decompile_all
// name: FUN_0022ebf0
// address: 0x22ebf0
// body: available
// range: 0x22ebf0-0x22ee5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022ebf0(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  _Rb_tree_node_base *extraout_r3;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  double local_160;
  double dStack_158;
  double local_150;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  _Rb_tree_node_base a_Stack_e0 [64];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  int local_78;
  int local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  
  FUN_0022c03c(&local_70,param_3,param_4);
  FUN_0022c03c(&local_64,param_3,(int)param_4 + 1);
  p_Var1 = local_64;
  if (local_6c == local_70) goto LAB_0022ecec;
  if (local_60 == local_64) goto LAB_0022ecec;
  if (local_64 == local_70) {
    p_Var1 = local_5c;
    iVar5 = param_2;
    p_Var7 = local_60;
    if (local_68 != local_5c) goto LAB_0022ec4a;
  }
  else {
    do {
      p_Var1 = local_5c;
      iVar5 = param_2;
      p_Var7 = local_60;
LAB_0022ec4a:
      while ((p_Var7 == local_64 || (*(_Rb_tree_node_base **)(local_64 + 0x24) == p_Var1))) {
        local_64 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_64);
        p_Var1 = local_64 + 0x1c;
      }
      iVar2 = std::_Rb_tree_decrement(p_Var1);
      iVar8 = *(int *)(local_64 + 0x10);
      param_4 = (int *)(iVar2 + 0x10);
      iVar6 = *param_4;
      piVar3 = operator_new(0xc);
      *piVar3 = iVar8;
      piVar3[1] = iVar6;
      local_78 = *piVar3;
      local_74 = piVar3[1];
      p_Var1 = a_Stack_e0;
      piVar3[2] = iVar2 + 0x20;
      param_2 = iVar5 + 0x530;
      operator_delete(piVar3);
      uVar4 = FUN_0022b848(param_3,&local_78);
      FUN_000ed960(p_Var1,uVar4);
      if (*(int *)(iVar5 + 0x534) != 0) {
        iVar2 = param_2;
        iVar5 = *(int *)(iVar5 + 0x534);
        do {
          if (*(int *)(iVar5 + 0x10) < local_78) {
            iVar6 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar6 = *(int *)(iVar5 + 8);
            iVar2 = iVar5;
          }
          iVar5 = iVar6;
        } while (iVar6 != 0);
        if ((param_2 != iVar2) && (*(int *)(iVar2 + 0x10) <= local_78)) {
          if (*(int *)(iVar2 + 0x20) != 0) {
            iVar6 = *(int *)(iVar2 + 0x20);
            iVar5 = iVar2 + 0x1c;
            do {
              if (*(int *)(iVar6 + 0x10) < local_74) {
                iVar8 = *(int *)(iVar6 + 0xc);
              }
              else {
                iVar8 = *(int *)(iVar6 + 8);
                iVar5 = iVar6;
              }
              iVar6 = iVar8;
            } while (iVar8 != 0);
            if ((iVar2 + 0x1c != iVar5) && (*(int *)(iVar5 + 0x10) <= local_74)) {
              iVar5 = *(int *)(iVar5 + 0x14);
              local_120 = *(undefined4 *)(iVar5 + 0x10);
              uStack_11c = *(undefined4 *)(iVar5 + 0x14);
              uStack_118 = *(undefined4 *)(iVar5 + 0x18);
              uStack_114 = *(undefined4 *)(iVar5 + 0x1c);
              local_110 = *(undefined4 *)(iVar5 + 0x20);
              uStack_10c = *(undefined4 *)(iVar5 + 0x24);
              local_100 = *(undefined4 *)(iVar5 + 0x30);
              uStack_fc = *(undefined4 *)(iVar5 + 0x34);
              local_f8 = *(undefined4 *)(iVar5 + 0x38);
              uStack_f4 = *(undefined4 *)(iVar5 + 0x3c);
              local_f0 = *(undefined4 *)(iVar5 + 0x40);
              uStack_ec = *(undefined4 *)(iVar5 + 0x44);
              local_e8 = *(undefined4 *)(iVar5 + 0x48);
              uStack_e4 = *(undefined4 *)(iVar5 + 0x4c);
              local_a0 = -*(double *)(iVar5 + 0x30);
              local_98 = -*(double *)(iVar5 + 0x38);
              local_90 = -*(double *)(iVar5 + 0x40);
              local_88 = local_e8;
              uStack_84 = uStack_e4;
              FUN_00036bac(&local_40,&local_a0,&local_120);
              local_58 = -local_40;
              local_50 = -local_38;
              local_48 = -local_30;
              local_140 = (undefined4)local_a0;
              uStack_13c = local_a0._4_4_;
              uStack_138 = (undefined4)local_98;
              uStack_134 = local_98._4_4_;
              local_130 = (undefined4)local_90;
              uStack_12c = local_90._4_4_;
              uStack_128 = local_88;
              uStack_124 = uStack_84;
              local_160 = local_58;
              dStack_158 = local_50;
              local_150 = local_48;
              FUN_00036d10(param_1,p_Var1,&local_160);
              return param_1;
            }
          }
        }
      }
      std::__throw_out_of_range("map::at");
      local_70 = extraout_r3;
LAB_0022ecec:
      local_64 = p_Var1;
    } while (local_70 != p_Var1);
  }
  if (*(int *)(param_2 + 0x5d4) != 0) {
    iVar2 = *(int *)(param_2 + 0x5d4);
    iVar5 = param_2 + 0x5d0;
    do {
      if (*(int *)(iVar2 + 0x10) < (int)param_4) {
        iVar6 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
      iVar2 = iVar6;
    } while (iVar6 != 0);
    if ((param_2 + 0x5d0 != iVar5) && (*(int *)(iVar5 + 0x10) <= (int)param_4)) {
      FUN_0022d0d0(&local_160,param_2,*(undefined4 *)(iVar5 + 0x20),*(int *)(iVar5 + 0x10),
                   *(undefined4 *)(iVar5 + 0x70),*(undefined4 *)(iVar5 + 0x74));
      FUN_00036d10(param_1,&local_160,iVar5 + 0x30);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}

