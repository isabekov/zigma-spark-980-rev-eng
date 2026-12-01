// rea decompile_all
// name: FUN_000c328c
// address: 0xc328c
// body: available
// range: 0xc328c-0xc3419 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000c3400) */

undefined4 FUN_000c328c(undefined4 param_1,int *param_2,int param_3,void *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  ostream *poVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_f0 [8];
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  _Rb_tree_node_base *local_e0;
  _Rb_tree_node_base *local_dc;
  _Rb_tree_node_base *local_d8;
  _Rb_tree_node_base *local_d4;
  undefined1 auStack_d0 [8];
  undefined4 local_c8;
  undefined1 auStack_b8 [120];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar7 = (int *)param_2[0x70];
  }
  else {
    piVar7 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
  }
  (**(code **)(*piVar7 + 0xc))(auStack_d0);
  FUN_00034668(&local_e8,auStack_d0,param_3);
  FUN_00034668(&local_dc,auStack_d0,param_3 + 1);
  if (local_e4 == local_e8) {
    p_Var2 = local_dc;
LAB_000c33cc:
    local_dc = p_Var2;
    if (local_e8 != local_dc) {
LAB_000c32f0:
      while ((local_dc == local_d8 || (*(_Rb_tree_node_base **)(local_dc + 0x24) == local_d4))) {
        local_dc = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_dc);
        local_d4 = local_dc + 0x1c;
      }
      iVar3 = std::_Rb_tree_decrement(local_d4);
      uVar10 = *(undefined4 *)(local_dc + 0x10);
      uVar8 = *(undefined4 *)(iVar3 + 0x10);
      puVar4 = operator_new(0xc);
      iVar9 = *(int *)(iVar3 + 0x24);
      puVar4[2] = iVar3 + 0x20;
      *puVar4 = uVar10;
      puVar4[1] = uVar8;
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar9 != 0) {
        piVar7 = (int *)(iVar9 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0x1b);
      }
      operator_delete(puVar4,0xc);
      (**(code **)(**(int **)(iVar3 + 0x58) + 0x1c))(auStack_b8);
      memcpy(param_4,auStack_b8,0x78);
      pvVar5 = *(void **)((int)param_4 + 0x78);
      *(undefined4 *)((int)param_4 + 0x78) = local_40;
      *(undefined4 *)((int)param_4 + 0x7c) = local_3c;
      local_40 = 0;
      *(undefined4 *)((int)param_4 + 0x80) = local_38;
      local_3c = 0;
      local_38 = 0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar5 = *(void **)((int)param_4 + 0x84);
      *(undefined4 *)((int)param_4 + 0x84) = local_34;
      *(undefined4 *)((int)param_4 + 0x88) = local_30;
      local_34 = 0;
      *(undefined4 *)((int)param_4 + 0x8c) = local_2c;
      local_30 = 0;
      local_2c = 0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      uVar8 = 1;
      FUN_0002a948(auStack_b8);
      if (iVar9 != 0) {
        uVar8 = 1;
        FUN_0002eee8(iVar9);
      }
      goto LAB_000c33ba;
    }
  }
  else {
    p_Var2 = local_d8;
    if (local_dc == local_d8) goto LAB_000c33cc;
    if ((local_dc != local_e8) || (local_e0 != local_d4)) goto LAB_000c32f0;
  }
  FUN_0024f8a8(auStack_f0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x16a2);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_f0);
  std::operator<<(poVar6," submap NULL");
  uVar8 = 0;
  FUN_0024ff84(auStack_f0);
LAB_000c33ba:
  FUN_0003c440(auStack_d0,local_c8);
  return uVar8;
}

