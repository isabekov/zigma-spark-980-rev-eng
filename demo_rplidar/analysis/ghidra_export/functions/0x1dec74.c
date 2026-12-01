
undefined4 FUN_001dec74(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip21\r\n"));
  uVar1 = FUN_001dd74c(0.0);
  (*(undefined1 *)&DAT_004d3bfc) = (undefined1)uVar1;
  DAT_004d3bb0 = 3;
  puVar2 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
  (*(undefined4 *)&DAT_004d3bc8) = *puVar2;
  DAT_004d3bcc = puVar2[1];
  DAT_004d3bd0 = puVar2[2];
  (*(undefined1 *)&DAT_004d3bd4) = 1;
  *param_1 = FUN_001deaf8 + 1;
  return 0;
}

