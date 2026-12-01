
/* WARNING: Removing unreachable block (ram,0x0018f570) */
/* WARNING: Removing unreachable block (ram,0x0018f57c) */

undefined4 FUN_0018f464(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 auStack_30 [3];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  puVar1 = (undefined4 *)(DAT_004cfd90);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  while ((undefined4 **)puVar1 != &DAT_004cfd90) {
    iVar2 = strcmp((char *)puVar1[4],param_1);
    if (iVar2 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                   (undefined4)(0x297));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"zlog remove ",0xc);
      std____ostream_insert_char_std__char_traits_char(poVar3,(char *)puVar1[0xe],puVar1[0xf]);
      ceres_24ff84((undefined4 *)(auStack_30));
      bVar6 = DAT_004cfd68 < (uint)puVar1[0x15];
      DAT_004cfd68 = DAT_004cfd68 - puVar1[0x15];
      DAT_004cfd6c = DAT_004cfd6c - (uint)bVar6;
      FUN_0018e5d8((char *)((char *)puVar1[0xe]));
      (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + -1;
      std____detail___List_node_base___M_unhook();
      if ((undefined4 *)puVar1[0xe] != puVar1 + 0x10) {
        operator_delete((undefined4 *)puVar1[0xe]);
      }
      if ((undefined4 *)puVar1[4] != puVar1 + 6) {
        operator_delete((undefined4 *)puVar1[4]);
      }
      piVar5 = (int *)((int *)puVar1[3]);
      if (piVar5 != (int *)0x0) {
        piVar4 = (int *)(piVar5 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar6 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar6);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 8))(piVar5);
          DataMemoryBarrier(0x1b);
          piVar4 = (int *)(piVar5 + 2);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar6 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar6);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar5 + 0xc))(piVar5);
          }
        }
      }
      operator_delete(puVar1);
      puVar1 = (undefined4 *)(DAT_004cfd90);
    }
    else {
      puVar1 = (undefined4 *)((undefined4 *)*puVar1);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return 0;
}

