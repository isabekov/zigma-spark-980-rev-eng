
bool FUN_001d6664(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d2478);
  puVar1 = (undefined4 *)((*(undefined4 **)&DAT_004d2444));
  bVar5 = (*(undefined4 **)&DAT_004d2444) != (undefined4 *)0x0;
  if (bVar5) {
    uVar2 = (*(undefined4 **)&DAT_004d2444)[1];
    uVar3 = (*(undefined4 **)&DAT_004d2444)[2];
    uVar4 = (*(undefined4 **)&DAT_004d2444)[3];
    puVar6 = (undefined4 *)((*(undefined4 **)&DAT_004d2444) + 4);
    *param_1 = *(*(undefined4 **)&DAT_004d2444);
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    uVar2 = puVar1[5];
    uVar3 = puVar1[6];
    uVar4 = puVar1[7];
    param_1[4] = *puVar6;
    param_1[5] = uVar2;
    param_1[6] = uVar3;
    param_1[7] = uVar4;
    uVar2 = puVar1[9];
    uVar3 = puVar1[10];
    param_1[8] = puVar1[8];
    param_1[9] = uVar2;
    param_1[10] = uVar3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d2478);
  mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac
            ((char *)("run_queue_save_to, ret=%d, handler=0x%x"),(uint)bVar5,*param_1);
  return bVar5;
}

