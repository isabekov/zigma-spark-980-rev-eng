
/* WARNING: Removing unreachable block (ram,0x00107760) */

void FUN_001073d0(byte *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  pthread_mutex_t *local_cc04;
  undefined1 *apuStack_cc00 [2];
  undefined1 auStack_cbf8 [16];
  undefined4 uStack_cbe8;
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
  undefined4 local_ca94;
  undefined4 local_ca90;
  int local_ca8c;
  ostream aoStack_ca88 [51692];
  int iStack_9c;
  
  bVar1 = FUN_0004be1c();
  if (!bVar1) {
    return;
  }
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c)));
  memset(&uStack_cbe8,0,0x160);
  uStack_cbe8 = 0x616e7964;
  local_cbbc = *(undefined4 *)(param_1 + 0x20);
  uStack_cbb8 = *(undefined4 *)(param_1 + 0x24);
  local_cbcc = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f;
  local_cbe0 = (uint)*param_1;
  local_cbe4 = 1;
  local_cbc8 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x3f03f03f;
  local_cbdc = *(int *)(param_1 + 0x334);
  local_cbd8 = *(int *)(param_1 + 0x34c);
  local_cbb4 = *(undefined4 *)(param_1 + 0x28);
  uStack_cbb0 = *(undefined4 *)(param_1 + 0x2c);
  uStack_cbac = *(undefined4 *)(param_1 + 0x30);
  uStack_cba8 = *(undefined4 *)(param_1 + 0x34);
  local_cbc4 = *(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 3;
  local_cbd0 = *(int *)(param_1 + 0x37c);
  local_cbd4 = *(int *)(param_1 + 0x364);
  local_cbc0 = *(undefined4 *)(param_1 + 0xc);
  memcpy(auStack_cba4,param_1 + 0x3b4,0x104);
  local_caa0 = 0;
  if (param_3 != 0) {
    local_caa0 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  }
  local_ca9c = *(undefined4 *)(param_1 + 0x38c);
  local_ca8c = *(int *)(param_1 + 900) - *(int *)(param_1 + 0x380);
  local_ca98 = *(undefined4 *)(param_1 + 0x390);
  local_ca90 = *(undefined4 *)(param_1 + 0x398);
  local_ca94 = *(undefined4 *)(param_1 + 0x394);
  FUN_00102a0c((int *)((int *)aoStack_ca88));
  uVar2 = FUN_0004badc((char *)("HOSLAM_PACK_DEBUG_INFO"),(uint)(1));
  if (uVar2 == 0) {
    FUN_001903a0((int *)((int *)aoStack_ca88),(undefined4 *)(param_2),(uint)(0x34));
    if (iStack_9c == 0) {
LAB_00107608:
      std__ostream__write((char *)aoStack_ca88,(int)&uStack_cbe8);
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x32c));
          (_Rb_tree_node_base *)(param_1 + 0x324) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)aoStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x344));
          (_Rb_tree_node_base *)(param_1 + 0x33c) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)aoStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x35c));
          (_Rb_tree_node_base *)(param_1 + 0x354) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)aoStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x374));
          (_Rb_tree_node_base *)(param_1 + 0x36c) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3))) {
        std__ostream__write((char *)aoStack_ca88,(int)(p_Var3 + 0x10));
      }
      if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x44));
      }
      if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x50));
      }
      if (*(int *)(param_1 + 0x80) != *(int *)(param_1 + 0x84)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x80));
      }
      if ((param_3 != 0) && (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c))) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x38));
      }
      if (*(int *)(param_1 + 0x380) != *(int *)(param_1 + 900)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x380));
      }
      if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x5c));
      }
      if (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x6c)) {
        std__ostream__write((char *)aoStack_ca88,*(int *)(param_1 + 0x68));
      }
      FUN_00190648((int *)((int *)aoStack_ca88));
      if (uVar2 != 0) goto LAB_0010753e;
    }
    ofstream_vf00((undefined4 *)((undefined4 *)aoStack_ca88));
  }
  else {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4d0)));
    FUN_001072b4((uint *)((uint *)apuStack_cc00),(int)((int)param_1));
    FUN_001903a0((int *)((int *)aoStack_ca88),(undefined4 *)(apuStack_cc00),(uint)(0x15));
    if (apuStack_cc00[0] != auStack_cbf8) {
      operator_delete(apuStack_cc00[0]);
    }
    if (iStack_9c == 0) {
      apuStack_cc00[0] = (undefined1 *)((undefined1 *)param_2[1]);
      std__ostream__write((char *)aoStack_ca88,(int)apuStack_cc00);
      std____ostream_insert_char_std__char_traits_char(aoStack_ca88,(char *)*param_2,param_2[1]);
      apuStack_cc00[0] =
           (undefined1 *)((undefined1 *)
           (local_ca8c + local_cbcc * 0x109 + local_caa0 +
           local_cbc8 * 0x104 +
           (local_cbd8 + local_cbdc + 0x58 + local_cbd4 + local_cbd0) * 4 + local_cbc4 * 8));
      std__ostream__write((char *)aoStack_ca88,(int)apuStack_cc00);
      if (iStack_9c == 0) goto LAB_00107608;
    }
LAB_0010753e:
    local_cc04 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4d0));
    pthread_mutex_unlock(local_cc04);
    ofstream_vf00((undefined4 *)((undefined4 *)aoStack_ca88));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

