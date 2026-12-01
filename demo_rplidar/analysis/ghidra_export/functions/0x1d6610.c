
void FUN_001d6610(void)

{
  mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac((char *)("queue clear!\r\n"));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d2478);
  (*(undefined4 *)&DAT_004d2444) = 0;
  DAT_004d2448 = (undefined4 *)(&DAT_004d2444);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d2478);
  return;
}

