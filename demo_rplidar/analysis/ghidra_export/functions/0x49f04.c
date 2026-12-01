
/* WARNING: Removing unreachable block (ram,0x00049faa) */
/* WARNING: Removing unreachable block (ram,0x00049f44) */
/* WARNING: Removing unreachable block (ram,0x0004a01c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MapAppserverWriter_vf06(int param_1,int *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined8 local_20;
  
  if (*(int *)(param_1 + 0x28) == -1) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if ((uint)(param_2[1] - *param_2) >> 3 != 0) {
    local_20 = 0;
    local_28 = 3;
    local_24 = param_2[1] - *param_2;
    local_20 = FUN_0004be44();
    if ((param_2[1] - *param_2 & 0xfffffff8U) + 0x10 < 0x64001) {
      FUN_00097654((int)(*(int *)(param_1 + 0x24)),(int)(0));
      puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
      *puVar4 = local_28;
      puVar4[1] = local_24;
      puVar4[2] = (undefined4)local_20;
      puVar4[3] = local_20._4_4_;
      iVar1 = *param_2;
      if ((uint)(param_2[1] - iVar1) >> 3 != 0) {
        uVar5 = 0;
        do {
          iVar3 = *(int *)(param_1 + 0x1c);
          puVar4 = (undefined4 *)((undefined4 *)(iVar1 + uVar5 * 8));
          iVar1 = uVar5 * 8 + 0x10;
          local_2c = puVar4[1];
          uVar5 = uVar5 + 1;
          local_30 = *puVar4;
          *(undefined4 *)(iVar3 + iVar1) = local_30;
          *(undefined4 *)(iVar3 + iVar1 + 4) = local_2c;
          iVar1 = *param_2;
        } while (uVar5 < (uint)(param_2[1] - iVar1 >> 3));
      }
      FUN_000976b4((int)(*(int *)(param_1 + 0x24)),(int)(1));
    }
    else {
      ceres_24f8a8((undefined4 *)(&local_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                   ,(undefined4)(0x187));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"appserver WritePaths size exceed.",0x21);
      ceres_24ff84((undefined4 *)(&local_30));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}

