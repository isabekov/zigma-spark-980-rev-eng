
void FUN_001077a0(int param_1)

{
  ostream *poVar1;
  undefined4 *__s;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 uVar4;
  pthread_mutex_t *local_ccc0;
  undefined4 *puStack_ccb0;
  undefined4 *local_ccac;
  undefined4 *local_cca8;
  void *pvStack_cca4;
  void *local_cca0;
  void *pvStack_cc98;
  void *local_cc94;
  undefined1 *apuStack_cc8c [2];
  undefined1 auStack_cc84 [16];
  undefined1 *apuStack_cc74 [2];
  undefined1 auStack_cc6c [16];
  char *pcStack_cc5c;
  int local_cc58;
  char acStack_cc54 [16];
  undefined1 *apuStack_cc44 [2];
  undefined1 auStack_cc3c [16];
  int aiStack_cc2c [17];
  uint *puStack_cbe8;
  undefined4 local_cbe4;
  uint local_cbe0;
  int local_cbdc;
  int local_cbd8;
  int local_cbd4;
  int local_cbd0;
  int local_cbcc;
  int local_cbc8;
  int local_cbc4;
  undefined4 local_cbc0;
  undefined4 local_cbbc;
  undefined4 uStack_cbb8;
  undefined4 local_cbb4;
  undefined4 uStack_cbb0;
  undefined4 uStack_cbac;
  undefined4 uStack_cba8;
  undefined1 auStack_cba4 [260];
  int local_caa0;
  undefined4 local_ca9c;
  undefined4 local_ca98;
  int local_ca94;
  int local_ca90;
  int local_ca8c;
  undefined1 *apuStack_ca88 [2];
  undefined1 auStack_ca80 [51684];
  int iStack_9c;
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x9dc)));
  if (*(char *)(param_1 + 0x510) == '\0') goto LAB_001077cc;
  ceres_24f8a8((undefined4 *)(&pcStack_cc5c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x21ce));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&pcStack_cc5c)));
  std__operator(poVar1,"serial_backup_info");
  ceres_24ff84((undefined4 *)(&pcStack_cc5c));
  *(undefined1 *)(param_1 + 0x510) = 0;
  FUN_0004d808((uint *)((uint *)&puStack_cbe8));
  FUN_0004bec4((uint *)((uint *)apuStack_ca88));
  FUN_0002c208((int *)((int *)apuStack_cc8c),(char *)((char *)&puStack_cbe8),(uint *)((uint *)apuStack_ca88));
  if (apuStack_ca88[0] != auStack_ca80) {
    operator_delete(apuStack_ca88[0]);
  }
  if (puStack_cbe8 != &local_cbe0) {
    operator_delete(puStack_cbe8);
  }
  local_ccac = (undefined4 *)((undefined4 *)0x0);
  puStack_ccb0 = (undefined4 *)((undefined4 *)0x0);
  local_cca8 = (undefined4 *)((undefined4 *)0x0);
  __s = (undefined4 *)(operator_new(0x20));
  puStack_ccb0 = (undefined4 *)(__s);
  local_cca8 = (undefined4 *)(__s + 8);
  memset(__s,0,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x55c);
  *__s = *(undefined4 *)(param_1 + 0x558);
  __s[1] = uVar4;
  local_ccac = (undefined4 *)(__s + 8);
  FUN_00069ad0((uint *)((uint *)apuStack_cc74),(undefined4 *)(apuStack_cc8c),(char *)("-die.dseg"));
  FUN_000cbcdc((int)((int)aiStack_cc2c),(int)(param_1 + 0x514));
  FUN_0014dc64((undefined4 *)(apuStack_cc74),(int *)(aiStack_cc2c),(int *)((int *)&puStack_ccb0));
  FUN_0002aa44((undefined4 *)(aiStack_cc2c));
  if (apuStack_cc74[0] != auStack_cc6c) {
    operator_delete(apuStack_cc74[0]);
  }
  FUN_001fbee8((int *)((int *)&pvStack_cca4),(int *)((int *)(param_1 + 0x9b4)));
  FUN_001fbee8((int *)((int *)&pvStack_cc98),(int *)((int *)(param_1 + 0x9d0)));
  FUN_00069ad0((uint *)((uint *)&pcStack_cc5c),(undefined4 *)(apuStack_cc8c),(char *)("-die.dyn"));
  memset(&puStack_cbe8,0,0x160);
  local_cbbc = *(undefined4 *)(param_1 + 0x898);
  uStack_cbb8 = *(undefined4 *)(param_1 + 0x89c);
  local_cbdc = *(int *)(param_1 + 0x848);
  local_cbcc = (*(int *)(param_1 + 0x568) - *(int *)(param_1 + 0x564) >> 2) * -0x3f03f03f;
  local_cbc8 = (*(int *)(param_1 + 0x574) - *(int *)(param_1 + 0x570) >> 2) * -0x3f03f03f;
  local_cbc4 = *(int *)(param_1 + 0x598) - *(int *)(param_1 + 0x594) >> 3;
  local_cbe0 = (uint)*(byte *)(param_1 + 0x894);
  puStack_cbe8 = (uint *)((uint *)0x616e7964);
  local_cbd8 = *(int *)(param_1 + 0x860);
  local_cbb4 = *(undefined4 *)(param_1 + 0x8a0);
  uStack_cbb0 = *(undefined4 *)(param_1 + 0x8a4);
  uStack_cbac = *(undefined4 *)(param_1 + 0x8a8);
  uStack_cba8 = *(undefined4 *)(param_1 + 0x8ac);
  local_cbd4 = *(int *)(param_1 + 0x878);
  local_cbe4 = 1;
  local_cbd0 = *(int *)(param_1 + 0x890);
  local_cbc0 = *(undefined4 *)(param_1 + 0x560);
  memcpy(auStack_cba4,(void *)(param_1 + 0x8b0),0x104);
  local_caa0 = (int)local_cca0 - (int)pvStack_cca4;
  local_ca94 = *(int *)(param_1 + 0x9c8);
  local_ca8c = (int)local_cc94 - (int)pvStack_cc98;
  local_ca9c = *(undefined4 *)(param_1 + 0x9c0);
  local_ca98 = *(undefined4 *)(param_1 + 0x9c4);
  local_ca90 = *(int *)(param_1 + 0x9cc);
  FUN_00102a0c((int *)((int *)apuStack_ca88));
  uVar2 = FUN_0004badc((char *)("HOSLAM_PACK_DEBUG_INFO"),(uint)(1));
  if (uVar2 == 0) {
    FUN_001903a0((int *)((int *)apuStack_ca88),(undefined4 *)(&pcStack_cc5c),(uint)(0x34));
    if (iStack_9c == 0) {
LAB_00107b70:
      std__ostream__write((char *)apuStack_ca88,(int)&puStack_cbe8);
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x840));
          (_Rb_tree_node_base *)(param_1 + 0x838) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x858));
          (_Rb_tree_node_base *)(param_1 + 0x850) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x870));
          (_Rb_tree_node_base *)(param_1 + 0x868) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x888));
          (_Rb_tree_node_base *)(param_1 + 0x880) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      if (*(int *)(param_1 + 0x564) != *(int *)(param_1 + 0x568)) {
        std__ostream__write((char *)apuStack_ca88,*(int *)(param_1 + 0x564));
      }
      if (*(int *)(param_1 + 0x570) != *(int *)(param_1 + 0x574)) {
        std__ostream__write((char *)apuStack_ca88,*(int *)(param_1 + 0x570));
      }
      if (*(int *)(param_1 + 0x594) != *(int *)(param_1 + 0x598)) {
        std__ostream__write((char *)apuStack_ca88,*(int *)(param_1 + 0x594));
      }
      if (pvStack_cca4 != local_cca0) {
        std__ostream__write((char *)apuStack_ca88,(int)pvStack_cca4);
      }
      if (pvStack_cc98 != local_cc94) {
        std__ostream__write((char *)apuStack_ca88,(int)pvStack_cc98);
      }
      if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60)) {
        std__ostream__write((char *)apuStack_ca88,*(int *)(param_1 + 0x57c));
      }
      if (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x6c)) {
        std__ostream__write((char *)apuStack_ca88,*(int *)(param_1 + 0x588));
      }
      FUN_00190648((int *)((int *)apuStack_ca88));
      if (uVar2 != 0) goto LAB_00107ae0;
    }
  }
  else {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4d0)));
    FUN_001072b4((uint *)((uint *)apuStack_cc44),(int)(param_1));
    FUN_001903a0((int *)((int *)apuStack_ca88),(undefined4 *)(apuStack_cc44),(uint)(0x15));
    if (apuStack_cc44[0] != auStack_cc3c) {
      operator_delete(apuStack_cc44[0]);
    }
    if (iStack_9c == 0) {
      aiStack_cc2c[0] = local_cc58;
      std__ostream__write((char *)apuStack_ca88,(int)aiStack_cc2c);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)apuStack_ca88,pcStack_cc5c,local_cc58);
      aiStack_cc2c[0] =
           local_ca90 * local_ca94 + local_cbcc * 0x109 + local_caa0 +
           local_cbc8 * 0x104 +
           (local_cbdc + local_cbd8 + 0x58 + local_cbd4 + local_cbd0) * 4 + local_cbc4 * 8;
      std__ostream__write((char *)apuStack_ca88,(int)aiStack_cc2c);
      if (iStack_9c == 0) goto LAB_00107b70;
    }
LAB_00107ae0:
    local_ccc0 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4d0));
    pthread_mutex_unlock(local_ccc0);
  }
  ofstream_vf00((undefined4 *)((undefined4 *)apuStack_ca88));
  if (pcStack_cc5c != acStack_cc54) {
    operator_delete(pcStack_cc5c);
  }
  if (pvStack_cc98 != (void *)0x0) {
    operator_delete(pvStack_cc98);
  }
  if (pvStack_cca4 != (void *)0x0) {
    operator_delete(pvStack_cca4);
  }
  if (puStack_ccb0 != (undefined4 *)0x0) {
    operator_delete(puStack_ccb0);
  }
  if (apuStack_cc8c[0] != auStack_cc84) {
    operator_delete(apuStack_cc8c[0]);
  }
LAB_001077cc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9dc));
  return;
}

