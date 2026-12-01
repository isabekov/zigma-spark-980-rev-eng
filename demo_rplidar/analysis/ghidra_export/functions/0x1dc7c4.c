
void FUN_001dc7c4(void)

{
  if (DAT_004d3a19 == '\x01') {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("clear_room_lines\n"));
    FUN_001d7958();
    DAT_004d3a19 = '\0';
    (*(undefined4 *)&DAT_004d39ec) = 0xffffffff;
    (*(undefined4 *)&DAT_004d39f0) = 0xffffffff;
    (*(undefined4 *)&DAT_004d39f4) = 0xffffffff;
    FUN_001dca2a((undefined4 *)((undefined4 *)&DAT_004d3a24));
    FUN_001dca2a((undefined4 *)((undefined4 *)&DAT_004d3a30));
  }
  return;
}

