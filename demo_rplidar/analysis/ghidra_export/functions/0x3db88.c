
/* WARNING: Removing unreachable block (ram,0x0003dd90) */

void FUN_0003db88(undefined4 *param_1,float *param_2,float *param_3,float *param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 *puVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double local_c0;
  double local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  double adStack_a0 [5];
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [4];
  _Rb_tree_node_base a_Stack_6c [4];
  _Rb_tree_node_base *local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  void *local_50;
  _Rb_tree_node_base *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  double local_40;
  
  fVar11 = *param_2;
  fVar12 = *param_3;
  fVar13 = *param_4;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e838);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
    piVar5 = (int *)((int *)DAT_0048e634[0x70]);
  }
  else {
    piVar5 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
  }
  (**(code **)(*piVar5 + 0xc))(&local_58);
  if (local_4c == (_Rb_tree_node_base *)&uStack_54) {
    FUN_0003c440((undefined4)(&local_58),(void *)(local_50));
    goto LAB_0003dc14;
  }
  iVar2 = 0;
  p_Var3 = (_Rb_tree_node_base *)(local_4c);
  do {
    iVar2 = iVar2 + *(int *)(p_Var3 + 0x2c);
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3));
  } while (p_Var3 != (_Rb_tree_node_base *)&uStack_54);
  FUN_0003c440((undefined4)(&local_58),(void *)(local_50));
  if (iVar2 == 0) goto LAB_0003dc14;
  if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
    piVar5 = (int *)((int *)DAT_0048e634[0x70]);
  }
  else {
    piVar5 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
  }
  (**(code **)(*piVar5 + 0xc))(auStack_70);
  if (local_68 == (_Rb_tree_node_base *)0x0) {
LAB_0003dda6:
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    p_Var3 = (_Rb_tree_node_base *)(a_Stack_6c);
  }
  else {
    p_Var3 = (_Rb_tree_node_base *)(a_Stack_6c);
    p_Var6 = (_Rb_tree_node_base *)(local_68);
    do {
      if (*(int *)*param_1 < *(int *)(p_Var6 + 0x10)) {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
        p_Var3 = (_Rb_tree_node_base *)(p_Var6);
      }
      else {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
      }
      p_Var6 = (_Rb_tree_node_base *)(p_Var7);
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    if (p_Var3 == a_Stack_6c) goto LAB_0003dda6;
    p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0x24));
    if (p_Var3 + 0x1c == p_Var6) {
      p_Var7 = (_Rb_tree_node_base *)(p_Var3 + 0x1c);
      do {
        p_Var6 = (_Rb_tree_node_base *)(p_Var7);
        p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3));
        if (p_Var3 == a_Stack_6c) {
          p_Var3 = (_Rb_tree_node_base *)(a_Stack_6c);
          goto LAB_0003dca6;
        }
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0x24));
        p_Var7 = (_Rb_tree_node_base *)(p_Var3 + 0x1c);
      } while (p_Var3 + 0x1c == p_Var6);
    }
    else {
    }
  }
LAB_0003dca6:
  while ((p_Var3 == a_Stack_6c || (p_Var6 == *(_Rb_tree_node_base **)(p_Var3 + 0x24)))) {
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
    p_Var6 = (_Rb_tree_node_base *)(p_Var3 + 0x1c);
  }
  iVar2 = std___Rb_tree_decrement(p_Var6);
  local_74 = *(undefined4 *)(p_Var3 + 0x10);
  local_78 = *(undefined4 *)(iVar2 + 0x10);
  puVar4 = (undefined4 *)(operator_new(0xc));
  piVar10 = (int *)(*(int **)(iVar2 + 0x24));
  puVar4[2] = iVar2 + 0x20;
  *puVar4 = local_74;
  puVar4[1] = local_78;
  piVar5 = (int *)(*(int **)(iVar2 + 0x20));
  if (piVar10 != (int *)0x0) {
    piVar8 = (int *)(piVar10 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0x1b);
  }
  operator_delete_ov2(puVar4,0xc);
  FUN_0003c440((undefined4)(auStack_70),(void *)(local_68));
  local_c0 = (double)fVar11;
  local_b8 = (double)fVar12;
  local_40 = (double)fVar13;
  local_b0 = 0;
  uStack_ac = 0;
  local_58 = 0;
  uStack_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_48 = 0;
  uStack_44 = 0x3ff00000;
  FUN_000357c8((double *)(adStack_a0),(double *)((double *)&local_58));
  pcVar9 = (undefined1 *)(*(code **)(*piVar5 + 0x10));
  fVar11 = FUN_000a2ae0();
  (*pcVar9)(fVar11 / 1000.0,piVar5,param_5,&local_c0);
  if (piVar10 != (int *)0x0) {
    FUN_0002eee8((int *)(piVar10));
  }
LAB_0003dc14:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
  return;
}

