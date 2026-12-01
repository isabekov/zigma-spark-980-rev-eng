// rea decompile_all
// name: FUN_00231fbc
// address: 0x231fbc
// body: available
// range: 0x231fbc-0x2320ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00231fbc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  void *local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [8];
  int local_58;
  int local_54;
  undefined1 local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  local_58 = param_1 + 0x120;
  local_54 = param_1 + 0x150;
  local_50 = 0;
  FUN_0022b028(&local_54);
  local_50 = 1;
  iVar1 = param_1 + 0x548;
  iVar4 = *(int *)(param_1 + 0x54c);
  local_6c = param_2;
  if (*(int *)(param_1 + 0x54c) != 0) {
    do {
      if (*(int *)(iVar4 + 0x10) < param_2) {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar4 + 8);
        iVar1 = iVar4;
      }
      iVar4 = iVar3;
    } while (iVar3 != 0);
    if ((param_1 + 0x548 != iVar1) && (*(int *)(iVar1 + 0x10) <= param_2)) {
      iVar4 = param_1 + 0x544;
      iVar1 = FUN_0022c378(iVar4,&local_6c);
      if (*(int *)(iVar1 + 0x18) != 0) {
        FUN_0022ca94(&local_4c,iVar4,param_2 + 1);
        while ((local_48 == local_4c || (local_44 == *(_Rb_tree_node_base **)(local_4c + 0x24)))) {
          local_4c = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_4c);
          local_44 = local_4c + 0x1c;
        }
        local_38 = std::_Rb_tree_decrement(local_44);
        local_3c = local_48;
        local_40 = local_4c;
        FUN_0022b8a4(&local_70,&local_40);
        FUN_0022b274(auStack_68,*(undefined4 *)((int)local_70 + 8));
        if (local_70 != (void *)0x0) {
          operator_delete(local_70);
        }
        FUN_0022b274(&local_40,auStack_68);
        local_38 = *param_3;
        uStack_34 = param_3[1];
        local_30 = param_3[2];
        local_2c = local_38;
        uStack_28 = uStack_34;
        local_24 = local_30;
        FUN_00231ebc(auStack_60,iVar4,param_2,&local_40);
        if (local_3c != (_Rb_tree_node_base *)0x0) {
          FUN_0002eee8();
        }
        *(int *)(param_1 + 0x55c) = *(int *)(param_1 + 0x55c) + 1;
        if (local_64 != 0) {
          FUN_0002eee8();
        }
        FUN_000294d0(&local_58);
        return;
      }
    }
  }
  FUN_0024f8a8(&local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
               ,0x9d);
  poVar2 = (ostream *)FUN_0024ffcc(&local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Empty traj",10);
  FUN_0024ff84(&local_40);
  FUN_000294d0(&local_58);
  return;
}

