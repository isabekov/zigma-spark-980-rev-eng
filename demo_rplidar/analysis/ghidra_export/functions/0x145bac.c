
void FUN_00145bac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(0));
  if (uVar1 != 0) {
    local_48 = FUN_0004be44();
    local_40 = param_1;
    local_3c = param_2;
    local_38 = param_3;
    local_34 = param_4;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 9));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    puVar3 = (undefined4 *)((undefined4 *)param_5[4]);
    if (puVar3 == (undefined4 *)param_5[5]) {
      FUN_0014467c((int *)(param_5 + 3),(undefined4 *)((undefined4 *)&local_48));
    }
    else {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = (undefined4)local_48;
        puVar3[1] = local_48._4_4_;
        puVar3[2] = local_40;
        puVar3[3] = local_3c;
        puVar3[4] = local_38;
        puVar3[5] = local_34;
      }
      param_5[4] = (int)(puVar3 + 6);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 9));
    uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(1));
    if ((uVar1 != 0) && (uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY"),(uint)(0)), uVar1 != 0))
    {
      FUN_00143560((int *)(param_5));
    }
    uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(1));
    if ((uVar1 != 0) && (uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY"),(uint)(1)), uVar1 != 0))
    {
      FUN_00143c08((int *)(param_5));
      return;
    }
  }
  return;
}

