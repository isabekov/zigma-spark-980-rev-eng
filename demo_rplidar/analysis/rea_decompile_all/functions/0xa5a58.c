// rea decompile_all
// name: FUN_000a5a58
// address: 0xa5a58
// body: available
// range: 0xa5a58-0xa5cbf inclusive
// range: 0xa5ce0-0xa5ce3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000a5a58(float param_1,int param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined1 *local_a0;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  int local_88;
  _Rb_tree_node_base *local_84;
  _Rb_tree_node_base *local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  void *local_70;
  undefined4 local_6c;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  int local_34;
  
  puVar5 = (undefined1 *)*param_3;
  if (((uint)(param_3[1] - (int)puVar5) < 0x20) || (param_1 <= 0.0)) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(int *)(param_2 + 0xc) = param_2 + 4;
    *(int *)(param_2 + 0x10) = param_2 + 4;
    return param_2;
  }
  puVar7 = (undefined1 *)(param_3[1] + -0x10);
  bVar16 = puVar5 == puVar7;
  if (bVar16) {
    puVar5 = auStack_90;
  }
  local_7c = 0;
  local_88 = 0;
  if (bVar16) {
    local_a0 = puVar5;
  }
  local_8c = 0;
  puVar8 = puVar7;
  local_84 = (_Rb_tree_node_base *)&local_8c;
  local_80 = (_Rb_tree_node_base *)&local_8c;
  if (!bVar16) {
    local_a0 = auStack_90;
    do {
      puVar7 = puVar5 + 0x10;
      FUN_000a5538(param_1,auStack_78,puVar5,puVar7);
      FUN_000a5918(local_a0,local_6c,auStack_74);
      pvVar2 = local_70;
      while (pvVar2 != (void *)0x0) {
        FUN_0002fc74(auStack_78,*(undefined4 *)((int)pvVar2 + 0xc));
        pvVar11 = *(void **)((int)pvVar2 + 8);
        operator_delete(pvVar2);
        pvVar2 = pvVar11;
      }
      puVar5 = puVar7;
    } while ((undefined1 *)(param_3[1] + -0x10) != puVar7);
    puVar7 = (undefined1 *)*param_3;
    puVar8 = (undefined1 *)(param_3[1] + -0x10);
  }
  FUN_000a5538(param_1,auStack_60,puVar8,puVar7);
  FUN_000a5918(local_a0,local_54,auStack_5c);
  FUN_0002fc74(auStack_60,local_58);
  local_3c = (_Rb_tree_node_base *)&local_44;
  iVar9 = (int)*(short *)(local_84 + 0x12);
  local_38 = (_Rb_tree_node_base *)&local_44;
  local_34 = 0;
  local_40 = (_Rb_tree_node_base *)0x0;
  local_44 = 0;
  if (local_84 == (_Rb_tree_node_base *)&local_8c) {
LAB_000a5c52:
    FUN_000a5918(local_a0,local_3c,(_Rb_tree_node_base *)&local_44);
    *(undefined4 *)(param_2 + 4) = 0;
    iVar9 = param_2 + 4;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(int *)(param_2 + 0xc) = iVar9;
    *(int *)(param_2 + 0x10) = iVar9;
    if (local_88 != 0) {
      *(int *)(param_2 + 8) = local_88;
      *(_Rb_tree_node_base **)(param_2 + 0xc) = local_84;
      *(_Rb_tree_node_base **)(param_2 + 0x10) = local_80;
      *(int *)(local_88 + 4) = iVar9;
      local_88 = 0;
      *(undefined4 *)(param_2 + 0x14) = local_7c;
      local_7c = 0;
      local_84 = (_Rb_tree_node_base *)&local_8c;
      local_80 = (_Rb_tree_node_base *)&local_8c;
    }
    FUN_0002fc74(auStack_48,local_40);
    FUN_0002fc74(local_a0,local_88);
    return param_2;
  }
  iVar13 = (int)*(short *)(local_84 + 0x10);
  iVar12 = (int)*(short *)(local_84 + 0x10);
  p_Var3 = local_84;
  iVar15 = iVar9;
  do {
    if ((iVar12 == iVar13) && (bVar16 = iVar15 < iVar9, iVar9 = iVar15, bVar16)) {
      sVar14 = (short)iVar15;
      iVar13 = iVar12;
      if (local_40 == (_Rb_tree_node_base *)0x0) goto LAB_000a5be0;
LAB_000a5b78:
      iVar6 = (int)*(short *)(local_40 + 0x10);
      p_Var10 = local_40;
      if (iVar13 == iVar6) goto LAB_000a5b96;
LAB_000a5b80:
      bVar16 = iVar13 < iVar6;
      p_Var4 = p_Var10;
      if (bVar16) goto LAB_000a5b88;
      while (p_Var10 = *(_Rb_tree_node_base **)(p_Var4 + 0xc), p_Var10 != (_Rb_tree_node_base *)0x0)
      {
        while( true ) {
          iVar6 = (int)*(short *)(p_Var10 + 0x10);
          if (iVar13 != iVar6) goto LAB_000a5b80;
LAB_000a5b96:
          bVar16 = sVar14 < *(short *)(p_Var10 + 0x12);
          p_Var4 = p_Var10;
          if (!bVar16) break;
LAB_000a5b88:
          p_Var10 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_000a5bac;
        }
      }
LAB_000a5bac:
      p_Var10 = p_Var4;
      if (!bVar16) {
        bVar17 = SBORROW4(iVar13,iVar6);
        iVar1 = iVar13 - iVar6;
        bVar16 = iVar13 == iVar6;
        if (!bVar16) goto LAB_000a5bc2;
        goto LAB_000a5bea;
      }
      do {
        if (p_Var10 == local_3c) {
LAB_000a5bfe:
          if (p_Var10 == (_Rb_tree_node_base *)&local_44) {
            bVar16 = true;
          }
          else if (iVar13 == *(short *)(p_Var10 + 0x10)) {
            bVar16 = sVar14 < *(short *)(p_Var10 + 0x12);
          }
          else if (iVar13 < *(short *)(p_Var10 + 0x10)) {
            bVar16 = true;
          }
          else {
            bVar16 = false;
          }
          p_Var4 = operator_new(0x14);
          *(short *)(p_Var4 + 0x10) = (short)iVar13;
          *(short *)(p_Var4 + 0x12) = sVar14;
          std::_Rb_tree_insert_and_rebalance(bVar16,p_Var4,p_Var10,(_Rb_tree_node_base *)&local_44);
          local_34 = local_34 + 1;
        }
        else {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
          iVar6 = (int)*(short *)(p_Var4 + 0x10);
          bVar17 = SBORROW4(iVar13,iVar6);
          iVar1 = iVar13 - iVar6;
          bVar16 = false;
          if (iVar13 == iVar6) {
LAB_000a5bea:
            if (*(short *)(p_Var4 + 0x12) < sVar14) goto LAB_000a5bfa;
          }
          else {
LAB_000a5bc2:
            if (!bVar16 && iVar1 < 0 == bVar17) {
LAB_000a5bfa:
              if (p_Var10 != (_Rb_tree_node_base *)0x0) goto LAB_000a5bfe;
            }
          }
        }
        iVar15 = iVar15 + 1;
        if (*(short *)(p_Var3 + 0x12) <= iVar15) break;
        sVar14 = (short)iVar15;
        iVar13 = (int)*(short *)(p_Var3 + 0x10);
        if (local_40 != (_Rb_tree_node_base *)0x0) goto LAB_000a5b78;
LAB_000a5be0:
        p_Var10 = (_Rb_tree_node_base *)&local_44;
      } while( true );
    }
    iVar15 = iVar9 + 1;
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
    if (p_Var3 == (_Rb_tree_node_base *)&local_8c) goto LAB_000a5c52;
    iVar9 = (int)*(short *)(p_Var3 + 0x12);
    iVar13 = iVar12;
    iVar12 = (int)*(short *)(p_Var3 + 0x10);
  } while( true );
}

