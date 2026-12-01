
void FUN_000a8fb4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 auStack_28 [2];
  undefined4 auStack_20 [2];
  
  puVar5 = (undefined4 *)(auStack_28);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = (*(int *)&DAT_0048f6f8);
  iVar3 = (*(int *)&DAT_0048f6f4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  iVar2 = *param_1;
  if (iVar2 - 2U < 3) {
    iVar3 = std___Rb_tree_decrement((_Rb_tree_node_base *)(param_2 + 4));
    (*(int *)&DAT_0048f6d4) = *(int *)(iVar3 + 0x10);
    DAT_0048f6e4 = 0;
    DAT_0048f6e0 = 0;
    DAT_0048f6dc = 0;
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0xd3));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"spot loop start_node_id:",0x18);
    std__ostream__operator(poVar4,(*(int *)&DAT_0048f6d4));
  }
  else {
    if (iVar2 != 1) goto LAB_000a8fe0;
    DAT_0048f6e4 = 0;
    bVar6 = (*(int *)&DAT_0048f6f4) != (*(int *)&DAT_0048f6f8);
    (*(int *)&DAT_0048f6d4) = 0;
    if (bVar6) {
      param_2 = (*(int *)&DAT_0048f6f4);
    }
    (*(int *)&DAT_0048f6d8) = 0;
    DAT_0048f6dc = 0;
    DAT_0048f6e0 = 0;
    DAT_0048f6ec = DAT_0048f6e8;
    while (bVar6) {
      if (*(void **)(param_2 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(param_2 + 0x18));
      }
      param_2 = param_2 + 0x24;
      bVar6 = iVar1 != param_2;
    }
    puVar5 = (undefined4 *)(auStack_20);
    (*(int *)&DAT_0048f6f8) = iVar3;
    ceres_24f8a8((undefined4 *)(puVar5),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),
                 (undefined4)(0xd7));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar5)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"spot loop clear",0xf);
  }
  ceres_24ff84((undefined4 *)(puVar5));
  iVar2 = *param_1;
LAB_000a8fe0:
  (*(int *)&DAT_0048f6d8) = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

