
void MapAppserverWriter_vf02(int param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 auStack_50 [2];
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x1c) != -1) {
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar1);
      }
      if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
        local_48 = 0;
        local_40 = 0;
        local_44 = (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)) + 0x1c;
        local_40 = FUN_0004be44();
        local_34 = *(undefined4 *)(param_2 + 0x34);
        local_30 = *(undefined4 *)(param_2 + 0x38);
        local_2c = *(undefined4 *)(param_2 + 0x2c);
        local_28 = *(undefined4 *)(param_2 + 0x30);
        local_24 = *(undefined4 *)(param_2 + 0x24);
        local_20 = *(undefined4 *)(param_2 + 0x28);
        local_1c = *(undefined4 *)(param_2 + 0x3c);
        if ((*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)) + 0x2cU < 0x64001) {
          FUN_00097654((int)(*(int *)(param_1 + 0x24)),(int)(0));
          puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
          *puVar3 = local_48;
          puVar3[1] = local_44;
          puVar3[2] = (undefined4)local_40;
          puVar3[3] = local_40._4_4_;
          iVar1 = *(int *)(param_1 + 0x1c);
          *(undefined4 *)(iVar1 + 0x10) = local_34;
          *(undefined4 *)(iVar1 + 0x14) = local_30;
          *(undefined4 *)(iVar1 + 0x18) = local_2c;
          *(undefined4 *)(iVar1 + 0x1c) = local_28;
          *(undefined4 *)(iVar1 + 0x24) = local_20;
          *(undefined4 *)(iVar1 + 0x20) = local_24;
          *(undefined4 *)(iVar1 + 0x28) = local_1c;
          memcpy((void *)(*(int *)(param_1 + 0x1c) + 0x2c),*(void **)(param_2 + 0x18),
                 *(int *)(param_2 + 0x1c) - (int)*(void **)(param_2 + 0x18));
          FUN_000976b4((int)(*(int *)(param_1 + 0x24)),(int)(1));
        }
        else {
          ceres_24f8a8((undefined4 *)(auStack_50),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                       ,(undefined4)(0xba));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar2,"appserver map size exceed.",0x1a);
          ceres_24ff84((undefined4 *)(auStack_50));
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2c) == 1) {
    FUN_0004a4a4((int)(param_1),(int)(param_2));
    return;
  }
  return;
}

