// rea decompile_all
// name: FUN_000a7168
// address: 0xa7168
// body: available
// range: 0xa7168-0xa73b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a7168(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  char *pcVar7;
  float fVar8;
  undefined1 auStack_60 [4];
  _Rb_tree_node_base a_Stack_5c [4];
  int local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  _Rb_tree_node_base a_Stack_44 [4];
  int local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  
  if ((*(int *)(param_1 + 0x88) != 0) &&
     (iVar4 = (**(code **)(param_1 + 0x8c))(param_1 + 0x80), *(int *)(param_1 + 100) != iVar4)) {
    *(int *)(param_1 + 100) = iVar4;
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x169);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"clean_mode",10);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    FUN_0024ff84(auStack_30);
  }
  if (*(char *)(param_1 + 0x60) != '\0') {
    return;
  }
  FUN_000a6c84(param_1);
  fVar8 = (float)FUN_000a2ae0();
  FUN_000a5070(fVar8 / 2000.0,auStack_60,param_1);
  for (; local_54 != a_Stack_5c; local_54 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_54))
  {
    iVar4 = *(int *)(param_1 + 0xd0) * ((int)*(short *)(local_54 + 0x12) - *(int *)(param_1 + 0xcc))
            + ((int)*(short *)(local_54 + 0x10) - *(int *)(param_1 + 200));
    *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) = *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) | 8;
  }
  FUN_000a5da8(0x3ba3d70a,auStack_48,param_1);
  FUN_0002fc74(auStack_60,local_58);
  uVar2 = local_34;
  local_58 = 0;
  local_4c = 0;
  local_54 = a_Stack_5c;
  local_50 = a_Stack_5c;
  if (local_40 != 0) {
    local_58 = local_40;
    local_54 = local_3c;
    local_50 = local_38;
    *(_Rb_tree_node_base **)(local_40 + 4) = a_Stack_5c;
    local_40 = 0;
    local_34 = 0;
    local_3c = a_Stack_44;
    local_4c = uVar2;
    local_38 = local_3c;
  }
  FUN_0002fc74(auStack_48,0);
  for (p_Var6 = local_54; p_Var6 != a_Stack_5c;
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6)) {
    iVar4 = *(int *)(param_1 + 0xd0) * ((int)*(short *)(p_Var6 + 0x12) - *(int *)(param_1 + 0xcc)) +
            ((int)*(short *)(p_Var6 + 0x10) - *(int *)(param_1 + 200));
    *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) = *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) | 1;
  }
  local_28 = 0;
  local_2c = 0;
  local_1c = 0;
  local_24 = (_Rb_tree_node_base *)&local_2c;
  local_20 = (_Rb_tree_node_base *)&local_2c;
  FUN_0002fc74(auStack_60,local_58);
  local_58 = 0;
  local_4c = 0;
  local_54 = a_Stack_5c;
  local_50 = a_Stack_5c;
  if (local_28 != 0) {
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    *(_Rb_tree_node_base **)(local_28 + 4) = a_Stack_5c;
    local_28 = 0;
    local_4c = local_1c;
    local_1c = 0;
    local_24 = (_Rb_tree_node_base *)&local_2c;
    local_20 = (_Rb_tree_node_base *)&local_2c;
  }
  FUN_0002fc74(auStack_30,0);
  fVar8 = (float)FUN_000a2ae0();
  FUN_000a5da8(fVar8 / 2000.0,auStack_30,param_1);
  FUN_0002fc74(auStack_60,local_58);
  local_58 = 0;
  local_4c = 0;
  local_54 = a_Stack_5c;
  local_50 = a_Stack_5c;
  if (local_28 != 0) {
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    *(_Rb_tree_node_base **)(local_28 + 4) = a_Stack_5c;
    local_28 = 0;
    local_4c = local_1c;
    local_1c = 0;
    local_24 = (_Rb_tree_node_base *)&local_2c;
    local_20 = (_Rb_tree_node_base *)&local_2c;
  }
  FUN_0002fc74(auStack_30,0);
  for (p_Var6 = local_54; p_Var6 != a_Stack_5c;
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6)) {
    iVar4 = *(int *)(param_1 + 0xd0) * ((int)*(short *)(p_Var6 + 0x12) - *(int *)(param_1 + 0xcc)) +
            ((int)*(short *)(p_Var6 + 0x10) - *(int *)(param_1 + 200));
    *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) = *(byte *)(*(int *)(param_1 + 0xbc) + iVar4) | 2;
  }
  pcVar7 = *(char **)(param_1 + 0xc0);
  pcVar3 = *(char **)(param_1 + 0xbc);
  while (pcVar1 = pcVar3, pcVar7 != pcVar1) {
    pcVar3 = pcVar1 + 1;
    if (*pcVar1 == '\x02') {
      *pcVar1 = '\x06';
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  FUN_0002fc74(auStack_60,local_58);
  return;
}

