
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
  pthread_mutex_t *ppVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 auStack_6c [2];
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  undefined1 auStack_58 [8];
  void *local_50;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  ceres_24f8a8((undefined4 *)(local_40),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x6cf));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
  std__operator(poVar3,"Relocation::RestoreInfo");
  ceres_24ff84((undefined4 *)(local_40));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34)));
  iVar4 = cartographer_205c38((int)(param_1));
  if (iVar4 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x6d2));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6c)));
    std__operator(poVar3,"  empty gridmap");
    ceres_24ff84((undefined4 *)(auStack_6c));
    cVar1 = *(char *)(param_1 + 0x56d);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x56d);
  }
  if (cVar1 != '\0') {
    if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
      piVar8 = (int *)((int *)param_2[0x70]);
    }
    else {
      piVar8 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
    }
    (**(code **)(*piVar8 + 0xc))(auStack_58);
    FUN_00034668((int *)((int *)&local_64),(int)((int)auStack_58),(int)(param_3 + 1));
    while ((local_60 == local_64 || (*(_Rb_tree_node_base **)(local_64 + 0x24) == local_5c))) {
      local_64 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(local_64));
      local_5c = (_Rb_tree_node_base *)(local_64 + 0x1c);
    }
    iVar4 = std___Rb_tree_decrement(local_5c);
    uVar10 = *(undefined4 *)(local_64 + 0x10);
    uVar9 = *(undefined4 *)(iVar4 + 0x10);
    puVar5 = (undefined4 *)(operator_new(0xc));
    piVar8 = (int *)(*(int **)(iVar4 + 0x24));
    puVar5[2] = iVar4 + 0x20;
    *puVar5 = uVar10;
    puVar5[1] = uVar9;
    iVar4 = *(int *)(iVar4 + 0x20);
    if (piVar8 == (int *)0x0) {
      operator_delete_ov2(puVar5,0xc);
      FUN_0003c440((undefined4)(auStack_58),(void *)(local_50));
    }
    else {
      piVar6 = (int *)(piVar8 + 1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
      operator_delete_ov2(puVar5,0xc);
      FUN_0003c440((undefined4)(auStack_58),(void *)(local_50));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      DataMemoryBarrier(0x1b);
    }
    FUN_000294b0((pthread_mutex_t *)(param_4));
    cartographer_208834((int)(iVar4));
    pthread_mutex_unlock(param_4);
    if (param_6 != '\0') {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
      FUN_000a880c((undefined4 *)((undefined4 *)(param_1 + 0xc40)));
      puVar5 = (undefined4 *)(FUN_00029eac());
      FUN_00123490((int)((int)puVar5),(int *)((int *)(param_1 + 0xc84)));
      puVar5 = (undefined4 *)(FUN_0002a2a8());
      FUN_000a2e2c((int)((int)puVar5),(float *)((float *)(param_1 + 0xe08)));
      piVar6 = (int *)((int *)FUN_0002a36c());
      (**(code **)(*piVar6 + 0x110))(piVar6,param_1 + 0xca4);
      ppVar7 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
      FUN_00149dc4((pthread_mutex_t *)(ppVar7),(void *)((void *)(param_1 + 0x47c4)));
      local_40[0] = (undefined1 *)(auStack_38);
      FUN_000ad040((uint *)((uint *)local_40),(undefined1 *)(*(undefined1 **)(param_1 + 0xcc4)),
                   (int)((int)(*(undefined1 **)(param_1 + 0xcc4) + *(int *)(param_1 + 0xcc8))));
      FUN_000ad620((int)(param_1));
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      FUN_00061724();
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
    }
    if (param_5 != '\0') {
      if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
        piVar6 = (int *)((int *)param_2[0x70]);
      }
      else {
        piVar6 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
      }
      (**(code **)(*piVar6 + 0x54))(piVar6,param_1 + 0x90,0);
      FUN_000ae048((int)(param_1),(int)(1),(int)(1));
      FUN_000b52c0((int)(param_1),(int *)(param_2),(int)(param_1 + 0xa8));
    }
    if (piVar8 != (int *)0x0) {
      FUN_0002eee8((int *)(piVar8));
      FUN_0002eee8((int *)(piVar8));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return;
}

