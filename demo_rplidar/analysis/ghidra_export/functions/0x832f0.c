
void FUN_000832f0(undefined4 param_1)

{
  undefined4 *puVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 auStack_dc [2];
  undefined4 auStack_d4 [2];
  void *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 *local_b4;
  int local_b0;
  undefined1 auStack_ac [16];
  undefined1 *local_9c;
  int local_98;
  undefined1 auStack_94 [16];
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int local_6c [18];
  
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_6c[5] = 0;
  local_6c[6] = 0;
  local_6c[7] = 0;
  local_6c[8] = 0;
  local_cc = (void *)((void *)0x0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (float *)((float *)0x0);
  local_bc = 0;
  local_b8 = 0;
  FUN_0004b88c((uint *)((uint *)&local_b4));
  if (0x7fffffffU - local_b0 < 0x1c) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_b4,0x3d0a24));
  puVar3 = (undefined4 *)(puVar1 + 2);
  local_84 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_84 == puVar3) {
    local_7c = *puVar3;
    uStack_78 = puVar1[3];
    uStack_74 = puVar1[4];
    uStack_70 = puVar1[5];
    local_84 = (undefined4 *)(&local_7c);
  }
  else {
    local_7c = puVar1[2];
  }
  local_80 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0014fc18((undefined4 *)(&local_84),(undefined4 *)(local_6c),(int *)((int *)&local_cc));
  if (local_84 != &local_7c) {
    operator_delete(local_84);
  }
  if (local_b4 != auStack_ac) {
    operator_delete(local_b4);
  }
  FUN_00082968((undefined4)(param_1),(int *)(local_6c),(int *)((int *)&local_cc),(int *)((int *)&local_c0));
  if ((1e-05 <= ABS(*local_c0 - 2.0)) || (1e-05 <= ABS(local_c0[1] - 0.25))) {
    puVar1 = (undefined4 *)(auStack_dc);
    glog_2524a8((undefined4 *)(puVar1),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                (undefined4)(0x29c1));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar1)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,
               "Assert failed: std::abs(pos[0] - 2.f) < 0.00001 && std::abs(pos[1] - 0.25) < 0.00001"
               ,0x54);
    std____ostream_insert_char_std__char_traits_char(poVar2,"cfr_1_virtual_wall_block fail",0x1d);
    goto LAB_00083522;
  }
  FUN_0004b88c((uint *)((uint *)&local_9c));
  if (0x7fffffffU - local_98 < 0x12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_9c,0x3d0abc));
  puVar3 = (undefined4 *)(puVar1 + 2);
  local_84 = (undefined4 *)((undefined4 *)*puVar1);
  if (local_84 == puVar3) {
    local_7c = *puVar3;
    uStack_78 = puVar1[3];
    uStack_74 = puVar1[4];
    uStack_70 = puVar1[5];
    local_84 = (undefined4 *)(&local_7c);
  }
  else {
    local_7c = puVar1[2];
  }
  local_80 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0014fc18((undefined4 *)(&local_84),(undefined4 *)(local_6c),(int *)((int *)&local_cc));
  if (local_84 != &local_7c) {
    operator_delete(local_84);
  }
  if (local_9c != auStack_94) {
    operator_delete(local_9c);
  }
  FUN_00082968((undefined4)(param_1),(int *)(local_6c),(int *)((int *)&local_cc),(int *)((int *)&local_c0));
  if ((ABS(*local_c0 - 2.4) < 1e-05) && (ABS(local_c0[1] + 0.9) < 1e-05)) {
    ceres_24f8a8((undefined4 *)(&local_84),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x29c7));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_84)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"RunCenterFreeTest OK",0x14);
    ceres_24ff84((undefined4 *)(&local_84));
    if (local_c0 != (float *)0x0) {
      operator_delete(local_c0);
    }
    if (local_cc != (void *)0x0) {
      operator_delete(local_cc);
    }
    FUN_0002aa44((undefined4 *)(local_6c));
    return;
  }
  do {
    puVar1 = (undefined4 *)(auStack_d4);
    glog_2524a8((undefined4 *)(puVar1),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                (undefined4)(0x29c5));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar1)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,
               "Assert failed: std::abs(pos[0] - 2.4f) < 0.00001 && std::abs(pos[1] - (-0.9f)) < 0.00001"
               ,0x58);
    std____ostream_insert_char_std__char_traits_char(poVar2,"cfr_2_info_obs fail",0x13);
LAB_00083522:
    glog_2524ee((undefined4)(puVar1));
  } while( true );
}

