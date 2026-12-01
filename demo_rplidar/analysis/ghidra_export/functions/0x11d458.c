
void FUN_0011d458(byte *param_1,float *param_2,float *param_3,float *param_4)

{
  byte *pbVar1;
  void *pvVar2;
  bool bVar3;
  ostream *poVar4;
  float fVar5;
  byte *pbVar6;
  float fVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  void **ppvVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  void ***pppvVar20;
  float *pfVar21;
  pthread_mutex_t *__mutex;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 auStack_29c [2];
  void *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined1 *local_288 [2];
  undefined1 auStack_280 [16];
  undefined1 *local_270 [2];
  undefined1 auStack_268 [16];
  undefined1 *local_258 [2];
  undefined1 auStack_250 [16];
  undefined1 *local_240 [2];
  undefined1 auStack_238 [16];
  undefined1 *local_228 [2];
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_190 [16];
  char *local_180;
  int iStack_17c;
  char acStack_178 [16];
  int aiStack_168 [11];
  void **local_13c;
  float local_138;
  void *local_134;
  _Rb_tree_node_base *local_130;
  
  ceres_24f8a8((undefined4 *)(&local_13c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1766));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_13c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"DynamicCleaning::set_extent(room=",0x21);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*(int *)(param_1 + 0xc) + 1));
  std__operator(poVar4,")");
  ceres_24ff84((undefined4 *)(&local_13c));
  FUN_000b1878((undefined4 *)(aiStack_168));
  fVar22 = *param_2;
  fVar24 = *param_3;
  fVar23 = param_2[1];
  fVar25 = param_3[1];
  fVar5 = *param_4;
  fVar7 = param_4[1];
  *(float *)(param_1 + 0x28) = fVar22;
  *(float *)(param_1 + 0x2c) = fVar23;
  *(float *)(param_1 + 0x30) = fVar24 - fVar22;
  *(float *)(param_1 + 0x34) = fVar23 - fVar25;
  *(float *)(param_1 + 0x20) = fVar5;
  *(float *)(param_1 + 0x24) = fVar7;
  bVar3 = FUN_0004be1c();
  if (bVar3) {
    FUN_0004d808((uint *)((uint *)local_288));
    FUN_0004bec4((uint *)((uint *)local_270));
    FUN_0002c208((int *)((int *)&local_13c),(char *)((char *)local_288),(uint *)((uint *)local_270));
    if (local_270[0] != auStack_268) {
      operator_delete(local_270[0]);
    }
    if (local_288[0] != auStack_280) {
      operator_delete(local_288[0]);
    }
    FUN_00069ad0((uint *)((uint *)local_258),(undefined4 *)(&local_13c),(char *)(".dyn"));
    FUN_001073d0((byte *)(param_1),(undefined4 *)(local_258),(int)(0));
    if (local_258[0] != auStack_250) {
      operator_delete(local_258[0]);
    }
    if (local_13c != &local_134) {
      operator_delete(local_13c);
    }
  }
  local_294 = (void *)((void *)0x0);
  local_290 = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  local_28c = 0;
  FUN_001066f4((int)((int)param_1),(float *)((float *)(param_1 + 0x28)));
  local_13c = (void **)(*(void ***)(param_1 + 0x28));
  local_138 = *(float *)(param_1 + 0x2c);
  FUN_0010c3c4((int *)((int *)&local_294),(undefined4 *)(&local_13c));
  local_13c = (void **)(*(void ***)(param_1 + 0x28));
  local_138 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x34);
  FUN_0010c3c4((int *)((int *)&local_294),(undefined4 *)(&local_13c));
  local_13c = (void **)(BITCAST(void **, (*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30))));
  local_138 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x34);
  FUN_0010c3c4((int *)((int *)&local_294),(undefined4 *)(&local_13c));
  local_138 = *(float *)(param_1 + 0x2c);
  local_13c = (void **)(BITCAST(void **, (*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30))));
  FUN_0010c3c4((int *)((int *)&local_294),(undefined4 *)(&local_13c));
  pbVar15 = (byte *)(param_1 + 0x8c);
  pfVar21 = (float *)((float *)(param_1 + 0x80));
  FUN_0011ca90((int)((int)param_1),(int *)((int *)&local_294),(float *)(param_4),(float *)(pfVar21),(int *)((int *)pbVar15));
  FUN_00102b7c((undefined4 *)(pfVar21));
  puVar19 = (undefined4 *)(*(undefined4 **)(param_1 + 0x90));
  for (puVar16 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8c)); puVar16 != puVar19; puVar16 = (undefined4 *)(puVar16 + 3)) {
    FUN_00102b7c((undefined4 *)(puVar16));
  }
  FUN_001019b8((uint *)((uint *)local_240),(char *)("1"));
  FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_240));
  if (local_240[0] != auStack_238) {
    operator_delete(local_240[0]);
  }
  if (*(int *)(param_1 + 0x84) == *(int *)(param_1 + 0x80)) {
    fVar5 = FUN_000a2ae0();
    fVar5 = fVar5 / 2000.0;
    local_13c = (void **)(BITCAST(void **, (*param_4 - fVar5)));
    local_138 = param_4[1] + fVar5;
    FUN_0010c3c4((int *)((int *)pfVar21),(undefined4 *)(&local_13c));
    local_13c = (void **)(BITCAST(void **, (*param_4 - fVar5)));
    local_138 = param_4[1] - fVar5;
    FUN_0010c3c4((int *)((int *)pfVar21),(undefined4 *)(&local_13c));
    local_13c = (void **)(BITCAST(void **, (*param_4 + fVar5)));
    local_138 = param_4[1] - fVar5;
    FUN_0010c3c4((int *)((int *)pfVar21),(undefined4 *)(&local_13c));
    local_13c = (void **)(BITCAST(void **, (*param_4 + fVar5)));
    local_138 = param_4[1] + fVar5;
    FUN_0010c3c4((int *)((int *)pfVar21),(undefined4 *)(&local_13c));
    FUN_0010827c((int *)((int *)pbVar15));
    FUN_00109e50((int)((int)&local_13c),(int)((int)param_1),(int *)((int *)pfVar21));
    FUN_001019b8((uint *)((uint *)local_228),(char *)("2"));
    FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_228));
    if (local_228[0] != auStack_220) {
      operator_delete(local_228[0]);
    }
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c)));
    for (; local_130 != (_Rb_tree_node_base *)&local_138;
        local_130 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_130))) {
      iVar8 = (int)*(short *)(local_130 + 0x10) - *(int *)(param_1 + 0x38c);
      iVar17 = (int)*(short *)(local_130 + 0x12) - *(int *)(param_1 + 0x390);
      if ((-1 < iVar8 && -1 < iVar17) && (iVar13 = *(int *)(param_1 + 0x394), iVar8 < iVar13)) {
        bVar12 = (byte)iVar8;
        iVar18 = iVar17;
        if (iVar17 < *(int *)(param_1 + 0x398)) {
          iVar18 = iVar13 * iVar17 + iVar8;
          iVar13 = *(int *)(param_1 + 0x380);
          bVar12 = *(byte *)(iVar13 + iVar18) | 1;
        }
        if (iVar17 < *(int *)(param_1 + 0x398)) {
          *(byte *)(iVar13 + iVar18) = bVar12;
        }
      }
    }
    FUN_001019b8((uint *)((uint *)local_210),(char *)("3"));
    FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_210));
    local_1c8[0] = (undefined1 *)(local_210[0]);
    if (local_210[0] != auStack_208) goto LAB_0011d742;
  }
  else {
    FUN_00109e50((int)((int)&local_13c),(int)((int)param_1),(int *)((int *)pfVar21));
    FUN_001019b8((uint *)((uint *)local_1f8),(char *)("4"));
    FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_1f8));
    if (local_1f8[0] != auStack_1f0) {
      operator_delete(local_1f8[0]);
    }
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c)));
    for (; local_130 != (_Rb_tree_node_base *)&local_138;
        local_130 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_130))) {
      iVar8 = (int)*(short *)(local_130 + 0x10) - *(int *)(param_1 + 0x38c);
      iVar17 = (int)*(short *)(local_130 + 0x12) - *(int *)(param_1 + 0x390);
      if ((-1 < iVar8 && -1 < iVar17) && (iVar13 = *(int *)(param_1 + 0x394), iVar8 < iVar13)) {
        bVar12 = (byte)iVar13;
        iVar18 = iVar17;
        if (iVar17 < *(int *)(param_1 + 0x398)) {
          iVar18 = iVar13 * iVar17 + iVar8;
          iVar8 = *(int *)(param_1 + 0x380);
          bVar12 = *(byte *)(iVar8 + iVar18) | 1;
        }
        if (iVar17 < *(int *)(param_1 + 0x398)) {
          *(byte *)(iVar8 + iVar18) = bVar12;
        }
      }
    }
    FUN_001019b8((uint *)((uint *)local_1e0),(char *)("5"));
    FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_1e0));
    if (local_1e0[0] != auStack_1d8) {
      operator_delete(local_1e0[0]);
    }
    pbVar9 = (byte *)(*(byte **)(param_1 + 900));
    pbVar6 = (byte *)(*(byte **)(param_1 + 0x380));
    while (pbVar1 = (byte *)(pbVar6), pbVar9 != pbVar1) {
      pbVar6 = (byte *)(pbVar1 + 1);
      if ((int)((uint)*pbVar1 << 0x1d) < 0) {
        *pbVar1 = *pbVar1 & 0xfe;
      }
    }
    FUN_001019b8((uint *)((uint *)local_1c8),(char *)("6"));
    FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_1c8));
    if (local_1c8[0] != auStack_1c0) {
LAB_0011d742:
      operator_delete(local_1c8[0]);
    }
  }
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c));
  pthread_mutex_unlock(__mutex);
  FUN_0002fc74((undefined4)(&local_13c),(void *)(local_134));
  FUN_001019b8((uint *)((uint *)local_1b0),(char *)("7"));
  FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_1b0));
  if (local_1b0[0] != auStack_1a8) {
    operator_delete(local_1b0[0]);
  }
  FUN_00106128((int)((int)param_1),(int *)((int *)pfVar21),(undefined4 *)((undefined4 *)pbVar15),(int *)((int *)(param_1 + 0x98)));
  FUN_000f30d4();
  iVar8 = *(int *)(param_1 + 0x80);
  local_13c = (void **)(*(void ***)(param_1 + 0xc));
  local_138 = 0.0;
  local_134 = (void *)((void *)(*(int *)(param_1 + 0x84) - iVar8 >> 3));
  if ((int)local_134 < 0x21) {
    if ((int)local_134 < 1) goto LAB_0011d7e8;
  }
  else {
    local_134 = (void *)((void *)0x20);
  }
  pvVar2 = (void *)(local_134);
  iVar17 = 0;
  pppvVar20 = (void ***)(&local_13c);
  do {
    piVar10 = (int *)((int *)(iVar8 + iVar17 * 8));
    iVar17 = iVar17 + 1;
    ppvVar11 = (void **)((void **)piVar10[1]);
    pppvVar20[3] = (void **)((void **)*piVar10);
    pppvVar20[4] = (void **)(ppvVar11);
    pppvVar20 = (void ***)(pppvVar20 + 2);
  } while (iVar17 < (int)pvVar2);
