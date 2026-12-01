
void FUN_00034edc(undefined4 param_1,int *param_2)

{
  uint uVar1;
  ostream *poVar2;
  uint __n;
  int iVar3;
  undefined1 local_b1;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 auStack_a8 [2];
  void *local_a0;
  int local_9c;
  void *local_94;
  void *local_90;
  int local_8c;
  void *local_88;
  undefined4 local_84;
  undefined4 local_80;
  void *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64 [3];
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_ac = 0;
  local_b0 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_88 = (void *)((void *)0x0);
  local_84 = 0;
  local_80 = 0;
  local_7c = (void *)((void *)0x0);
  local_78 = (undefined1 *)((undefined1 *)0x0);
  local_74 = (undefined1 *)((undefined1 *)0x0);
  FUN_0002f370((undefined4 *)(&local_88),(undefined4 *)(&local_b0),(undefined4 *)(&local_ac));
  local_b1 = 0;
  if (local_78 == local_74) {
    FUN_00033a94((int *)((int *)&local_7c),(undefined1 *)(&local_b1));
  }
  else {
    if (local_78 != (undefined1 *)0x0) {
      *local_78 = 0;
    }
    local_78 = (undefined1 *)(local_78 + 1);
  }
  local_94._0_1_ = 0x80;
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  local_58 = (undefined1 *)((undefined1 *)0x0);
  local_54 = (undefined1 *)((undefined1 *)0x0);
  local_50 = (undefined1 *)((undefined1 *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  FUN_00033be4((int *)(local_64),(undefined1 *)((undefined1 *)&local_94));
  local_94 = (void *)((void *)((uint)local_94._1_3_ << 8));
  local_54 = (undefined1 *)(local_58);
  if (local_58 == local_50) {
    FUN_00033be4((int *)((int *)&local_58),(undefined1 *)((undefined1 *)&local_94));
  }
  else {
    if (local_58 != (undefined1 *)0x0) {
      *local_58 = 0;
    }
    local_54 = (undefined1 *)(local_58 + 1);
  }
  local_40 = 0xbf800000;
  local_3c = 0xbf800000;
  local_38 = 0;
  local_34 = 0;
  local_24 = 0;
  local_28 = 0x3d4ccccd;
  local_30 = 1;
  local_2c = 1;
  ceres_24f8a8((undefined4 *)(auStack_a8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x557))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a8)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Map_send_empty, send map",0x18);
  ceres_24ff84((undefined4 *)(auStack_a8));
  if (param_2 == (int *)0x0) {
    FUN_0002aa44((undefined4 *)(local_64));
  }
  else {
    (**(code **)(*param_2 + 0x70))(&local_a0,param_2);
    local_94 = (void *)((void *)0x0);
    local_90 = (void *)((void *)0x0);
    __n = local_9c - (int)local_a0;
    local_8c = 0;
    uVar1 = (int)__n >> 2;
    if (uVar1 == 0) {
      local_94 = (void *)((void *)0x0);
    }
    else {
      if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_94 = (void *)(operator_new(__n));
    }
    iVar3 = (int)local_94 + __n;
    local_8c = iVar3;
    if (uVar1 != 0) {
      local_90 = (void *)(local_94);
      memmove(local_94,local_a0,__n);
    }
    local_90 = (void *)((void *)iVar3);
    FUN_00034b90((int *)((int *)&local_88),(int *)(local_64),(int *)((int *)&local_94),(int)(1),(char)('\x01'),(char)('\0'));
    if (local_94 != (void *)0x0) {
      operator_delete(local_94);
    }
    FUN_0002aa44((undefined4 *)(local_64));
    if (local_a0 != (void *)0x0) {
      operator_delete(local_a0);
    }
  }
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  return;
}

