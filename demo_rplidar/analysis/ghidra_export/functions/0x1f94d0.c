
void FUN_001f94d0(void)

{
  if ((*(undefined1 **)&DAT_004d63d4) != (code *)0x0) {
    mod_1f5974_mini_eslam_dock_spot_log_1f91ec((char *)("check dock_config \n"));
    while ((*(int *)&DAT_004d64d8) == 0) {
      usleep(10000);
    }
    mod_1f5974_mini_eslam_dock_spot_log_1f91ec((char *)("hoslam_sync_dock_configs start \n"));
    (*(*(undefined1 **)&DAT_004d63d4))((*(int *)&DAT_004d64d8));
    mod_1f5974_mini_eslam_dock_spot_log_1f91ec((char *)("hoslam_sync_dock_configs OK \n"));
  }
  return;
}

