
undefined4 FUN_000ac394(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined4 auStack_178 [2];
  undefined4 auStack_170 [2];
  undefined4 auStack_168 [2];
  undefined4 auStack_160 [2];
  undefined4 auStack_158 [2];
  undefined4 auStack_150 [2];
  void *local_148;
  undefined4 local_144;
  undefined4 local_140;
  void *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  void *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  void *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  void *local_118;
  undefined4 local_114;
  undefined4 local_110;
  void *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  void *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  void *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  int local_e4;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  int local_cc;
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  int local_b4;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  int local_84;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  int local_6c;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0004b88c((uint *)((uint *)&local_58));
  if (0x7fffffffU - local_54 < 0x18) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d44a4));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_148),(undefined4)(param_1),(undefined4 *)(&local_40));
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  ceres_24f8a8((undefined4 *)(auStack_178),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x4f)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_178)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test1 ok",8);
  ceres_24ff84((undefined4 *)(auStack_178));
  FUN_0004b88c((uint *)((uint *)&local_e8));
  if (0x7fffffffU - local_e4 < 0x19) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_e8,0x3d451c));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_13c),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_138;
  local_140 = local_134;
  local_148 = (void *)(local_13c);
  local_13c = (void *)((void *)0x0);
  local_138 = 0;
  local_134 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_13c != (void *)0x0)) {
    operator_delete(local_13c);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_e8 != auStack_e0) {
    operator_delete(local_e8);
  }
  ceres_24f8a8((undefined4 *)(auStack_170),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x58)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_170)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test2 ok",8);
  ceres_24ff84((undefined4 *)(auStack_170));
  FUN_0004b88c((uint *)((uint *)&local_d0));
  if (0x7fffffffU - local_cc < 0x1d) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_d0,0x3d4544));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_130),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_12c;
  local_140 = local_128;
  local_148 = (void *)(local_130);
  local_130 = (void *)((void *)0x0);
  local_12c = 0;
  local_128 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_130 != (void *)0x0)) {
    operator_delete(local_130);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_d0 != auStack_c8) {
    operator_delete(local_d0);
  }
  ceres_24f8a8((undefined4 *)(auStack_168),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x61)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_168)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test3 ok",8);
  ceres_24ff84((undefined4 *)(auStack_168));
  FUN_0004b88c((uint *)((uint *)&local_b8));
  if (0x7fffffffU - local_b4 < 0x1e) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_b8,0x3d4570));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_124),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_120;
  local_140 = local_11c;
  local_148 = (void *)(local_124);
  local_124 = (void *)((void *)0x0);
  local_120 = 0;
  local_11c = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_124 != (void *)0x0)) {
    operator_delete(local_124);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_b8 != auStack_b0) {
    operator_delete(local_b8);
  }
  ceres_24f8a8((undefined4 *)(auStack_160),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x65)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_160)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test4 ok",8);
  ceres_24ff84((undefined4 *)(auStack_160));
  FUN_0004b88c((uint *)((uint *)&local_a0));
  if (0x7fffffffU - local_9c < 0x16) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_a0,0x3d459c));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_118),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_114;
  local_140 = local_110;
  local_148 = (void *)(local_118);
  local_118 = (void *)((void *)0x0);
  local_114 = 0;
  local_110 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_118 != (void *)0x0)) {
    operator_delete(local_118);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
  ceres_24f8a8((undefined4 *)(auStack_158),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x6e)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_158)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test5 ok",8);
  ceres_24ff84((undefined4 *)(auStack_158));
  FUN_0004b88c((uint *)((uint *)&local_88));
  if (0x7fffffffU - local_84 < 0x24) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_88,0x3d45c0));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_10c),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_108;
  local_140 = local_104;
  local_148 = (void *)(local_10c);
  local_10c = (void *)((void *)0x0);
  local_108 = 0;
  local_104 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_10c != (void *)0x0)) {
    operator_delete(local_10c);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_88 != auStack_80) {
    operator_delete(local_88);
  }
  ceres_24f8a8((undefined4 *)(auStack_150),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x71)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_150)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"test6 ok",8);
  ceres_24ff84((undefined4 *)(auStack_150));
  FUN_0004b88c((uint *)((uint *)&local_70));
  if (0x7fffffffU - local_6c < 0x17) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_70,0x3d45f4));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_100),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_144 = local_fc;
  local_140 = local_f8;
  local_148 = (void *)(local_100);
  local_100 = (void *)((void *)0x0);
  local_fc = 0;
  local_f8 = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_100 != (void *)0x0)) {
    operator_delete(local_100);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  FUN_0004b88c((uint *)((uint *)&local_58));
  if (0x7fffffffU - local_54 < 0x17) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d460c));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  FUN_000ac13c((undefined4 *)(&local_f4),(undefined4)(param_1),(undefined4 *)(&local_40));
  pvVar1 = (void *)(local_148);
  local_148 = (void *)(local_f4);
  local_144 = local_f0;
  local_140 = local_ec;
  local_f4 = (void *)((void *)0x0);
  local_f0 = 0;
  local_ec = 0;
  if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_f4 != (void *)0x0)) {
    operator_delete(local_f4);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  ceres_24f8a8((undefined4 *)(&local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/findpath_testcase.cc"),(undefined4)(0x79)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"all test ok",0xb);
  ceres_24ff84((undefined4 *)(&local_40));
  if (local_148 != (void *)0x0) {
    operator_delete(local_148);
  }
  return 0;
}