LAB_0011d7e8:
  FUN_000f30d4();
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  pbVar6 = (byte *)(*(byte **)(param_1 + 900));
  for (pbVar15 = (byte *)(*(byte **)(param_1 + 0x380)); pbVar6 != pbVar15; pbVar15 = (byte *)(pbVar15 + 1)) {
    bVar12 = *pbVar15;
    bVar14 = bVar12 & 0xfd;
    if ((bVar12 & 4) != 0) {
      bVar14 = bVar12 | 2;
    }
    *pbVar15 = bVar14;
  }
  pthread_mutex_unlock(__mutex);
  FUN_001019b8((uint *)((uint *)local_198),(char *)("8"));
  FUN_000723e8((int *)(aiStack_168),(undefined4 *)(local_198));
  if (local_198[0] != auStack_190) {
    operator_delete(local_198[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_29c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x17e2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_29c)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DynamicCleaning::set_extent, t=",0x1f);
  FUN_00029584((uint *)((uint *)&local_180),(int *)(aiStack_168));
  std____ostream_insert_char_std__char_traits_char(poVar4,local_180,iStack_17c);
  if (local_180 != acStack_178) {
    operator_delete(local_180);
  }
  ceres_24ff84((undefined4 *)(auStack_29c));
  if (local_294 != (void *)0x0) {
    operator_delete(local_294);
  }
  FUN_00063450((undefined4 *)(aiStack_168));
  return;
}

