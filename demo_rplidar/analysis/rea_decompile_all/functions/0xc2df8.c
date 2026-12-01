// rea decompile_all
// name: FUN_000c2df8
// address: 0xc2df8
// body: available
// range: 0xc2df8-0xc309f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000c2fd6) */

void FUN_000c2df8(int param_1,int *param_2,int param_3,pthread_mutex_t *param_4,char param_5,
                 char param_6)

{
  char cVar1;
  bool bVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_6c [8];
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_0024f8a8(local_40,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x6cf);
  poVar3 = (ostream *)FUN_0024ffcc(local_40);
  std::operator<<(poVar3,"Relocation::RestoreInfo");
  FUN_0024ff84(local_40);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
  iVar4 = FUN_00205c38(param_1);
  if (iVar4 == 0) {
    FUN_0024f8a8(auStack_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x6d2);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_6c);
    std::operator<<(poVar3,"  empty gridmap");
    FUN_0024ff84(auStack_6c);
    cVar1 = *(char *)(param_1 + 0x56d);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x56d);
  }
  if (cVar1 != '\0') {
    if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
      piVar6 = (int *)param_2[0x70];
    }
    else {
      piVar6 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
    }
    (**(code **)(*piVar6 + 0xc))(auStack_58);
    FUN_00034668(&local_64,auStack_58,param_3 + 1);
    while ((local_60 == local_64 || (*(_Rb_tree_node_base **)(local_64 + 0x24) == local_5c))) {
      local_64 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_64);
      local_5c = local_64 + 0x1c;
    }
    iVar4 = std::_Rb_tree_decrement(local_5c);
    uVar8 = *(undefined4 *)(local_64 + 0x10);
    uVar7 = *(undefined4 *)(iVar4 + 0x10);
    puVar5 = operator_new(0xc);
    iVar9 = *(int *)(iVar4 + 0x24);
    puVar5[2] = iVar4 + 0x20;
    *puVar5 = uVar8;
    puVar5[1] = uVar7;
    uVar7 = *(undefined4 *)(iVar4 + 0x20);
    if (iVar9 == 0) {
      operator_delete(puVar5,0xc);
      FUN_0003c440(auStack_58,local_50);
    }
    else {
      piVar6 = (int *)(iVar9 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
      operator_delete(puVar5,0xc);
      FUN_0003c440(auStack_58,local_50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
    }
    FUN_000294b0(param_4);
    FUN_00208834(uVar7,param_1);
    pthread_mutex_unlock(param_4);
    if (param_6 != '\0') {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
      FUN_000a880c(param_1 + 0xc40);
      uVar7 = FUN_00029eac();
      FUN_00123490(uVar7,param_1 + 0xc84);
      uVar7 = FUN_0002a2a8();
      FUN_000a2e2c(uVar7,param_1 + 0xe08);
      piVar6 = (int *)FUN_0002a36c();
      (**(code **)(*piVar6 + 0x110))(piVar6,param_1 + 0xca4);
      uVar7 = FUN_00149c1c();
      FUN_00149dc4(uVar7,param_1 + 0x47c4);
      local_40[0] = auStack_38;
      FUN_000ad040(local_40,*(int *)(param_1 + 0xcc4),
                   *(int *)(param_1 + 0xcc8) + *(int *)(param_1 + 0xcc4));
      FUN_000ad620(param_1,local_40);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      FUN_00061724();
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
    }
    if (param_5 != '\0') {
      if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
        piVar6 = (int *)param_2[0x70];
      }
      else {
        piVar6 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
      }
      (**(code **)(*piVar6 + 0x54))(piVar6,param_1 + 0x90,0);
      FUN_000ae048(param_1,1);
      FUN_000b52c0(param_1,param_2,param_1 + 0xa8);
    }
    if (iVar9 != 0) {
      FUN_0002eee8(iVar9);
      FUN_0002eee8(iVar9);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return;
}

