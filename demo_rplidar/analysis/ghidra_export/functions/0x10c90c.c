
void FUN_0010c90c(int param_1,int param_2,float *param_3)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 auStack_b4 [2];
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  _Rb_tree_node_base a_Stack_9c [4];
  void *local_98;
  _Rb_tree_node_base *local_94;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  char *local_70;
  float local_6c;
  char acStack_68 [16];
  int aiStack_58 [11];
  
  ceres_24f8a8((undefined4 *)(aiStack_58),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1b9e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)aiStack_58)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"DynamicCleaning::drop_region(room_id=",0x25);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,", target=(",10);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,"))",2);
  ceres_24ff84((undefined4 *)(aiStack_58));
  FUN_000b1878((undefined4 *)(aiStack_58));
  fVar7 = FUN_000a2ae0();
  fVar7 = fVar7 / 2000.0;
  local_ac = (void *)((void *)0x0);
  local_a8 = 0;
  local_a4 = 0;
  local_70 = (char *)(BITCAST(char *, (*param_3 - fVar7)));
  local_6c = param_3[1] + fVar7;
  FUN_0007a854((int *)((int *)&local_ac),(undefined4 *)(&local_70));
  local_70 = (char *)(BITCAST(char *, (*param_3 - fVar7)));
  local_6c = param_3[1] - fVar7;
  FUN_0010c3c4((int *)((int *)&local_ac),(undefined4 *)(&local_70));
  local_70 = (char *)(BITCAST(char *, (*param_3 + fVar7)));
  local_6c = param_3[1] - fVar7;
  FUN_0010c3c4((int *)((int *)&local_ac),(undefined4 *)(&local_70));
  local_70 = (char *)(BITCAST(char *, (*param_3 + fVar7)));
  local_6c = param_3[1] + fVar7;
  FUN_0010c3c4((int *)((int *)&local_ac),(undefined4 *)(&local_70));
  FUN_00109e50((int)((int)auStack_a0),(int)(param_1),(int *)((int *)&local_ac));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  for (; local_94 != a_Stack_9c; local_94 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_94)))
  {
    iVar2 = (int)*(short *)(local_94 + 0x10) - *(int *)(param_1 + 0x38c);
    iVar5 = (int)*(short *)(local_94 + 0x12) - *(int *)(param_1 + 0x390);
    if ((-1 < iVar2 && -1 < iVar5) && (iVar3 = *(int *)(param_1 + 0x394), iVar2 < iVar3)) {
      bVar4 = (byte)iVar2;
      iVar6 = iVar5;
      if (iVar5 < *(int *)(param_1 + 0x398)) {
        iVar6 = iVar3 * iVar5 + iVar2;
        iVar3 = *(int *)(param_1 + 0x380);
        bVar4 = *(byte *)(iVar3 + iVar6) | 8;
      }
      if (iVar5 < *(int *)(param_1 + 0x398)) {
        *(byte *)(iVar3 + iVar6) = bVar4;
      }
    }
  }
  FUN_001019b8((uint *)((uint *)local_88),(char *)("1"));
  FUN_000723e8((int *)(aiStack_58),(undefined4 *)(local_88));
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_b4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1bb4));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b4)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"DynamicCleaning::drop_region, t=",0x20)
  ;
  FUN_00029584((uint *)((uint *)&local_70),(int *)(aiStack_58));
  std____ostream_insert_char_std__char_traits_char(poVar1,local_70,BITCAST(int, local_6c));
  if (local_70 != acStack_68) {
    operator_delete(local_70);
  }
  ceres_24ff84((undefined4 *)(auStack_b4));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  FUN_0002fc74((undefined4)(auStack_a0),(void *)(local_98));
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  FUN_00063450((undefined4 *)(aiStack_58));
  return;
}

