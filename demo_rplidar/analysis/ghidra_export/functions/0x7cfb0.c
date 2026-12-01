
void FUN_0007cfb0(undefined4 param_1)

{
  undefined4 *puVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  float afStack_dc [2];
  float afStack_d4 [2];
  float local_cc;
  float local_c8;
  undefined4 auStack_c4 [2];
  undefined1 *local_bc;
  int local_b8;
  undefined1 auStack_b4 [16];
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = 0;
  local_74 = 0;
  local_70 = 0;
  local_8c = 0xffffffff;
  local_88 = 0xffffffff;
  FUN_0004b88c((uint *)((uint *)&local_bc));
  if (0x14 < 0x7fffffffU - local_b8) {
    puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_bc,0x3d08a4));
    puVar3 = (undefined4 *)(puVar1 + 2);
    local_a4 = (undefined4 *)((undefined4 *)*puVar1);
    if (local_a4 == puVar3) {
      local_9c = *puVar3;
      uStack_98 = puVar1[3];
      uStack_94 = puVar1[4];
      uStack_90 = puVar1[5];
      local_a4 = (undefined4 *)(&local_9c);
    }
    else {
      local_9c = puVar1[2];
    }
    local_a0 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar3;
    FUN_0014f474((undefined4 *)(&local_a4),(undefined4 *)(&local_6c),(undefined4 *)(afStack_dc),(undefined4 *)(afStack_d4),(undefined4 *)(&local_8c),(undefined4 *)(&local_cc));
    if (local_a4 != &local_9c) {
      operator_delete(local_a4);
    }
    if (local_bc != auStack_b4) {
      operator_delete(local_bc);
    }
    FUN_0007c688((undefined4)(param_1),(int *)((int *)&local_6c),(float *)(afStack_dc),(float *)(afStack_d4),(int)((int)&local_8c),(float *)(&local_cc));
    if ((ABS(local_cc - 1.89094) < 1e-05) && (ABS(local_c8 - 1.6) < 1e-05)) {
      ceres_24f8a8((undefined4 *)(&local_a4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x29d2)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a4)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"RunOpenEnterTest OK",0x13);
      ceres_24ff84((undefined4 *)(&local_a4));
      if (local_54 != (void *)0x0) {
        operator_delete(local_54);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      return;
    }
    glog_2524a8((undefined4 *)(auStack_c4),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x29d0));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c4)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,
               "Assert failed: std::abs(enter.x - 1.89094f) < 0.00001f && std::abs(enter.y - 1.6f) < 0.00001f"
               ,0x5d);
    std____ostream_insert_char_std__char_traits_char(poVar2," oep_1_simple_case fail",0x17);
    glog_2524ee((undefined4)(auStack_c4));
  }
                    /* WARNING: Subroutine does not return */
  std____throw_length_error("basic_string::append");
}

